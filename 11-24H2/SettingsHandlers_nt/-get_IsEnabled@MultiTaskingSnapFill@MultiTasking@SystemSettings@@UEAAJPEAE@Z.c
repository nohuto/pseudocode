/*
 * XREFs of ?get_IsEnabled@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180226C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::get_IsEnabled(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool *a2)
{
  *a2 = stru_1803FCE48.Data4[1] != 0;
  return 0LL;
}
