/*
 * XREFs of ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z
 * Callers:
 *     ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z
 *     ?WasPreviouslyInstalled@WebExperiencePackageHelper@@QEAAX_N@Z
 *     ?WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z
 *     _lambda_a7ff001bd589f864b6844592adbd9d86_::operator()
 *     _lambda_eb4cd3094334dda46300329bfc912a3e_::operator()
 *     _lambda_fa22f7386584b172c2544cf81792da3a_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(
        LockScreenWidgetPackageHelperBase *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
         a2,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    826LL,
    (__int64)"shellcommon\\internal\\shell\\inc\\LockScreenWidgetPackageHelper.h",
    (const char *)(unsigned int)v3);
  return v4;
}
