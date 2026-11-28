/*
 * XREFs of ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x180213670
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180004CBC (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::GetImmersiveApplicationBackgroundColor(
        DialogManager *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  HRESULT Instance; // eax
  int As; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, const unsigned __int16 *, GUID *, __int64 *); // rdi
  int v9; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
               ppv);
  As = Instance;
  if ( Instance >= 0 )
  {
    v7 = ppv[0];
    v15 = 0LL;
    v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 32LL);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
    v9 = v8(v7, 0LL, a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v15);
    As = v9;
    if ( v9 >= 0 )
    {
      v13 = 4;
      v12 = PKEY_Tile_Background;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v15, &v12, a3);
      if ( As >= 0 )
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
        As = 0;
        goto LABEL_8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
        (const char *)(unsigned int)v9);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (int)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)As;
}
