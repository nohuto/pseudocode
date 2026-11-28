/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803073EC
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180306D40 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180309570 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  IUnknown *v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  struct IObjectCollection *v17; // rax
  unsigned __int64 v19; // rsi
  __int64 v20; // r14
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v23; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF
  void *v26; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(this[4], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  v5 = Service;
  if ( Service >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v23);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 516LL;
      goto LABEL_8;
    }
    v9 = this[25];
    if ( !v9 && v23 != 1 )
    {
      v5 = -2147023728;
      v6 = 2147943568LL;
      v7 = 521LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v10 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 525LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_23;
    }
    if ( v23 != 1 || v9 )
    {
      v19 = 0LL;
      if ( v9 )
      {
        v20 = 0LL;
        while ( 1 )
        {
          v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown_vtbl *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  this[24][v20 + 3].__vftable);
          v5 = v10;
          if ( v10 < 0 )
            break;
          ++v19;
          v20 += 4LL;
          if ( v19 >= (unsigned __int64)v9 )
            goto LABEL_22;
        }
        v11 = 545LL;
        goto LABEL_31;
      }
    }
    else
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v12 = IUnknown_QueryService(this[4], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &v26);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x213,
          (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v12);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_23:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        goto LABEL_24;
      }
      v25 = 0LL;
      v13 = v26;
      v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v26 + 184LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v15 = v14(v13, &v25);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 534LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        goto LABEL_20;
      }
      v15 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v25);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 536LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
LABEL_22:
    v17 = (struct IObjectCollection *)ppv;
    ppv = 0LL;
    *a2 = v17;
    v5 = 0;
    goto LABEL_23;
  }
  v6 = (unsigned int)Service;
  v7 = 513LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)v6);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v5;
}
