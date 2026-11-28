/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802CC430
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9630 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA330 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802CD4B0 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(__int64 a1, void **a2, int a3, int a4)
{
  unsigned int LastError; // r14d
  int ThumbnailImageInfo; // eax
  unsigned int v9; // ebx
  LONG wSrc; // r12d
  int hSrc; // r13d
  float v13; // xmm3_4
  float v14; // xmm1_4
  HDC CompatibleDC; // rax
  HDC v16; // rbx
  HBITMAP v17; // rdi
  const char *v18; // r9
  HDC v19; // rsi
  HBITMAP CompatibleBitmap; // rax
  const char *v21; // r9
  HBITMAP v22; // rdi
  __int64 v23; // rdx
  void *v24; // rsi
  DWORD v25; // ebx
  int hDest; // [rsp+60h] [rbp-59h] BYREF
  int wDest; // [rsp+64h] [rbp-55h] BYREF
  void *Src; // [rsp+68h] [rbp-51h] BYREF
  int v29; // [rsp+70h] [rbp-49h]
  int cy; // [rsp+74h] [rbp-45h]
  void *ppvBits; // [rsp+78h] [rbp-41h] BYREF
  HDC v32; // [rsp+80h] [rbp-39h] BYREF
  HBITMAP v33; // [rsp+88h] [rbp-31h] BYREF
  HDC v34; // [rsp+90h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  cy = a4;
  v29 = a3;
  LastError = 0;
  Src = 0LL;
  hDest = 0;
  wDest = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, &Src, &hDest, &wDest);
  v9 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x530,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ThumbnailImageInfo);
    return v9;
  }
  wSrc = hDest;
  hSrc = wDest;
  v13 = (float)wDest;
  v14 = fminf((float)a3 / (float)hDest, (float)a4 / (float)wDest);
  wDest = (int)(float)((float)hDest * v14);
  hDest = (int)(float)(v13 * v14);
  memset(&pbmi.bmiHeader.biCompression, 0, 24);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -hSrc;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  v16 = CompatibleDC;
  v34 = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0LL;
    v17 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    v33 = v17;
    if ( !v17 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x546,
                    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v18);
LABEL_20:
      wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v33);
      goto LABEL_21;
    }
    memcpy_0(ppvBits, Src, 4 * wSrc * hSrc);
    v19 = CreateCompatibleDC(0LL);
    v32 = v19;
    if ( !v19 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54E,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v32);
      goto LABEL_20;
    }
    SelectObject(v16, v17);
    CompatibleBitmap = CreateCompatibleBitmap(v16, v29, cy);
    v22 = CompatibleBitmap;
    Src = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v19, CompatibleBitmap);
      if ( StretchBlt(v19, v29 / 2 - wDest / 2, cy / 2 - hDest / 2, wDest, hDest, v16, 0, 0, wSrc, hSrc, 0xCC0020u) )
      {
        if ( a2 != &Src )
        {
          v24 = *a2;
          if ( *a2 )
          {
            v25 = GetLastError();
            DeleteObject(v24);
            SetLastError(v25);
          }
          *a2 = v22;
          Src = 0LL;
        }
        goto LABEL_18;
      }
      v23 = 1368LL;
    }
    else
    {
      v23 = 1362LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v23,
                  (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v21);
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>(&Src);
    goto LABEL_19;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x540,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007000ELL);
LABEL_21:
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v34);
  return LastError;
}
