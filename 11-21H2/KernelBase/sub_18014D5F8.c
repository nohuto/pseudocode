/*
 * XREFs of sub_18014D5F8 @ 0x18014D5F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18014D5F8(USHORT a1, _GROUP_AFFINITY *a2)
{
  char v2; // sf
  char v3; // of
  char v4; // al
  __int64 v5; // rbp

  if ( !v3 )
    JUMPOUT(0x18014D5F3LL);
  if ( v2 )
    JUMPOUT(0x18014D5E3LL);
  *(_BYTE *)(v5 - 31) = v4;
  return GetNumaNodeProcessorMaskEx(a1, a2);
}
