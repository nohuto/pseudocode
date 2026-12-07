/*
 * XREFs of ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(_QWORD *a1)
{
  unsigned __int32 v2; // eax
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  unsigned int v6; // [rsp+20h] [rbp-238h]
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(v7, 0, 0x208uLL);
  if ( a1[3] >= 8uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  v2 = StringCchPrintfW(v7, 0x104uLL, (size_t *)L"SetBrailleFodRegistry %s", a1);
  try
  {
    if ( v2 )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        71LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)v2,
        v6);
    }
    v3 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)v7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        72LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)(unsigned int)v3,
        v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
                           v4);
  }
  return result;
}
