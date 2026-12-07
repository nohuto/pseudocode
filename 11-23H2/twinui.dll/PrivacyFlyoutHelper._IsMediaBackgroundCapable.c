/*
 * XREFs of ?_IsMediaBackgroundCapable@PrivacyFlyoutHelper@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    754LL,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
