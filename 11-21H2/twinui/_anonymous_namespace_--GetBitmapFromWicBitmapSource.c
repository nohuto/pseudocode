/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802CC7A0
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9630 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA330 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(_QWORD *a1, void **a2, int a3, int a4)
{
  int v8; // eax
  unsigned int LastError; // ebx
  HDC CompatibleDC; // rax
  HDC v11; // rbx
  HBITMAP v12; // rdi
  const char *v13; // r9
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  HDC v18; // rsi
  HBITMAP CompatibleBitmap; // rax
  const char *v20; // r9
  HBITMAP v21; // rdi
  __int64 v22; // rdx
  float v23; // xmm1_4
  void *v24; // rsi
  DWORD v25; // ebx
  __int64 v26; // rdx
  __int64 wSrc; // [rsp+60h] [rbp-79h] BYREF
  HDC v29; // [rsp+68h] [rbp-71h] BYREF
  HBITMAP v30; // [rsp+70h] [rbp-69h] BYREF
  HBITMAP v31; // [rsp+78h] [rbp-61h] BYREF
  HDC v32; // [rsp+80h] [rbp-59h] BYREF
  int v33; // [rsp+88h] [rbp-51h]
  void *ppvBits[2]; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp-39h] BYREF
  BITMAPINFO pbmi; // [rsp+B0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v33 = a4;
  ppvBits[1] = a1;
  wSrc = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(*(_QWORD *)*a1 + 24LL))(*a1, &wSrc, (char *)&wSrc + 4);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x563,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_29;
  }
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -HIDWORD(wSrc);
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v11 = CompatibleDC;
  v29 = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56E,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
LABEL_28:
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
    goto LABEL_29;
  }
  ppvBits[0] = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, ppvBits, 0LL, 0);
  v30 = v12;
  if ( !v12 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x574,
                  (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v13);
LABEL_27:
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v30);
    goto LABEL_28;
  }
  v35[0] = 0LL;
  v35[1] = wSrc;
  v14 = 4LL * (unsigned int)wSrc;
  if ( v14 > 0xFFFFFFFF )
  {
    v26 = 1401LL;
    goto LABEL_26;
  }
  v15 = HIDWORD(wSrc) * (unsigned __int64)(unsigned int)v14;
  if ( v15 > 0xFFFFFFFF )
  {
    v26 = 1404LL;
LABEL_26:
    LastError = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070216LL);
    goto LABEL_27;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, void *))(*(_QWORD *)*a1 + 56LL))(
          *a1,
          v35,
          (unsigned int)v14,
          (unsigned int)v15,
          ppvBits[0]);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57D,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v16);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v30);
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
    LastError = v17;
    goto LABEL_29;
  }
  v18 = CreateCompatibleDC(0LL);
  v32 = v18;
  if ( !v18 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x581,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v32);
    goto LABEL_27;
  }
  SelectObject(v11, v12);
  CompatibleBitmap = CreateCompatibleBitmap(v11, a3, a4);
  v21 = CompatibleBitmap;
  v31 = CompatibleBitmap;
  if ( !CompatibleBitmap )
  {
    v22 = 1413LL;
LABEL_16:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v22,
                  (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v20);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v31);
    goto LABEL_13;
  }
  SelectObject(v18, CompatibleBitmap);
  v23 = fminf((float)a3 / (float)(int)wSrc, (float)v33 / (float)SHIDWORD(wSrc));
  if ( !StretchBlt(
          v18,
          a3 / 2 - (int)(float)((float)(int)wSrc * v23) / 2,
          v33 / 2 - (int)(float)((float)SHIDWORD(wSrc) * v23) / 2,
          (int)(float)((float)(int)wSrc * v23),
          (int)(float)((float)SHIDWORD(wSrc) * v23),
          v11,
          0,
          0,
          wSrc,
          SHIDWORD(wSrc),
          0xCC0020u) )
  {
    v22 = 1424LL;
    goto LABEL_16;
  }
  if ( a2 != (void **)&v31 )
  {
    v24 = *a2;
    if ( *a2 )
    {
      v25 = GetLastError();
      DeleteObject(v24);
      SetLastError(v25);
    }
    *a2 = v21;
    v31 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v31);
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v32);
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v30);
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
  LastError = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
  return LastError;
}
