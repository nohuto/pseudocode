/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802F4034
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4E74 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180072F30 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FF964 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1802F0AEC (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802F0B3C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802F0E3C (--$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ @ 0x1802F1404 (--1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803FE72C (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall ScheduleThumbnailDownload(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IPropertyStore *a4)
{
  HRESULT (__cdecl *GetObjectParam)(IBindCtx *__hidden, LPOLESTR, IUnknown **); // rbx
  __int64 v9; // rbx
  HANDLE *v10; // r14
  __int64 v11; // rdi
  int v12; // esi
  __int64 v13; // rcx
  struct IShellItem *v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-11h] BYREF
  __int64 v17; // [rsp+48h] [rbp-9h] BYREF
  struct IPropertyStore *v18; // [rsp+50h] [rbp-1h] BYREF
  GUID fmtid; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+27h] BYREF
  __int64 v22; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+88h] [rbp+37h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+67h] BYREF

  v17 = 0LL;
  GetObjectParam = a1->GetObjectParam;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v17) >= 0 )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>,>(&v21);
      v9 = v21;
      if ( v21 )
      {
        v10 = (HANDLE *)(v21 + 8);
        if ( _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, (void **)(v21 + 8)) >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v22);
          v11 = v22;
          if ( !v22 )
            goto LABEL_11;
          v18 = a4;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 8);
          *(_QWORD *)(v11 + 16) = -1LL;
          *(_QWORD *)(v11 + 24) = -1LL;
          fmtid = PKEY_ImageParsingName.fmtid;
          LODWORD(v20) = PKEY_ImageParsingName.pid;
          v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v18,
                  (__int128 *)&fmtid,
                  (unsigned __int16 **)(v11 + 8));
          if ( v12 >= 0 )
          {
            v15 = 0LL;
            v24 = 1;
            v23 = v17;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
            v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &v15,
                    (__int64)&GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    &v23,
                    &v24);
            if ( v12 >= 0 )
            {
              *(_QWORD *)&fmtid.Data1 = v11;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&fmtid);
              *(_QWORD *)fmtid.Data4 = v15;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)fmtid.Data4);
              v20 = v9;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
              v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(v13, &fmtid);
              _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::~_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ *)&fmtid);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          if ( v12 < 0 )
LABEL_11:
            SetEvent(*v10);
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v14 = ppvItem;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
}
