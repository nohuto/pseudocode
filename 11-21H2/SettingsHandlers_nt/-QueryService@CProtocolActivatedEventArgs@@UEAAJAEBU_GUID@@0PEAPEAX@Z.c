/*
 * XREFs of ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180187200
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProtocolActivatedEventArgs::QueryService(
        CProtocolActivatedEventArgs *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rdi
  void (__fastcall *v8)(char *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  unsigned __int32 Service; // ebx
  IUnknown *v11; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v7 = (char *)this + 16;
  punk = 0LL;
  v8 = *(void (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this + 2) + 32LL);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&punk);
  v8(v7, &GUID_00000000_0000_0000_c000_000000000046, v9);
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v11 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
  }
  return Service;
}
