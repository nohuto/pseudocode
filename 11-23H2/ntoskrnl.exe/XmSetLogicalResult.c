/*
 * XREFs of XmSetLogicalResult
 * Callers:
 *     XmOrOp
 *     XmTestOp
 *     XmXorOp
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmSetLogicalResult(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 result; // rax

  v3 = a1;
  v4 = a2;
  if ( *(_DWORD *)(a1 + 124) != 22 )
  {
    XmStoreResult(a1, a2, a3, a1);
  }
  result = *(_DWORD *)(v3 + 16) & 0xFFFFFFAA;
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(v3 + 16) & 0xFFFFF72A | (v4 == 0 ? 0x40 : 0) | (4
                                                                                   * ((32
                                                                                     * ((v4 >> (8
                                                                                              * *(_DWORD *)(v3 + 120)
                                                                                              + 7)) & 1)) | (((*((_BYTE *)XmBitCount + (v4 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v4 >> 4))) & 1) == 0)));
  return result;
}
