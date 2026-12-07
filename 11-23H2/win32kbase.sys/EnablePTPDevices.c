/*
 * XREFs of EnablePTPDevices
 * Callers:
 *     NtUserEnableTouchPad
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     AccessPTPEnabledStatus
 *     EtwTraceTouchPadEnabledStatusChangeStart
 *     EtwTraceTouchPadEnabledStatusChangeStop
 *     RIMDeliverConfigRequest
 *     UpdateInputSettingWnfState
 */

__int64 __fastcall EnablePTPDevices(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rcx
  unsigned __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 i; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ebx

  v1 = a1;
  EtwTraceTouchPadEnabledStatusChangeStart(a1);
  v3 = *(unsigned __int64 **)(*(_QWORD *)(SGDGetUserSessionState(v2) + 16840) + 1256LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  for ( i = **(_QWORD **)(*(_QWORD *)(SGDGetUserSessionState(v4) + 16840) + 1264LL); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_BYTE *)(i + 48) == 3 && (v6 = *(_QWORD *)(i + 456), *(_WORD *)(v6 + 42) == 13) && *(_WORD *)(v6 + 40) == 14 )
    {
      RIMDeliverConfigRequest((struct RIMDEV *)i, v6, 0x57u, v1 != 0);
    }
    else if ( (*(_DWORD *)(i + 200) & 0x80u) != 0 )
    {
      v7 = *(_QWORD *)(i + 472);
      if ( *(_DWORD *)(v7 + 24) == 7 )
      {
        *(_DWORD *)(v7 + 360) ^= (*(_DWORD *)(v7 + 360) ^ (v1 << 11)) & 0x800;
      }
    }
  }
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  *(_DWORD *)(SGDGetUserSessionState(v8) + 520) = v1;
  v10 = AccessPTPEnabledStatus(v1, 0, 0LL);
  if ( v10 )
  {
    PTPTelemetry::PTPConfigUpdateEx(0LL);
    UpdateInputSettingWnfState(175);
  }
  EtwTraceTouchPadEnabledStatusChangeStop(v9);
  return v10;
}
