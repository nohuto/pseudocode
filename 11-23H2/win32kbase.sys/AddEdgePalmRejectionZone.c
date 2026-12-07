/*
 * XREFs of AddEdgePalmRejectionZone
 * Callers:
 *     <none>
 * Callees:
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 */

DelayZonePalmRejection *__fastcall AddEdgePalmRejectionZone(void *a1, int a2, struct tagRECT *a3)
{
  DelayZonePalmRejection *result; // rax
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  result = DelayZonePalmRejection::GetInstance((__int64)a1);
  if ( result )
  {
    v7 = *a3;
    return (DelayZonePalmRejection *)DelayZonePalmRejection::AddEdgeZoneToList(result, a1, a2, &v7);
  }
  return result;
}
