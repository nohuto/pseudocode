/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 * Callers:
 *     ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 *     _anonymous_namespace_::CreateTemporaryFile
 *     _lambda_665315f8e7a3be3e9382c02473f3b139_::operator()
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, char *a2, char *a3)
{
  unsigned __int64 v3; // r9
  char *v5; // rax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&a2[2 * v3] );
  v5 = std::wstring::insert(a3, (unsigned __int64)a2, a2, v3);
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *((_OWORD *)a1 + 1) = *((_OWORD *)v5 + 1);
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 7LL;
  *(_WORD *)v5 = 0;
  return a1;
}
