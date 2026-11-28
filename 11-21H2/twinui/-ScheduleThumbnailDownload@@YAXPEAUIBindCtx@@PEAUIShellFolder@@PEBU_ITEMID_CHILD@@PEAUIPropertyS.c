/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802FDFA4
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802FED80 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007F60C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1802FB0CC (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802FB11C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802FB284 (--$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ @ 0x1802FB75C (--1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803FBE94 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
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
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-11h] BYREF
  IUnknown *v16; // [rsp+48h] [rbp-9h] BYREF
  struct IPropertyStore *v17; // [rsp+50h] [rbp-1h] BYREF
  GUID fmtid; // [rsp+58h] [rbp+7h] BYREF
  __int64 v19; // [rsp+68h] [rbp+17h] BYREF
  __int64 v20; // [rsp+78h] [rbp+27h] BYREF
  __int64 v21; // [rsp+80h] [rbp+2Fh] BYREF
  IUnknown *v22; // [rsp+88h] [rbp+37h] BYREF
  int v23; // [rsp+B8h] [rbp+67h] BYREF

  v16 = 0LL;
  GetObjectParam = a1->GetObjectParam;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v16) >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>,>(&v20);
      v9 = v20;
      if ( v20 )
      {
        v10 = (HANDLE *)(v20 + 8);
        if ( _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, (void **)(v20 + 8)) >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v21);
          v11 = v21;
          if ( !v21 )
            goto LABEL_11;
          v17 = a4;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 8);
          *(_QWORD *)(v11 + 16) = -1LL;
          *(_QWORD *)(v11 + 24) = -1LL;
          fmtid = PKEY_ImageParsingName.fmtid;
          LODWORD(v19) = PKEY_ImageParsingName.pid;
          v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v17,
                  (__int128 *)&fmtid,
                  (unsigned __int16 **)(v11 + 8));
          if ( v12 >= 0 )
          {
            v14 = 0LL;
            v23 = 1;
            v22 = v16;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
            v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &v14,
                    &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    &v22,
                    &v23);
            if ( v12 >= 0 )
            {
              *(_QWORD *)&fmtid.Data1 = v11;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&fmtid);
              *(_QWORD *)fmtid.Data4 = v14;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)fmtid.Data4);
              v19 = v9;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
              v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(v13, &fmtid);
              _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::~_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ *)&fmtid);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
}
