/*
 * XREFs of ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplicationInternal@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z
 *     ?_IsMultimon@CApplicationManager@@AEBA_NXZ
 *     ?_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_ShouldAlwaysDismissImmersiveRealm@CApplicationManager@@AEBA_NPEAUHWND__@@@Z
 *     ?_ShouldKeepImmersiveRealmStatusQuo@CApplicationManager@@AEBA_NPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=22
void __fastcall CApplicationManager::_HandleActivation2(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  HWND v10; // r15
  bool v11; // si
  unsigned int v12; // ebx
  unsigned __int64 v13; // rbx
  __int64 *v14; // rcx
  __int64 v15; // rax
  IUnknown *v16; // rax
  void *v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  unsigned __int64 i; // rbx
  __int64 v21; // rbx
  __int64 v22; // r12
  PSRWLOCK v23; // rsi
  IUnknown *Ptr; // r13
  __int64 v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rsi
  void (__fastcall *v28)(__int64, GUID *, IUnknown **); // rbx
  HRESULT v29; // ebx
  IUnknown *v30; // rcx
  IUnknown *v31; // r11
  __int64 v32; // rcx
  __int64 v33; // rax
  NTSTATUS v34; // eax
  IUnknown *v35; // rcx
  void *v36; // rcx
  __int64 *AddressOf; // rax
  __int64 v38; // rsi
  int (__fastcall *v39)(__int64, HWND, GUID *, GUID *, IUnknown **); // rbx
  IUnknown *v40; // rbx
  IMalloc *v41; // r8
  unsigned __int64 v42; // rcx
  __int64 *v43; // rdx
  IUnknown **p_punk; // rcx
  IUnknown *v45; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rsi
  __int64 *v47; // rax
  IUnknown *v48; // rbx
  IMalloc *v49; // r8
  unsigned __int64 v50; // rcx
  IUnknown **v51; // rdx
  int ExplicitScope; // [rsp+20h] [rbp-E0h]
  IUnknown *v53; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  struct IObjectArray *v62; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v63; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v64; // [rsp+94h] [rbp-6Ch]
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+9Ch] [rbp-64h]
  __int64 v67; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v68; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-38h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+D0h] [rbp-30h]
  __int64 v73[2]; // [rsp+D8h] [rbp-28h] BYREF
  HWND v74; // [rsp+E8h] [rbp-18h] BYREF
  int v75; // [rsp+F0h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v76; // [rsp+F8h] [rbp-8h]
  int v77; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  void *ppvOut; // [rsp+160h] [rbp+60h] BYREF
  IUnknown *v80; // [rsp+168h] [rbp+68h]
  int Buffer; // [rsp+170h] [rbp+70h] BYREF
  int v82; // [rsp+178h] [rbp+78h]

  Buffer = a3;
  v65 = 0;
  if ( a1 )
  {
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 392);
  }
  else
  {
    v6 = 0LL;
  }
  lpCriticalSection = v6;
  v76 = v6;
  v66 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v77 = v66;
  v10 = *(HWND *)(a2 + 8);
  v11 = 1;
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    v67 = 0LL;
    v12 = 0;
    if ( !*(_BYTE *)(a2 + 20) && !*(_BYTE *)(a2 + 21) )
    {
      v12 = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                              `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                              v7,
                              v8,
                              v9) )
      {
        if ( !CApplicationManager::_ShouldKeepImmersiveRealmStatusQuo((CApplicationManager *)a1, v10) )
        {
          v12 = 3;
        }
      }
      else
      {
        AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v67);
        CApplicationManager::_MonitorFromWindow((CApplicationManager *)a1, v10, (struct IImmersiveMonitor **)AddressOf);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                            v7,
                            v8,
                            v9) )
    {
      if ( CApplicationManager::_ShouldAlwaysDismissImmersiveRealm((CApplicationManager *)a1, v10)
        || (*(int (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 536) + 56LL))(
             *(_QWORD *)(a1 + 536),
             v10,
             v12) < 0
        || !CApplicationManager::_IsMultimon((CApplicationManager *)a1)
        || *(_DWORD *)(a2 + 24) != 1 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      if ( v10 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752))
        || v10 == (HWND)1
        || (*(int (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 536) + 56LL))(
             *(_QWORD *)(a1 + 536),
             v10,
             v12) < 0
        || v67
        && !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 536) + 32LL))(
              *(_QWORD *)(a1 + 536),
              v10) )
      {
        goto LABEL_12;
      }
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 560) + 32LL))(*(_QWORD *)(a1 + 560), &v63);
      if ( v63 <= 1 || *(_DWORD *)(a2 + 24) != 1 )
      {
        goto LABEL_12;
      }
    }
    v11 = CApplicationManager::_ShouldKeepImmersiveRealmStatusQuo((CApplicationManager *)a1, v10) == 0;
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
  }
  ppv = 0LL;
  v53 = 0LL;
  v13 = 0LL;
  v68 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 2 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v53);
    v74 = v10;
    v75 = 2;
    if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(a1, (__int64 *)&v74, &v53, &v68) < 0 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppv);
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, void **))(**(_QWORD **)(a1 + 576) + 32LL))(
        *(_QWORD *)(a1 + 576),
        0LL,
        &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
        &ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppv);
      IUnknown_GetSite(v53, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
    }
    v13 = v68;
  }
  v14 = *(__int64 **)(a1 + 592);
  v15 = *v14;
  if ( *(_DWORD *)(a2 + 16) == 3 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(v15 + 40))(v14, *(_QWORD *)(a2 + 8));
  }
  else
  {
    (*(void (**)(void))(v15 + 48))();
  }
  *(_QWORD *)(a1 + 488) = v10;
  *(_DWORD *)(a1 + 504) = a3;
  v16 = v53;
  if ( v53 )
  {
    Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::operator=((__int64 *)(a1 + 512), (__int64)v53);
    v16 = v53;
  }
  if ( *(_DWORD *)(a2 + 16) != 2 || v16 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 528) + 40LL))(
      *(_QWORD *)(a1 + 528),
      *(unsigned int *)(a2 + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, bool))(**(_QWORD **)(a1 + 528) + 88LL))(
      *(_QWORD *)(a1 + 528),
      *(unsigned int *)(a2 + 24),
      v11);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 520) + 24LL))(
    *(_QWORD *)(a1 + 520),
    *(unsigned int *)(a2 + 24),
    *(unsigned int *)(a2 + 16),
    *(unsigned __int8 *)(a2 + 28));
  v17 = ppv;
  if ( ppv && v53 )
  {
    if ( (*(int (__fastcall **)(void *, IUnknown *, HWND, _QWORD, int, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           v53,
           v10,
           0LL,
           2,
           0LL) >= 0
      && v13 )
    {
      CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionNewActiveApp(
        a1 + 624,
        (__int64 *)&v53,
        v13);
    }
    v17 = ppv;
  }
  if ( *(_DWORD *)(a2 + 16) == 2 )
  {
    if ( !v53 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 40LL))(v17, 4LL);
    }
  }
  else
  {
    if ( v17 )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, void **))(**(_QWORD **)(a1 + 576) + 32LL))(
           *(_QWORD *)(a1 + 576),
           0LL,
           &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
           &ppv) >= 0 )
    {
      if ( v11 )
      {
        v18 = *(unsigned int *)(a2 + 24);
      }
      else
      {
        v18 = 0LL;
      }
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 4LL, v18);
    }
  }
  v62 = 0LL;
  v57 = 0LL;
  v82 = 0xFFFF;
  LOBYTE(v13) = 1;
  LODWORD(v80) = v13;
  if ( GetShellWindow() == v10
    || (unsigned int)GetPropW(v10, L"MultimonitorActivationException")
    || (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752)) == v10 )
  {
    LODWORD(v80) = v10 != (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752));
    goto LABEL_41;
  }
  pv = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  if ( v53 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v57);
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v53->lpVtbl->QueryInterface)(
      v53,
      &GUID_8b14e88b_5663_4caf_b196_c31479262831,
      &v57);
    v56 = 0LL;
    v45 = v53;
    AddRef = v53->lpVtbl[19].AddRef;
    v47 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v56);
    ((void (__fastcall *)(IUnknown *, __int64 *))AddRef)(v45, v47);
    v48 = v56;
    punk = v56;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&punk);
    v50 = v59;
    if ( v59 == v61 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
                  (__int64)&pv,
                  v59 + 1,
                  v49) < 0 )
      {
LABEL_120:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
        p_punk = &v56;
LABEL_100:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)p_punk);
        goto LABEL_34;
      }
      v50 = v59;
    }
    v59 = v50 + 1;
    v51 = (IUnknown **)((char *)pv + 8 * v50);
    if ( v51 )
    {
      *v51 = 0LL;
      if ( v51 != &punk )
      {
        *v51 = v48;
        punk = 0LL;
      }
    }
    goto LABEL_120;
  }
  v19 = *(_DWORD *)(a2 + 16);
  if ( v19 == 1 )
  {
    (*(void (__fastcall **)(_QWORD, HWND, LPVOID *))(**(_QWORD **)(a1 + 536) + 48LL))(*(_QWORD *)(a1 + 536), v10, &pv);
    goto LABEL_34;
  }
  if ( v19 == 2 )
  {
    goto LABEL_136;
  }
  if ( *(_DWORD *)(a2 + 24) != 1 && *(_DWORD *)(a2 + 24) != 8 )
  {
    punk = 0LL;
    v38 = *(_QWORD *)(a1 + 560);
    v39 = *(int (__fastcall **)(__int64, HWND, GUID *, GUID *, IUnknown **))(*(_QWORD *)v38 + 88LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
    if ( v39(v38, v10, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk) < 0 )
    {
LABEL_97:
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 568) + 64LL))(
             *(_QWORD *)(a1 + 568),
             v10) )
      {
        v82 = 65534;
      }
      p_punk = &punk;
      goto LABEL_100;
    }
    v40 = punk;
    v56 = punk;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v56);
    v42 = v59;
    if ( v59 == v61 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
                  (__int64)&pv,
                  v59 + 1,
                  v41) < 0 )
      {
LABEL_96:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
        goto LABEL_97;
      }
      v42 = v59;
    }
    v59 = v42 + 1;
    v43 = (__int64 *)((char *)pv + 8 * v42);
    if ( v43 )
    {
      *v43 = 0LL;
      if ( v43 != (__int64 *)&v56 )
      {
        *v43 = (__int64)v40;
        v56 = 0LL;
      }
    }
    goto LABEL_96;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
  if ( (int)CApplicationManager::_GetMonitorObjectArray((CApplicationManager *)a1, &pv, &v62, &ppvOut) >= 0 )
  {
    if ( (_BYTE)ppvOut && v53 )
    {
      Buffer = 8;
    }
    goto LABEL_36;
  }
LABEL_136:
  LOBYTE(v80) = 0;
LABEL_36:
  if ( pv )
  {
    for ( i = 0LL; i < v59; ++i )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)pv + i);
    }
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v59 = 0LL;
  v61 = 0LL;
LABEL_41:
  v21 = (__int64)v10;
  v71 = (__int64)v10;
  v22 = v57;
  if ( !v57 && v10 )
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 536) + 112LL))(*(_QWORD *)(a1 + 536), v10);
    v71 = v21;
    v22 = v57;
  }
  v73[0] = v22;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v73);
  v73[1] = v21;
  v23 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = (IUnknown *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
  if ( Ptr )
  {
    v69 = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    ((void (__fastcall *)(IUnknown *))Ptr->lpVtbl->AddRef)(Ptr);
    v70[0] = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v70);
    v70[1] = v21;
    v64 = (unsigned int)v23[15].Ptr;
    v25 = 0LL;
    v26 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v27 = v26;
    if ( v26 )
    {
      *((_DWORD *)v26 + 3) = 1;
      *v26 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      v27[2] = 0LL;
      if ( v27 + 2 == &v69 )
      {
        Ptr = 0LL;
      }
      else
      {
        v27[2] = Ptr;
        Ptr = 0LL;
        v69 = 0LL;
      }
      v27[3] = 0LL;
      if ( v27 + 3 != v70 )
      {
        v27[3] = v22;
        v70[0] = 0LL;
      }
      v27[4] = v71;
      *v27 = off_1807A1B20;
      v25 = (__int64)v27;
    }
    else
    {
      Ptr = 0LL;
    }
    SHTaskPoolQueueTask(3LL, 2LL, v64, 0LL, v25, 0LL);
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v70);
    if ( v69 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v69 + 16LL))(v69);
    }
  }
  if ( (_BYTE)v80 )
  {
    v80 = Ptr;
    ppvOut = Ptr;
    punk = Ptr;
    v65 = 2;
    v28 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(a1 + 48) + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v28(a1 + 48, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v29 = IUnknown_QueryService(punk, &IID_ISyncIAMEventHandler, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138, &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( v29 < 0 )
    {
      v31 = v80;
      v30 = (IUnknown *)ppvOut;
    }
    else
    {
      v30 = (IUnknown *)ppvOut;
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        v30 = (IUnknown *)ppvOut;
      }
      v31 = v30;
      v80 = v30;
      v29 = (int)Ptr;
    }
    if ( v30 )
    {
      ppvOut = Ptr;
      ((void (__fastcall *)(IUnknown *))v30->lpVtbl->Release)(v30);
      v31 = v80;
    }
    if ( v29 >= 0 )
    {
      ((void (__fastcall *)(IUnknown *, struct IObjectArray *, __int64, __int64, _DWORD, int, int))v31->lpVtbl[1].QueryInterface)(
        v31,
        v62,
        a1 + 248,
        v57,
        *(_DWORD *)(a2 + 24),
        Buffer,
        v82);
      v31 = v80;
    }
    if ( v31 )
    {
      v80 = Ptr;
      ((void (__fastcall *)(IUnknown *))v31->lpVtbl->Release)(v31);
    }
  }
  if ( *(_BYTE *)(a1 + 480) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 552) + 48LL))(*(_QWORD *)(a1 + 552));
  }
  v32 = *(_QWORD *)(a1 + 512);
  if ( v32 )
  {
    *(_QWORD *)(a1 + 512) = Ptr;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  *(_DWORD *)(a1 + 504) = (_DWORD)Ptr;
  v33 = *(_QWORD *)(a1 + 488);
  if ( v33 != 1 )
  {
    *(_QWORD *)(a1 + 496) = v33;
  }
  *(_QWORD *)(a1 + 488) = Ptr;
  *(_BYTE *)(a1 + 480) = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 528) + 48LL))(
    *(_QWORD *)(a1 + 528),
    *(unsigned int *)(a2 + 24));
  *(_QWORD *)(a1 + 768) = v10;
  Buffer = (int)Ptr;
  v34 = RtlPublishWnfStateData(WNF_SHEL_WINDOW_ACTIVATED, 0LL, &Buffer, 4u, Ptr) | 0x10000000;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      865LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v34,
      ExplicitScope);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v73);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v57);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
  v35 = v53;
  if ( v53 )
  {
    v53 = Ptr;
    ((void (__fastcall *)(IUnknown *))v35->lpVtbl->Release)(v35);
  }
  v36 = ppv;
  if ( ppv )
  {
    ppv = Ptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  if ( v66 >= 0 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
