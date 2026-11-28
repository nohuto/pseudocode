/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180599C18
 * Callers:
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180066AA0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180595A70 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096200 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPt.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010BBB4 (--1-$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801177E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::_TogglePinned(__int64 a1, unsigned int a2)
{
  __int64 *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 24) + 128LL))(
                           a1 + 24,
                           *(_QWORD *)(a1 + 96),
                           0LL,
                           a2);
  }
  else
  {
    v11 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>(&v11);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      v6 = v11;
      v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
      v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IContextMenuPresenterForSpotlight>>(&v10);
      Instance = v7(v6, &SID_PinManager, &GUID_d75f625f_6df9_4874_970d_17cbf846f00d, v8);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
                     v10,
                     *(_QWORD *)(a1 + 96),
                     a2);
      Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v11);
  }
  return (unsigned int)Instance;
}
