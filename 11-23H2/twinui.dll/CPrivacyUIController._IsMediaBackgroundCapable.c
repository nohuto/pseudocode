/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dSl
 */

__int64 __fastcall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  unsigned int v8; // [rsp+28h] [rbp-10h]

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 27) + 40LL))(
         *((_QWORD *)this + 27),
         0LL,
         a2,
         1LL,
         a3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v8 = *a3;
    WPP_SF_dSl(WPP_GLOBAL_Control->Logger, *a3, v6, v5, a2, v8);
  }
  return v5;
}
