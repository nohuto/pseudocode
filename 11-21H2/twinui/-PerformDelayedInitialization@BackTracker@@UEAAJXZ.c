/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18002FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18001220C (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18002EF84 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this, __int64 a2, __int64 a3)
{
  BackTracker *v4; // rbx
  char v5; // r12
  __int64 *v6; // rdi
  HRESULT Service; // eax
  unsigned __int32 v8; // edi
  _QWORD *v9; // r15
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rsi
  __int64 (__fastcall *v13)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rdi
  int Instance; // eax
  const struct _GUID *v15; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v21; // [rsp+68h] [rbp+10h] BYREF
  char v22; // [rsp+70h] [rbp+18h] BYREF

  v4 = (BackTracker *)((char *)this - 24);
  v5 = 1;
  v6 = *(__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((char *)this + 488, &v22, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)v6);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 134LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_23;
  }
  v9 = (_QWORD *)((char *)this + 496);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 62);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)this + 62);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 136LL;
    goto LABEL_22;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v9 + 24LL))(
              *v9,
              ((unsigned __int64)this + 96) & -(__int64)(v4 != 0LL),
              (char *)this + 544);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 137LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 65);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)this + 65);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 139LL;
    goto LABEL_22;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 65) + 24LL))(
              *((_QWORD *)this + 65),
              ((unsigned __int64)this + 104) & -(__int64)(v4 != 0LL),
              (char *)this + 556);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 140LL;
    goto LABEL_22;
  }
  v10 = *v9;
  v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)*v9 + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 73);
  Service = v11(v10, (char *)this + 576, (char *)this + 584);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 143LL;
    goto LABEL_22;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 64) + 24LL))(
              *((_QWORD *)this + 64),
              &v20);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 148LL;
    goto LABEL_22;
  }
  Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v20);
  v8 = Service;
  if ( Service < 0 )
  {
    v17 = 149LL;
    goto LABEL_22;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*v9;
  v21 = 0LL;
  v13 = **v12;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v21);
  Instance = v13(v12, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, &v21);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v18 = 153LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 67);
    Instance = LauncherContract_CreateInstance(
                 v21,
                 *((struct IImmersiveMonitorManager **)this + 60),
                 v15,
                 (void **)this + 67);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      v8 = 0;
      goto LABEL_12;
    }
    v18 = 154LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v21);
  if ( v5 )
LABEL_23:
    BackTracker::Destroy(v4);
  return v8;
}
