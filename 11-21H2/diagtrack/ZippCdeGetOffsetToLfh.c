/*
 * XREFs of ZippCdeGetOffsetToLfh @ 0x180309A64
 * Callers:
 *     ZippCdeGetOffsetToData @ 0x1803099AC (ZippCdeGetOffsetToData.c)
 *     ZippCdeVerify @ 0x18030A0B4 (ZippCdeVerify.c)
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
