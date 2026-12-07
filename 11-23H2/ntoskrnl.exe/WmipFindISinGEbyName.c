/*
 * XREFs of WmipFindISinGEbyName
 * Callers:
 *     WmipMangleInstanceName
 * Callees:
 *     _wtoi
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     wcsncmp
 *     WmipIsNumber
 *     WmipReferenceEntry
 */

ULONG_PTR __fastcall WmipFindISinGEbyName(__int64 a1, const wchar_t *a2, unsigned int *a3)
{
  unsigned __int64 v3; // rsi
  __int64 v7; // rbp
  ULONG_PTR i; // rbx
  int v9; // r8d
  int v10; // eax
  const wchar_t *v11; // rdx
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // r10d
  const wchar_t *v16; // rdx
  size_t v17; // rdi
  wchar_t *v18; // rdi
  unsigned int v19; // eax
  unsigned int *v20; // rdx
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  __int64 v23; // r8

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v7 = a1 + 56;
  for ( i = *(_QWORD *)(a1 + 56); ; i = *(_QWORD *)i )
  {
    if ( i == v7 )
    {
      i = 0LL;
      goto LABEL_15;
    }
    v13 = *(_DWORD *)(i + 16);
    if ( (v13 & 1) == 0 )
    {
      break;
    }
    v16 = (const wchar_t *)(*(_QWORD *)(i + 88) + 4LL);
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v16[v17] );
    if ( v17 < v3 && !wcsncmp(a2, v16, v17) )
    {
      v18 = (wchar_t *)&a2[v17];
      v19 = wtoi(v18);
      v20 = *(unsigned int **)(i + 88);
      v21 = v19;
      v22 = *v20;
      if ( v19 >= *v20 )
      {
        v23 = v22 + *(_DWORD *)(i + 72);
        if ( v19 < (unsigned int)v23 && (v19 || WmipIsNumber(v18, (__int64)v20, v23, 0LL)) )
        {
          *a3 = v21 - v22;
          goto LABEL_17;
        }
      }
    }
LABEL_8:
    ;
  }
  if ( (v13 & 2) == 0 )
  {
    goto LABEL_8;
  }
  v14 = *(_DWORD *)(i + 72);
  v12 = 0;
  if ( !v14 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v11 = a2;
    do
    {
      v9 = *(const wchar_t *)((char *)v11 + *(_QWORD *)(*(_QWORD *)(i + 88) + 8LL * v12) - (_QWORD)a2);
      v10 = *v11 - v9;
      if ( v10 )
      {
        break;
      }
      ++v11;
    }
    while ( v9 );
    if ( !v10 )
    {
      break;
    }
    if ( ++v12 >= v14 )
    {
      goto LABEL_8;
    }
  }
  *a3 = v12;
LABEL_17:
  WmipReferenceEntry(i);
LABEL_15:
  KeReleaseMutex(&WmipSMMutex, 0);
  return i;
}
