/*
 * XREFs of SdbpCheckMatchingDir
 * Callers:
 *     <none>
 * Callees:
 *     AslDoesDirectoryExistNtPath
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingDir(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        const WCHAR *P)
{
  unsigned int v7; // ebx
  int v8; // r12d
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  const wchar_t *v11; // r15
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r14
  const WCHAR *v15; // rsi
  int *v16; // r13
  int v17; // ebp
  WCHAR *v18; // r12
  unsigned __int64 v19; // rax
  __int64 v20; // rcx

  v7 = 0;
  v8 = 0;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v11 = (const wchar_t *)StringTagPtr;
    if ( !StringTagPtr )
    {
      v12 = "Failed to get the string from the database";
      v13 = 2751LL;
LABEL_4:
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDir", v13, (__int64)v12);
      goto LABEL_20;
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)(StringTagPtr + 2 * v14) );
    v15 = P;
    if ( (*(_DWORD *)P & 1) == 0 && !(unsigned int)SdbpInitializeSearchDBContext((__int64)P) )
    {
      v12 = "Failed to initialize SEARCHDBCONTEXT";
      v13 = 2764LL;
      goto LABEL_4;
    }
    v16 = (int *)*((_QWORD *)v15 + 9);
    v17 = 0;
    if ( *v16 > 0 )
    {
      while ( 1 )
      {
        P = 0LL;
        if ( !(unsigned int)SdbpResolveMatchingFile(
                              a2,
                              (__int64)v15,
                              v11,
                              v14,
                              (__int64)&v16[12 * v17 + 2],
                              (wchar_t **)&P) )
        {
          v12 = "Failed to resolve matching dir";
          v13 = 2788LL;
          goto LABEL_4;
        }
        v18 = (WCHAR *)P;
        LODWORD(P) = AslDoesDirectoryExistNtPath(P);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 'tpPA');
        }
        v8 = (int)P;
        if ( (_DWORD)P )
        {
          break;
        }
        if ( ++v17 >= *v16 )
        {
          goto LABEL_16;
        }
      }
      if ( v17 > 0 )
      {
        *((_DWORD *)v15 + 20) = 1;
      }
    }
LABEL_16:
    v19 = *v11;
    LOWORD(v19) = v19 - 37;
    if ( (unsigned __int16)v19 <= 0x37u )
    {
      v20 = 0x80000000000201LL;
      if ( _bittest64(&v20, v19) )
      {
        *((_DWORD *)v15 + 20) = 1;
      }
    }
    v7 = 1;
  }
LABEL_20:
  *a1 = v8;
  return v7;
}
