/*
 * XREFs of EfsSetStreamEncryptionStatus @ 0x1C02AA1C4
 * Callers:
 *     EfsSetEncrypt @ 0x1C02AA060 (EfsSetEncrypt.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C01E0640 (FreeContextDataBlock.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetStreamEncryptionStatus(__int64 a1, char a2, __int64 a3, __int64 a4, PVOID *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 8) & 0xF77FFFFF;
  v9 = 0;
  v10 = 0;
  if ( (a2 & 2) == 0 )
  {
    EfspTraceLogAssert(a1, 6LL, 2124LL, 3221225488LL);
    return 3221225488LL;
  }
  if ( v6 == 3 )
  {
    if ( (a2 & 1) == 0 )
      goto LABEL_8;
    return 0LL;
  }
  if ( v6 == 4 && (a2 & 1) == 0 )
    return 0LL;
LABEL_8:
  EfsReadEfsData(a3, a4, 0, 0LL, &v9, &v10);
  if ( v10 == 0x10000 )
  {
    if ( v6 == 4 )
    {
      if ( *a5 )
        FreeContextDataBlock(a5);
    }
    return 0LL;
  }
  if ( v10 == 512 || v10 == 4096 )
  {
    v5 = -1073741808;
    EfspTraceLogAssert(v8, 6LL, 2183LL, 3221225488LL);
  }
  return v5;
}
