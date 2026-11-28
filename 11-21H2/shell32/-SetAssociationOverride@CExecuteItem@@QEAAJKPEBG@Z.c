/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1805F84EC
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18046BE20 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIQueryAssociations@@@@YAXPEAPEAUIQueryAssociations@@@Z @ 0x18002E0C8 (--$SafeRelease@UIQueryAssociations@@@@YAXPEAPEAUIQueryAssociations@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::SetAssociationOverride(CExecuteItem *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 *v5; // rbx
  HRESULT v6; // esi
  void (__fastcall ***v7)(_QWORD, GUID *, char *); // rbx
  void (__fastcall ***v9)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v9, &v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
  clsid = CLSID_QueryAssociations;
  v6 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v5);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, char *), _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*v9)[3])(
           v9,
           0LL,
           a3,
           0LL,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = v9;
      SafeRelease<IQueryAssociations>((__int64 *)this + 23);
      if ( v7 )
        (**v7)(v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 184);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
