/*
 * XREFs of Command_ReleaseHardware
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     WPP_RECORDER_SF_
 *     XilCommand_FreeResources
 */

void __fastcall Command_ReleaseHardware(__int64 a1)
{
  RECORDER_LOG v2; // rdx
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    XilCommand_FreeResources(a1);
    if ( *(_QWORD *)(a1 + 96) != a1 + 96 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        7u,
        0xEu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
    }
    if ( *(_QWORD *)(a1 + 80) != a1 + 80 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        7u,
        0xFu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
    }
    v2 = *(RECORDER_LOG *)(a1 + 16);
    if ( v2 && v2 != *(RECORDER_LOG *)(*(_QWORD *)(a1 + 8) + 72LL) )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v2);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    v3 = *(void **)(a1 + 72);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'ICHX');
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 32) = 2;
}
