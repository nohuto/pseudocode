/*
 * XREFs of ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283ED4
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180281ECC (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180177CC8 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802755E8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180282BD0 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283058 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028417C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1802844C0 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802A9740 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SevilleTenant *__fastcall Microsoft::Diagnostics::SevilleTenant::SevilleTenant(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  __int128 v3; // [rsp+20h] [rbp-40h] BYREF
  int v4; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::Diagnostics::SevilleTenant *v5; // [rsp+38h] [rbp-28h]
  _DWORD v6[3]; // [rsp+40h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-14h] BYREF

  v5 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  *((_BYTE *)this + 208) = 0;
  v6[0] = 0;
  v6[1] = 1;
  v6[2] = 3;
  *(_QWORD *)&v3 = v6;
  *((_QWORD *)&v3 + 1) = &v7;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &v4,
    (unsigned int **)&v3);
  v3 = *(_OWORD *)&Microsoft::Diagnostics::SevilleTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
  *(_QWORD *)&v3 = (char *)this + 696;
  *(_QWORD *)&v3 = operator new(0xA0uLL);
  *((_QWORD *)this + 87) = Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
                             (Microsoft::Diagnostics::TriggerBuffer *)v3,
                             0LL);
  *((_QWORD *)this + 88) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_BYTE *)this + 808) = 0;
  if ( Microsoft::Diagnostics::Tenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  else
    Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(this, 0LL);
  return this;
}
