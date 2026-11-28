/*
 * XREFs of sub_1801526E8 @ 0x1801526E8
 * Callers:
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801526E8(__int64 a1)
{
  _BYTE *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_BYTE **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
      RtlReleaseSRWLockShared(&stru_180383CD0);
  }
}
