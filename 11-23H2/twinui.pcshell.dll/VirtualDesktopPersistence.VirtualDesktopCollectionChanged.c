/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerActivationHandler@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerActivationHandler@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$tuple@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@W4VirtualDesktopSwitchType@@@std@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktopCollection *a2)
{
  __int64 (__fastcall *v4)(struct IVirtualDesktopCollection *, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  void *v9; // r8
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // eax
  void *v17; // r8
  _OWORD *v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v23; // [rsp+40h] [rbp-49h] BYREF
  struct IObjectArray *v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h]
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int64 v29; // [rsp+70h] [rbp-19h]
  struct tagRECT v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+88h] [rbp-1h] BYREF
  __int64 v32; // [rsp+90h] [rbp+7h]
  __int64 v33; // [rsp+98h] [rbp+Fh]
  __int64 v34[3]; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v35; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v24 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, GUID *, __int64 *))(*(_QWORD *)a2 + 136LL);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerActivationHandler>>((__int64 *)&v24);
  v6 = v4(a2, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 54LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_28;
  }
  v23 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v24->lpVtbl->GetCount)(v24, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 57LL;
    goto LABEL_5;
  }
  v10 = v23;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v11 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
          (__int64)&v26,
          v23,
          v9);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = 60LL;
LABEL_8:
    v13 = (unsigned int)v11;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v13);
    goto LABEL_27;
  }
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &v30,
    v24);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::Iterator(
    (__int64)&v31,
    (__int64)&v30,
    0);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::Iterator(
    (__int64)v34,
    (__int64)&v30,
    v30.right);
  v14 = v27;
  while ( (_DWORD)v31 != LODWORD(v34[0]) || v33 != v34[2] )
  {
    v15 = v32;
    v25 = v32;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 32LL))(v15, &v35);
    v7 = v16;
    if ( v16 < 0 )
    {
      v20 = (unsigned int)v16;
      v21 = 64LL;
      goto LABEL_26;
    }
    v7 = 0;
    if ( v14 != v29
      || (v7 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                 (__int64)&v26,
                 v14 + 1,
                 v17),
          v14 = v27,
          v7 >= 0) )
    {
      v27 = ++v14;
      v18 = (_OWORD *)(v26 + 16 * (v14 - 1));
      if ( !v18 )
      {
        goto LABEL_19;
      }
      *v18 = v35;
    }
    if ( v7 < 0 )
    {
      v20 = (unsigned int)v7;
      v21 = 65LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v20);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v25);
      std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(v34);
      std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(&v31);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v30.left);
      goto LABEL_27;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v25);
    LODWORD(v31) = v31 + 1;
    details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::GetCurrentObject((unsigned int *)&v31);
  }
  std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(v34);
  std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(&v31);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v30.left);
  if ( v14 != v10 )
  {
    v7 = -2147467259;
    v13 = 2147500037LL;
    v12 = 67LL;
    goto LABEL_9;
  }
  LOBYTE(v19) = 1;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const wchar_t *, int, __int64, __int64))(**((_QWORD **)this + 2) + 32LL))(
          *((_QWORD *)this + 2),
          v19,
          0LL,
          L"VirtualDesktopIDs",
          3,
          v26,
          16LL * v23);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = 68LL;
    goto LABEL_8;
  }
LABEL_27:
  CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v26);
LABEL_28:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v24);
  return (unsigned int)v7;
}
