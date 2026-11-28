/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x180070548
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  unsigned __int16 *v1; // rdi
  __int64 v3; // r8
  _WORD *v4; // rdx
  __int16 v5; // ax
  _WORD *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int16 v11[8]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (unsigned __int16 *)((char *)this + 1148);
  v3 = 32LL;
  v4 = (_WORD *)((char *)this + 1148);
  do
  {
    if ( v3 == -2147483614 )
      break;
    v5 = *(_WORD *)((char *)v4 + (char *)L"TranscodedImageCache" - ((char *)this + 1148));
    if ( !v5 )
      break;
    *v4++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = v4 - 1;
  if ( v3 )
    v6 = v4;
  *v6 = 0;
  v7 = v3 == 0 ? 0x8007007A : 0;
  if ( !v3 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x53B,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v7);
  if ( *((int *)this + 156) >= 0 )
  {
    v8 = StringCchPrintfW(v11, 5uLL, L"_%3.3d");
    v7 = v8;
    if ( v8 < 0 )
    {
      v10 = 1343LL;
    }
    else
    {
      v8 = StringCchCatW(v1, 32LL, (char *)v11);
      v7 = v8;
      if ( v8 >= 0 )
        return v7;
      v10 = 1346LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  }
  return v7;
}
