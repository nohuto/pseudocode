/*
 * XREFs of ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801797C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
           (SystemSettings::Personalization::LockScreenStatusAppList *)(a1 - 32),
           a2);
}
