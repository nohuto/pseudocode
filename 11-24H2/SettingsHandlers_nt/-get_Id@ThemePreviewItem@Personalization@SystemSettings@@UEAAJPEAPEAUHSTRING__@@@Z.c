/*
 * XREFs of ?get_Id@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D92E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::get_Id(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[31], (unsigned __int16 *)a2, a3);
}
