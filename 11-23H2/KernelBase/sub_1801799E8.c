/*
 * XREFs of sub_1801799E8 @ 0x1801799E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801799E8(USHORT a1, _GROUP_AFFINITY *a2)
{
  char v2; // sf
  char v3; // of
  char v4; // al
  __int64 v5; // rbp

  if ( !v3 )
    JUMPOUT(0x1801799E3LL);
  if ( v2 )
    JUMPOUT(0x1801799D3LL);
  *(_BYTE *)(v5 - 31) = v4;
  return GetNumaNodeProcessorMaskEx(a1, a2);
}
