/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180285A18
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C480 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18027FAA0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KK_NKPEBG222W4AHTYPE@@H@Z @ 0x1800BEC34 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KK_NKPEBG22.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18027EF30 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA?AW4AHTYPE@@XZ @ 0x180286A1C (-getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA-AW4AHTYPE@@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804024AC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        __int64 a1,
        int a2,
        __int64 a3,
        int (__fastcall ***a4)(__int64, GUID *, __int64 *))
{
  __int64 v6; // rcx
  unsigned __int16 *v7; // r12
  void *FileNameW; // rsi
  int (__fastcall **v9)(__int64, GUID *, __int64 *); // rax
  char v10; // r13
  int (__fastcall *v11)(__int64, GUID *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, unsigned __int16 **); // rdi
  int (__fastcall *v14)(__int64, LPCWSTR *); // rbx
  int (__fastcall **v15)(__int64, GUID *, __int64 *); // rax
  int (__fastcall *v16)(__int64, GUID *, __int64 *); // rbx
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, LPCWSTR *); // rdi
  int CurrentDefaultAppType; // eax
  __int64 v20; // [rsp+28h] [rbp-61h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int64 v22; // [rsp+58h] [rbp-31h]
  __int64 v23; // [rsp+60h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-21h] BYREF
  __int64 v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  unsigned __int16 *v27; // [rsp+80h] [rbp-9h] BYREF
  __int64 v28; // [rsp+88h] [rbp-1h]
  __int64 v29; // [rsp+90h] [rbp+7h]
  unsigned __int16 *v30; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A0h] [rbp+17h]
  __int64 v32; // [rsp+A8h] [rbp+1Fh]
  __int64 v33; // [rsp+F0h] [rbp+67h] BYREF
  int v34; // [rsp+F8h] [rbp+6Fh]

  v34 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
  if ( OpenWithTelemetry::IsEnabled(v6) )
  {
    v30 = 0LL;
    v7 = 0LL;
    v31 = 0LL;
    FileNameW = 0LL;
    v32 = 0LL;
    pszPath = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( a4 )
    {
      v9 = *a4;
      v10 = 0;
      v23 = 0LL;
      v11 = *v9;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      if ( v11((__int64)a4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v23) < 0 )
        goto LABEL_8;
      v12 = v23;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v13 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v23 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( v13(v12, &v27) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v25 = -1LL;
        v26 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v31 = -1LL;
        v32 = -1LL;
        if ( (int)ParseAppUserModelId(v27, &v30, (unsigned __int16 **)&pszPath) >= 0 )
        {
          v7 = v30;
          v10 = 1;
          FileNameW = (void *)pszPath;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      if ( !v10 )
      {
LABEL_8:
        v14 = (int (__fastcall *)(__int64, LPCWSTR *))(*a4)[3];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v25 = -1LL;
        v26 = -1LL;
        if ( v14((__int64)a4, &pszPath) < 0 )
        {
          v15 = *a4;
          v33 = 0LL;
          v16 = *v15;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
          if ( v16((__int64)a4, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v33) >= 0 )
          {
            v17 = v33;
            v18 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v33 + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v25 = -1LL;
            v26 = -1LL;
            if ( v18(v17, &pszPath) >= 0 )
            {
              FileNameW = (void *)pszPath;
              v7 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    }
    CurrentDefaultAppType = CImmersiveOpenWithUI::getCurrentDefaultAppType(a1);
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      a1 + 1640,
      *(_DWORD *)(a1 + 520),
      *(_DWORD *)(a1 + 556),
      v34,
      *(_BYTE *)(a1 + 541),
      v20,
      (__int64)v7,
      (__int64)FileNameW,
      v21,
      *(_QWORD *)(a1 + 528),
      CurrentDefaultAppType,
      v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  }
}
