/*
 * XREFs of ?get_Id@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180140F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::get_Id(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)*((_QWORD *)this + 51);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
