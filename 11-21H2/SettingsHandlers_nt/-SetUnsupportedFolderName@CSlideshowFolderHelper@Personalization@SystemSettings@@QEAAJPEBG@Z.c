/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801485D4
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180125BD0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x180143330 (-SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        char *a2)
{
  __int64 v2; // r8
  signed __int64 v3; // rdx
  __int16 v4; // ax
  SystemSettings::Personalization::CSlideshowFolderHelper *v5; // rax

  v2 = 260LL;
  if ( !a2 )
    a2 = (char *)&pszDefault;
  v3 = a2 - (char *)this;
  do
  {
    if ( v2 == -2147483386 )
      break;
    v4 = *(_WORD *)((char *)this + v3);
    if ( !v4 )
      break;
    *(_WORD *)this = v4;
    this = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this + 2);
    --v2;
  }
  while ( v2 );
  v5 = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this - 2);
  if ( v2 )
    v5 = this;
  *(_WORD *)v5 = 0;
  return v2 == 0 ? 0x8007007A : 0;
}
