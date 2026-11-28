/*
 * XREFs of ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x18015B604
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015B690 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18015C028 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x18005FB58 (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     _lambda_5274f49cdf527cac793b35a8ff6749f9_::operator() @ 0x18015B198 (_lambda_5274f49cdf527cac793b35a8ff6749f9_--operator().c)
 */

_RTL_RUN_ONCE *__fastcall SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(
        _RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  _RTL_RUN_ONCE *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = this;
  v2 = this + 34;
  if ( !__std_init_once_begin_initialize(this + 34, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    v4 = v2;
    lambda_5274f49cdf527cac793b35a8ff6749f9_::operator()((__int64 *)&v7);
    v5 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v4);
  }
  return this + 37;
}
