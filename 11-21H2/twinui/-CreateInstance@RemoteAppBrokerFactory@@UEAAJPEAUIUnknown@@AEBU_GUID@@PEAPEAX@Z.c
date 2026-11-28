/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x18035B5FC (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemo.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z @ 0x18035B794 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresent_ea_18035B794.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18040F17C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RemoteAppBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rax
  int CallingProcessType; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  char *v14; // rbx
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // rcx
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rax
  RemoteAppImmersiveIconBroker **v19; // rbx
  RemoteAppImmersiveIconBroker *v20; // rcx
  int v21[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IPrivilegedWindowingOperations *v23; // [rsp+58h] [rbp+20h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 24LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 28LL;
    goto LABEL_3;
  }
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  if ( !v10 )
  {
    CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v23, 0LL);
    v7 = CallingProcessType;
    if ( CallingProcessType < 0 )
    {
      v12 = (unsigned int)CallingProcessType;
      v13 = 78LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)v12);
      v8 = 35LL;
      goto LABEL_3;
    }
    if ( (_DWORD)v23 != 2 )
    {
      v7 = -2147024891;
      v13 = 79LL;
      v12 = 2147942405LL;
      goto LABEL_13;
    }
    v14 = (char *)this + 16;
    v15 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 2);
    if ( !v15 )
    {
      v23 = (struct IPrivilegedWindowingOperations *)*((_QWORD *)this + 5);
      *(_QWORD *)v21 = *((_QWORD *)this + 4);
      v16 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *>(
              (RemoteAppPrivilegedOperationBroker **)this + 2,
              (struct IPrivilegedPresentationOperations **)v21,
              &v23);
      if ( v16 < 0 )
      {
        v17 = 41LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v16);
        return (unsigned int)v16;
      }
      v15 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v14;
    }
    v7 = (**v15)(v15, a3, a4);
    if ( v7 < 0 )
    {
      v8 = 43LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
    v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  if ( !v18 )
  {
    v19 = (RemoteAppImmersiveIconBroker **)((char *)this + 24);
    v20 = (RemoteAppImmersiveIconBroker *)*((_QWORD *)this + 3);
    if ( !v20 )
    {
      v16 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>(v19);
      if ( v16 < 0 )
      {
        v17 = 49LL;
        goto LABEL_17;
      }
      v20 = *v19;
    }
    v7 = (**(__int64 (__fastcall ***)(RemoteAppImmersiveIconBroker *, const struct _GUID *, void **))v20)(v20, a3, a4);
    if ( v7 < 0 )
    {
      v8 = 51LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return 2147500034LL;
}
