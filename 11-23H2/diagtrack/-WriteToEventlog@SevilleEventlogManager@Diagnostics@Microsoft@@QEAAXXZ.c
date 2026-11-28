/*
 * XREFs of ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180115864
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x180301244 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x180301310 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x180301408 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  int v1; // r8d
  int v3; // edx
  __int64 dwHighDateTime; // rcx
  __int64 dwLowDateTime; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 4);
  v3 = *((_DWORD *)this + 5);
  if ( v1 )
  {
    if ( v3 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        McTemplateU0zqqxqqq_EventWriteTransfer(
          (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
          v3,
          *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
          *(_DWORD *)this,
          *((_DWORD *)this + 1),
          *((_QWORD *)this + 1),
          v1,
          v3,
          *((_DWORD *)this + 6));
    }
    else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McTemplateU0zqqx_EventWriteTransfer(
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        0,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1));
    }
  }
  else
  {
    if ( !v3 )
      return;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
      McTemplateU0zqqxqqtqq_EventWriteTransfer(
        *((unsigned __int8 *)this + 28),
        v3,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1),
        v3,
        *((_DWORD *)this + 6),
        *((_BYTE *)this + 28),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 9));
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 1) = dwLowDateTime | (dwHighDateTime << 32);
}
