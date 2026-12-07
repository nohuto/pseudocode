/*
 * XREFs of ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

void __fastcall CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(CTranscodedImage::TRANSCODED_IMAGE_DATA *this, char *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0((char *)this + 4, 0, 0x31CuLL);
  *(_DWORD *)this = 115578;
  v4 = StringCchCopyW((char *)this + 544, 128LL, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1740LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
  }
}
