/*
 * XREFs of ?Callback@AudioSrvPolicyManagerTelemetryProvider@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 */

void __fastcall AudioSrvPolicyManagerTelemetryProvider::Callback(const struct _GUID *a1, int a2)
{
  _QWORD v2[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v2[0] = off_18004D7D8;
    v2[7] = v2;
    QueueGenericWorkItem((__int64)v2);
  }
}
