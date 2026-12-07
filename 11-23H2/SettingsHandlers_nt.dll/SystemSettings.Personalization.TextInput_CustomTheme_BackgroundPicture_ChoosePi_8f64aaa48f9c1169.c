/*
 * XREFs of ?get_Id@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::get_Id(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        HSTRING *a2)
{
  char *v2; // rcx
  char *v3; // r8
  __int64 v4; // rax

  v2 = (char *)this + 248;
  v3 = v2;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
  {
    v3 = *(char **)v2;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&v3[2 * v4] );
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
  {
    v2 = *(char **)v2;
  }
  return WindowsCreateString((PCNZWCH)v2, v4, a2);
}
