/*
 * XREFs of ?GetProtectedOutputController@CSystemAudioDeviceSharedBase@@UEAAJIPEAPEAUIAudioProtectedOutputController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetProtectedOutputController(
        CSystemAudioDeviceSharedBase *this,
        unsigned int a2,
        struct IAudioProtectedOutputController **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  GUID v9; // [rsp+28h] [rbp-40h]
  GUID ActivityId; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(GUID *)((char *)this + 232);
  ActivityId = v9;
  EtwEventActivityIdControl(4u, &ActivityId);
  *a3 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 39))(
         *((_QWORD *)this + 39),
         &GUID_69a95a38_c637_46a0_9fb2_1c939aebf2e8,
         &v8);
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioProtectedOutputController **))(*(_QWORD *)v8 + 24LL))(
               v8,
               a2,
               a3),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8),
        v6 < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids,
        v6);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::GetProtectedOutputController", 451, v6);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v6;
}
