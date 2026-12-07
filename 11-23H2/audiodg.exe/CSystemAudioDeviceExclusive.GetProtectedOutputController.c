/*
 * XREFs of ?GetProtectedOutputController@CSystemAudioDeviceExclusive@@UEAAJIPEAPEAUIAudioProtectedOutputController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_Ds
 */

__int64 __fastcall CSystemAudioDeviceExclusive::GetProtectedOutputController(
        CSystemAudioDeviceExclusive *this,
        unsigned int a2,
        struct IAudioProtectedOutputController **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  GUID v9; // [rsp+38h] [rbp-40h]
  GUID ActivityId; // [rsp+48h] [rbp-30h] BYREF

  v9 = *(GUID *)((char *)this + 232);
  ActivityId = v9;
  EtwEventActivityIdControl(4u, &ActivityId);
  *a3 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 27))(
         *((_QWORD *)this + 27),
         &GUID_69a95a38_c637_46a0_9fb2_1c939aebf2e8,
         &v8);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_980b67fa5e2e3abd99d2fcedd60d2ea4_Traceguids,
        v6,
        "CSystemAudioDeviceExclusive::GetProtectedOutputController");
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceExclusive::GetProtectedOutputController", 227, v6);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioProtectedOutputController **))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v6;
}
