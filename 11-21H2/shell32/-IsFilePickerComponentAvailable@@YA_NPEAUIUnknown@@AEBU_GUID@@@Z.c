/*
 * XREFs of ?IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800C49B4
 * Callers:
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800C2474 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall IsFilePickerComponentAvailable(IUnknown *punk, const struct _GUID *a2)
{
  __int64 *v3; // rbx
  int v4; // ecx
  bool v5; // bl
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 1;
  v9 = 0LL;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v9, v10);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v3);
  if ( IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, (void **)v3) >= 0
    && v9 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v9 + 200LL))(v9, &CLSID_CommandFolder, &v8);
    v4 = v8;
    if ( v7 < 0 )
      v4 = 0;
    v8 = v4;
  }
  else
  {
    v4 = v8;
  }
  v5 = v4 != 0;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v9);
  return v5;
}
