/*
 * XREFs of ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x180210214
 * Callers:
 *     ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x180206AFC (--$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1802097EC (--4-$ComPtr@UITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(
        CDCompShellTabThumbnail *this,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *a2)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v17; // [rsp+58h] [rbp+38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF
  __int64 v19; // [rsp+68h] [rbp+48h] BYREF

  v19 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, __int64 *))(*(_QWORD *)a2 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = v4(a2, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !v19 )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v17 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 18);
    v8 = **v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = v8(v7, &GUID_fe93b735_e574_4a5d_a21a_f705c21945fa, &v17);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 144LL))(*((_QWORD *)this + 18));
      v6 = v9;
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        v11 = v17;
        v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 360LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v13 = v12(v11, &v18);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 72LL))(v18, v19);
          v6 = v13;
          if ( v13 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabThumbnail>::operator=(
              (__int64 *)this + 79,
              (__int64)a2);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            v6 = 0;
            goto LABEL_17;
          }
          v14 = 2460LL;
        }
        else
        {
          v14 = 2459LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_8;
      }
      v10 = 2456LL;
    }
    else
    {
      v10 = 2453LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x991,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v5);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v6;
}
