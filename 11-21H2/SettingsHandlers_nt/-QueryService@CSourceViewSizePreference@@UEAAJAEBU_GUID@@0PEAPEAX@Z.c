/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180180690
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSourceViewSizePreference::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int32 Service; // ebx
  unsigned int (__fastcall ***v8)(char *, const struct _GUID *, void **); // rdi
  unsigned int (__fastcall *v9)(char *, const struct _GUID *, void **); // rbx
  __int64 *v10; // rax
  IUnknown *v11; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_LaunchSourceViewSizePreference.Revision
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority )
  {
    return (**(this - 5))((char *)this - 40, a3, a4);
  }
  else
  {
    v8 = this - 5;
    punk = 0LL;
    v9 = (*(this - 5))[4];
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&punk);
    v9((char *)v8, &GUID_00000000_0000_0000_c000_000000000046, (void **)v10);
    Service = IUnknown_QueryService(punk, a2, a3, a4);
    v11 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
  }
  return Service;
}
