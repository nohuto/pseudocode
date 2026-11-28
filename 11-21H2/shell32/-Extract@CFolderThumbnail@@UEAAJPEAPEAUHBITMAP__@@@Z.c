/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18050D030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800116E4 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x180039B80 (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800AC424 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x18050DB1C (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(_QWORD, _QWORD, __int64, __int64 **); // rdi
  __int64 v10; // rax
  bool v11; // bl
  void *v12; // rcx
  bool v13; // di
  int v14; // eax
  HBITMAP v15; // rsi
  int v16; // eax
  void *v17; // rcx
  __int128 p_pv; // [rsp+30h] [rbp-50h] BYREF
  char v20; // [rsp+40h] [rbp-40h]
  HGDIOBJ v21; // [rsp+48h] [rbp-38h] BYREF
  HDC hdc; // [rsp+50h] [rbp-30h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF
  int v26[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v24 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 6);
  v5 = *v4;
  *(_QWORD *)v26 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, int *))(v5 + 24))(
         v4,
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 230LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folderthumb.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_24;
  }
  v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 **))(**(_QWORD **)v26 + 32LL);
  v24 = 0LL;
  v6 = v9(*(_QWORD *)v26, 0LL, 96LL, &v24);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 231LL;
    goto LABEL_5;
  }
  pv = 0LL;
  v10 = *v24;
  p_pv = (unsigned __int64)&pv;
  v20 = 1;
  v11 = (*(unsigned int (__fastcall **)(__int64 *, __int64, char *))(v10 + 24))(v24, 1LL, (char *)&p_pv + 8) == 0;
  if ( v20 )
  {
    v12 = *(void **)p_pv;
    *(_QWORD *)p_pv = *((_QWORD *)&p_pv + 1);
    if ( v12 )
      CoTaskMemFree(v12);
  }
  v13 = v11 && pv;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    h = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
      &h,
      0LL);
    v14 = Create32BitHBITMAP(hdc, (const struct tagSIZE *)((char *)this + 60), 0LL, (HBITMAP *)&h);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v15 = (HBITMAP)h;
      v21 = SelectObject(hdc, h);
      *((_QWORD *)&p_pv + 1) = &v21;
      v20 = 1;
      v16 = CFolderThumbnail::s_DrawIcon(
              (enum SHSTOCKICONID)(v13 ? SIID_STUFFEDFOLDER : SIID_FOLDER),
              hdc,
              *(struct tagSIZE *)((char *)this + 60),
              0);
      v7 = v16;
      if ( v16 >= 0 )
      {
        h = 0LL;
        *a2 = v15;
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folderthumb.cpp",
          (const char *)(unsigned int)v16);
      }
      SelectObject(hdc, v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folderthumb.cpp",
        (const char *)(unsigned int)v14);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&h);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folderthumb.cpp",
      (const char *)0x8007000ELL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&hdc);
  v17 = pv;
  pv = 0LL;
  if ( v17 )
    CoTaskMemFree(v17);
LABEL_24:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v26);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
  return v7;
}
