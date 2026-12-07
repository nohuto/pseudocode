/*
 * XREFs of ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator()
 */

_RTL_RUN_ONCE *__fastcall SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(
        _RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+2Ch] [rbp-Ch]
  BOOL v7; // [rsp+40h] [rbp+8h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = this;
  v2 = this + 34;
  v7 = 0;
  if ( !__std_init_once_begin_initialize(this + 34, 0, &v7, 0LL) )
  {
    abort();
  }
  if ( v7 )
  {
    v4 = v2;
    v6 = 0;
    lambda_d62d06b842043f1a59a233d09cef324a_::operator()((__int64 *)&v8);
    v5 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v4);
  }
  return this + 37;
}
