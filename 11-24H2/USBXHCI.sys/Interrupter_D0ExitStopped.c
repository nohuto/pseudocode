/*
 * XREFs of Interrupter_D0ExitStopped
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqdddi
 */

int __fastcall Interrupter_D0ExitStopped(__int64 a1, int a2)
{
  __int64 v3; // rax
  unsigned int i; // edi
  __int64 v5; // r10
  int MessageGuid; // [rsp+20h] [rbp-48h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v3) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v3) = WPP_RECORDER_SF_qL(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                      5u,
                      9u,
                      0x25u,
                      (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
                      a1,
                      a2);
    }
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 92); ++i )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v5 = *(_QWORD *)(v3 + 8LL * i);
    if ( v5 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v3) = WPP_RECORDER_SF_qqdddi(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                      *(unsigned int *)(v5 + 140),
                      *(_QWORD *)(v5 + 160),
                      0x26u,
                      MessageGuid,
                      v5,
                      *(_QWORD *)(v5 + 160));
    }
  }
  return v3;
}
