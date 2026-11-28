/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18026DE9C
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180267140 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802680A0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026753C (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x180267AE0 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1803FF82C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        __int64 a1,
        int a2,
        int a3,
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
  __int64 v19; // [rsp+58h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-21h] BYREF
  __int64 v21; // [rsp+68h] [rbp-19h]
  __int64 v22; // [rsp+70h] [rbp-11h]
  unsigned __int16 *v23; // [rsp+78h] [rbp-9h] BYREF
  __int64 v24; // [rsp+80h] [rbp-1h]
  __int64 v25; // [rsp+88h] [rbp+7h]
  unsigned __int16 *v26; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+98h] [rbp+17h]
  __int64 v28; // [rsp+A0h] [rbp+1Fh]
  __int64 v29; // [rsp+E8h] [rbp+67h] BYREF
  int v30; // [rsp+F0h] [rbp+6Fh]
  int v31; // [rsp+F8h] [rbp+77h]

  v31 = a3;
  v30 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
  if ( OpenWithTelemetry::IsEnabled(v6) )
  {
    v26 = 0LL;
    v7 = 0LL;
    v27 = 0LL;
    FileNameW = 0LL;
    v28 = 0LL;
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( a4 )
    {
      v9 = *a4;
      v10 = 0;
      v19 = 0LL;
      v11 = *v9;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      if ( v11((__int64)a4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v19) < 0 )
        goto LABEL_8;
      v12 = v19;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v13 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      if ( v13(v12, &v23) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v21 = -1LL;
        v22 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)ParseAppUserModelId(v23, &v26, (unsigned __int16 **)&pszPath) >= 0 )
        {
          v7 = v26;
          v10 = 1;
          FileNameW = (void *)pszPath;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      if ( !v10 )
      {
LABEL_8:
        v14 = (int (__fastcall *)(__int64, LPCWSTR *))(*a4)[3];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v21 = -1LL;
        v22 = -1LL;
        if ( v14((__int64)a4, &pszPath) < 0 )
        {
          v15 = *a4;
          v29 = 0LL;
          v16 = *v15;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          if ( v16((__int64)a4, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v29) >= 0 )
          {
            v17 = v29;
            v18 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v29 + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v21 = -1LL;
            v22 = -1LL;
            if ( v18(v17, &pszPath) >= 0 )
            {
              FileNameW = (void *)pszPath;
              v7 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      a1 + 1632,
      *(_DWORD *)(a1 + 512),
      *(_DWORD *)(a1 + 548),
      v30,
      v31,
      *(_BYTE *)(a1 + 533),
      (__int64)v7,
      (__int64)FileNameW,
      *(_QWORD *)(a1 + 520));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
}
