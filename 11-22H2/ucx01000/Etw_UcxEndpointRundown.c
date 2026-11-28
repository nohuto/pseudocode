/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C0004FB0
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C0004C00 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C000490C (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C00057B0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0005880 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0008C2C (McTemplateK0pppn_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointRundown(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 i; // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-40h]

  v4 = a3 + 16;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn_EtwWriteTransfer(
               a1,
               (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               a1,
               a2,
               *(_QWORD *)(a3 + 8),
               v4);
  LOBYTE(v9) = *(_BYTE *)(a3 + 672);
  v10 = 16LL;
  v11 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      result = McTemplateK0ppqq_EtwWriteTransfer(
                 a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 *(_DWORD *)(a3 + 8 * v9 + 480),
                 *(_DWORD *)(a3 + 8 * v9 + 484));
    --v11;
  }
  while ( v11 );
  LOBYTE(v12) = *(_BYTE *)(a3 + 673);
  do
  {
    v12 = ((_BYTE)v12 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
      result = McTemplateK0ppq_EtwWriteTransfer(
                 *(unsigned int *)(a3 + 4 * v12 + 608),
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 *(_DWORD *)(a3 + 4 * v12 + 608));
    --v10;
  }
  while ( v10 );
  if ( a4 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a4 + 4); i = (unsigned int)(i + 1) )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v14 = *(_QWORD *)(a4 + 32) + 72 * i;
        LODWORD(v15) = *(_DWORD *)(v14 + 64);
        result = McTemplateK0ppqp_EtwWriteTransfer(
                   9 * i,
                   (__int64)&UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   a1,
                   a2,
                   v4,
                   v15,
                   v14 + 16);
      }
    }
  }
  return result;
}
