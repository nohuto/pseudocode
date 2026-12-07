/*
 * XREFs of ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     _anonymous_namespace_::CreateTemporaryFile
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 */

// Hidden C++ exception states: #wind=1
std::filesystem *__fastcall std::filesystem::operator/(std::filesystem *Src, __int64 a2, std::filesystem *a3)
{
  std::wstring::wstring(Src, a2);
  std::filesystem::path::operator/=(Src, a3);
  return Src;
}
