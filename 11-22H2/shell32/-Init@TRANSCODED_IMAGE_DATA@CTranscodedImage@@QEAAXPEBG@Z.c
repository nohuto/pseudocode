/*
 * XREFs of ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x1801D9C30
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(CTranscodedImage::TRANSCODED_IMAGE_DATA *this, char *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0((char *)this + 4, 0, 0x31CuLL);
  *(_DWORD *)this = 115578;
  v4 = StringCchCopyW((char *)this + 544, 128LL, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6CC,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
}
