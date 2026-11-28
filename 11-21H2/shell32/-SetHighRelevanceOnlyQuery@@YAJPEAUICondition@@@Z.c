/*
 * XREFs of ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x1805F7D44
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802CC754 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetHighRelevanceOnlyQuery(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(ICondition *, const IID *const, void **); // rdi
  __int64 *v4; // rbx
  HRESULT v5; // ebx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, GUID *, GUID *, LPVOID *); // rdi
  __int64 **v8; // rax
  LPVOID v9; // rdi
  __int64 *v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, GUID *, __int64 *); // rsi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, void *, GUID *, __int64 *); // rsi
  __int64 *v14; // rdi
  __int64 v15; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-8h] BYREF

  lpVtbl = a1->lpVtbl;
  v18 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v18, &v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v4);
  v5 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         v4);
  if ( v5 >= 0 )
  {
    v6 = v18;
    ppv = 0LL;
    v7 = *(int (__fastcall **)(__int64, GUID *, GUID *, LPVOID *))(*(_QWORD *)v18 + 32LL);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    if ( v7(v6, &ATTRID_RankFlags, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv) >= 0
      || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv),
          v5 = CoCreateInstance(
                 &GUID_18907f3b_9afb_4f87_b764_f9a4e16a21b8,
                 0LL,
                 1u,
                 &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
                 &ppv),
          v5 >= 0) )
    {
      v20 = 0LL;
      v8 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v20,
                         &v19);
      v9 = ppv;
      v10 = *v8;
      v11 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(*v8);
      v5 = v11(v9, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, v10);
      if ( v5 >= 0 )
      {
        v12 = v20;
        v19 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
        v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&v19,
                            &v22);
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v14);
        v5 = v13(v12, &OID_PropertyStore, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, v14);
        if ( v5 >= 0 )
        {
          v15 = *v19;
          pvar.vt = 3;
          pvar.lVal = 1;
          v5 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, PROPVARIANT *))(v15 + 32))(
                 v19,
                 L"QueryRankFlags",
                 &pvar);
          PropVariantClear(&pvar);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   &ATTRID_RankFlags,
                   ppv);
        }
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v5;
}
