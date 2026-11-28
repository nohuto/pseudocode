/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1803F17A8
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803F0AA0 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_dSl @ 0x1803F2604 (WPP_SF_dSl_ea_1803F2604.c)
 */

__int64 __fastcall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v5; // ebx
  int v6; // r8d

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 27)
                                                                                           + 40LL))(
         *((_QWORD *)this + 27),
         0LL,
         a2,
         1LL,
         a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSl(*((_QWORD *)WPP_GLOBAL_Control + 2), *a3, v6, v5, (__int64)a2, *a3);
  }
  return v5;
}
