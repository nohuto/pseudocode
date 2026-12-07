/*
 * XREFs of ?UpdateRenderingEndpointsSpatialSettingsAsync@CPolicyConfig@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetOopCalloutSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

void CPolicyConfig::UpdateRenderingEndpointsSpatialSettingsAsync(void)
{
  struct CSerialWorkQueue *OopCalloutSerialWorkQueue; // rax
  int v1; // eax
  int v2[2]; // [rsp+20h] [rbp-48h] BYREF
  int *v3; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  OopCalloutSerialWorkQueue = GetOopCalloutSerialWorkQueue();
  *(_QWORD *)v2 = &off_180171FE8;
  v3 = v2;
  v1 = CSerialWorkQueue::QueueWorkItem((__int64)OopCalloutSerialWorkQueue, (__int64 *)v2);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2614LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)v1);
  }
}
