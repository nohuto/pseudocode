/*
 * XREFs of ?Register@AppCrashUI@@SAJXZ @ 0x180327210
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180327094 (-Register@-$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VAppCrashUI@@@3@@Di.c)
 */

__int64 __fastcall AppCrashUI::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>::Register(
           a1,
           a2,
           a3);
}
