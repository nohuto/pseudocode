/*
 * XREFs of ZippCdeGetOffsetToLfh @ 0x18034663C
 * Callers:
 *     ZippCdeGetOffsetToData @ 0x180346584 (ZippCdeGetOffsetToData.c)
 *     ZippCdeVerify @ 0x180346C7C (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZippCdeGetOffsetToLfh(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 4) != 0 )
    return *(_QWORD *)(a1 + 104);
  else
    return *(unsigned int *)(a1 + 76);
}
