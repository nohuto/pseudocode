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
  char *v4; // rax
  __int64 v5; // rdx

  v2 = (char *)this + 256;
  v4 = v2;
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v4 = *(char **)v2;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)&v4[2 * v5] );
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v2 = *(char **)v2;
  }
  return WindowsCreateString((PCNZWCH)v2, v5, a2);
}
