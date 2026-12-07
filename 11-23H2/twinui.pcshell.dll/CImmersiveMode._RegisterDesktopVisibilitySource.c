/*
 * XREFs of ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@@@QEAAJ_K0@Z
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_ddddd
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMode::_RegisterDesktopVisibilitySource(CImmersiveMode *this, IUnknown *a2)
{
  int v4; // edi
  unsigned __int64 i; // rbx
  void *v6; // rax
  void *v7; // r8
  HWND *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HWND **v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-60h]
  __int64 v16; // [rsp+28h] [rbp-58h]
  void *ppvOut; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+4Ch] [rbp-34h] BYREF
  void *v20; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-28h] BYREF
  int v22[4]; // [rsp+68h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
         &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
         &ppvOut);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    for ( i = 0LL; i < *((_QWORD *)this + 55); ++i )
    {
      if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 54) + 8 * i), a2) )
      {
        v4 = -2147467260;
      }
    }
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v4 >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v20);
      v4 = CDesktopVisibilityChangeHelper::s_CreateInstance(
             (struct IDesktopVisibilityChangesNotification *)(((unsigned __int64)this + 152) & -(__int64)(this != 0LL)),
             (const struct _GUID *)((char *)this + 152),
             &v20);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64, void *, int *))(*(_QWORD *)ppvOut + 32LL))(
               ppvOut,
               1LL,
               v20,
               &v19);
        if ( v4 < 0 )
        {
          goto LABEL_32;
        }
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL, &v18);
        if ( v4 < 0 )
        {
          goto LABEL_32;
        }
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v6 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
        v21[0] = v6;
        v8 = v6
           ? (HWND *)CImmersiveMode::CDesktopVisibilityChangeSource::CDesktopVisibilityChangeSource(
                       (__int64)v6,
                       a2,
                       v19,
                       v18 != 0,
                       *((struct IUnknown **)this + 48),
                       *((_DWORD *)this + 84))
           : 0LL;
        if ( v8 )
        {
          v4 = 0;
          v9 = *((_QWORD *)this + 55);
          if ( v9 != *((_QWORD *)this + 57)
            || (v4 = CTSimpleArray<CImmersiveMode::CDesktopVisibilityChangeSource *,4294967294,CTPolicyLocalMem<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardCompareHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardMergeHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>>::_EnsureCapacity(
                       (__int64)this + 432,
                       v9 + 1,
                       v7),
                v4 >= 0) )
          {
            v10 = *((_QWORD *)this + 55);
            *((_QWORD *)this + 55) = v10 + 1;
            v11 = (HWND **)(*((_QWORD *)this + 54) + 8 * v10);
            if ( v11 )
            {
              *v11 = v8;
            }
          }
        }
        else
        {
          v4 = -2147024882;
        }
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( v4 >= 0 )
        {
          v8 = 0LL;
          v21[1] = 0LL;
          CImmersiveMode::_HandleDesktopVisibilityChange(this, a2, v18 != 0, 1);
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && ((int (__fastcall *)(IUnknown *, int *))a2->lpVtbl[3].QueryInterface)(a2, v22) >= 0
            && ((int (__fastcall *)(IUnknown *, _QWORD *))a2->lpVtbl[1].QueryInterface)(a2, v21) >= 0
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            LODWORD(v16) = v22[2];
            LODWORD(v15) = v22[1];
            WPP_SF_ddddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, v22[0], v15, v16, v22[3], LODWORD(v21[0]));
          }
        }
        if ( v8 )
        {
          CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'(v8);
        }
        if ( v4 < 0 )
        {
LABEL_32:
          if ( v19 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
          }
        }
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
