/*
 * XREFs of ?GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180185E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18018AF84 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        struct IInspectable **a2)
{
  __int64 *ppv; // rax
  int Instance; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, LPVOID *); // r14
  unsigned int v7; // r8d
  __int64 v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v13);
  Instance = CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 40LL);
    v11 = -1LL;
    v12 = -1LL;
    Instance = v6(v13, 0LL, &pv);
    if ( Instance >= 0 )
      Instance = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a2, v7);
  }
  if ( *((_BYTE *)this + 208) )
  {
    CImageWithHistorySetting::UpdateHistory(this);
    *((_BYTE *)this + 208) = 0;
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)Instance;
}
