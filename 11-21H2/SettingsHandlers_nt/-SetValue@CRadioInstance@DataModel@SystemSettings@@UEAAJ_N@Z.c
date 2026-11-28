/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18017D010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x18017B154 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x18017D20C (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D41C (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // r14d
  const unsigned __int16 *StringRawBuffer; // rbx
  __int64 v5; // rbx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+60h] [rbp-A0h]
  int *v10; // [rsp+68h] [rbp-98h]
  int *v11; // [rsp+70h] [rbp-90h]
  int v12; // [rsp+78h] [rbp-88h] BYREF
  char v13; // [rsp+7Ch] [rbp-84h]
  int v14; // [rsp+A0h] [rbp-60h] BYREF
  const char *v15; // [rsp+A8h] [rbp-58h]
  __int64 v16; // [rsp+B0h] [rbp-50h]
  char v17; // [rsp+B8h] [rbp-48h]
  __int64 v18; // [rsp+C0h] [rbp-40h]
  _BYTE v19[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v20; // [rsp+160h] [rbp+60h]
  __int128 v21; // [rsp+168h] [rbp+68h]
  __int64 v22; // [rsp+178h] [rbp+78h]

  v2 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  v8[1] = 0LL;
  v8[2] = v8;
  v8[3] = 0LL;
  v9 = 0;
  v10 = &v14;
  v11 = &v12;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  v14 = 0;
  v15 = "RadioEnabledActivity";
  v16 = 0LL;
  v18 = 1LL;
  v20 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  v21 = 0LL;
  v22 = 0LL;
  v8[0] = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v8,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  if ( *((_QWORD *)this + 31) )
  {
    pftDueTime.dwLowDateTime = -10000000;
    pftDueTime.dwHighDateTime = -1;
    _InterlockedExchange((volatile __int32 *)this + 66, 1);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), &pftDueTime, 0, 0);
  }
  v5 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v5);
  if ( (int)v5 < 0 && *((_QWORD *)this + 31) )
  {
    _InterlockedExchange((volatile __int32 *)this + 66, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 31), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 168LL))(*((_QWORD *)this + 32), 0LL);
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v8);
  return (unsigned int)v5;
}
