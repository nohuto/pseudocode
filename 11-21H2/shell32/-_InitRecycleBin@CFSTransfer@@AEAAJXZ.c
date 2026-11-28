/*
 * XREFs of ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1804CB978
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1804C8794 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1804C9D40 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804CBC54 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::_InitRecycleBin(CFSTransfer *this)
{
  HRESULT Instance; // ebx
  IUnknown **v2; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  Instance = 0;
  v2 = (IUnknown **)((char *)this + 840);
  if ( !*((_QWORD *)this + 105) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RecycleBinManager,
                 0LL,
                 &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                 (void **)&punk);
    if ( Instance >= 0 )
    {
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v6) < 0
        || (Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
                         v6,
                         *((unsigned int *)this + 46)),
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
            Instance >= 0) )
      {
        IUnknown_Set(v2, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)Instance;
}
