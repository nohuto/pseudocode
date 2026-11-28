/*
 * XREFs of EfsSetStreamEncryptionStatus @ 0x1C029CC64
 * Callers:
 *     EfsSetEncrypt @ 0x1C029CB00 (EfsSetEncrypt.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C0295BC0 (FreeContextDataBlock.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetStreamEncryptionStatus(__int64 a1, char a2, __int64 a3, __int64 a4, PVOID *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 8) & 0xF77FFFFF;
  LODWORD(v9) = 0;
  LODWORD(v10) = 0;
  if ( (a2 & 2) == 0 )
  {
    EfspTraceLogAssert(a1, 6LL, 2124LL, 3221225488LL);
    return 3221225488LL;
  }
  if ( v6 == 3 )
  {
    if ( (a2 & 1) != 0 )
      return 0LL;
  }
  else if ( v6 == 4 && (a2 & 1) == 0 )
  {
    return 0LL;
  }
  EfsReadEfsData(a3, a4, 0, 0LL, (unsigned int *)&v9, &v10);
  if ( (_DWORD)v10 == 0x10000 )
  {
    if ( v6 == 4 )
    {
      if ( *a5 )
        FreeContextDataBlock(a5);
    }
    return 0LL;
  }
  if ( (_DWORD)v10 == 512 || (_DWORD)v10 == 4096 )
  {
    v5 = -1073741808;
    EfspTraceLogAssert(v8, 6LL, 2183LL, 3221225488LL);
  }
  return v5;
}
