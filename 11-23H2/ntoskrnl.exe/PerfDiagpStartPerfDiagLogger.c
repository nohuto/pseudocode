/*
 * XREFs of PerfDiagpStartPerfDiagLogger
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     EtwStartAutoLogger
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PerfDiagpIsTracingAllowed
 *     RtlStringCbCatW
 */

__int64 __fastcall PerfDiagpStartPerfDiagLogger(NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v1; // rax
  SIZE_T v3; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  wchar_t *v8; // r8
  char *v9; // r10
  wchar_t v10; // ax
  wchar_t *v11; // rax
  unsigned int started; // ebx

  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( pszSrc[v1] );
  v3 = (unsigned int)(2 * v1 + 104);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'dFRP');
  v5 = Pool2;
  if ( Pool2 )
  {
    v6 = (unsigned __int64)(unsigned int)v3 >> 1;
    if ( v6 )
    {
      v7 = 2147483646 - v6;
      v8 = Pool2;
      v9 = (char *)((char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\" - (char *)Pool2);
      do
      {
        if ( !(v7 + v6) )
        {
          break;
        }
        v10 = *(wchar_t *)((char *)v8 + (_QWORD)v9);
        if ( !v10 )
        {
          break;
        }
        *v8++ = v10;
        --v6;
      }
      while ( v6 );
      v11 = v8 - 1;
      if ( v6 )
      {
        v11 = v8;
      }
      *v11 = 0;
    }
    RtlStringCbCatW(v5, v3, pszSrc);
    if ( PerfDiagpIsTracingAllowed() )
    {
      wcscpy(&xmmword_140C327CC, L"PerfDiag Logger");
      started = EtwStartAutoLogger(&xmmword_140C327CC, v5, 0LL);
    }
    else
    {
      started = -1073741823;
    }
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return started;
}
