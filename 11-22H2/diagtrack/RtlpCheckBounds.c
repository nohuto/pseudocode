/*
 * XREFs of RtlpCheckBounds @ 0x1800D5850
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1800D5094 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpGetFirstVerChild @ 0x1800D566C (RtlpGetFirstVerChild.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1800D5714 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpGetNextVerSibling @ 0x1800D57F0 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x1801606A8 (RtlpGetVerValue.c)
 *     RtlpFindVersionResource @ 0x1801643AC (RtlpFindVersionResource.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpCheckBounds(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
