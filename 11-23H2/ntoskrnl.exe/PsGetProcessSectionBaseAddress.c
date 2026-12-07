/*
 * XREFs of PsGetProcessSectionBaseAddress
 * Callers:
 *     EtwpQueryProcessOtherInfo
 *     PopEtGetProcessImageInfo
 *     PopEtGetProcessVersionInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessSectionBaseAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 1312);
}
