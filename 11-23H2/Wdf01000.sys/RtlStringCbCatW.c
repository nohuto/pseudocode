/*
 * XREFs of RtlStringCbCatW
 * Callers:
 *     USBDInternal_BuildServicePath
 * Callees:
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall RtlStringCbCatW(wchar_t *pszDest, unsigned __int64 cbDest, const wchar_t *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 *v5; // r8
  wchar_t *v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rcx

  v3 = cbDest >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
  {
    return 3221225485LL;
  }
  v5 = (unsigned __int64 *)v3;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    v5 = (unsigned __int64 *)((char *)v5 - 1);
  }
  while ( v5 );
  result = v5 == 0LL ? 0xC000000D : 0;
  if ( v5 )
  {
    v8 = v3 - (_QWORD)v5;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v5 )
  {
    return RtlStringCopyWorkerW(&pszDest[v8], v3 - v8, v5, pszDest);
  }
  return result;
}
