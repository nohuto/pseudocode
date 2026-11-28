/*
 * XREFs of ?_IsMediaBackgroundCapable@PrivacyFlyoutHelper@@AEAAJPEBGPEAH@Z @ 0x1803DB884
 * Callers:
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803DB100 (-ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_IsMediaBackgroundCapable(
        PrivacyFlyoutHelper *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 25)
                                                                                           + 40LL))(
         *((_QWORD *)this + 25),
         0LL,
         a2,
         1LL,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F2,
    (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
