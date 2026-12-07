/*
 * XREFs of ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ
 *     ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldTreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_AnalyzeShellNotification(
        CApplicationManager *this,
        struct CApplicationManager::HSHELL_DATA *a2)
{
  unsigned __int8 v4; // r14
  HWND v5; // rbx
  HWND v6; // r12
  HWND v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  HWND v14; // rdx
  unsigned __int16 **v15; // r8
  int *v16; // r9
  int *v17; // rsi
  int v18; // ecx
  ShellManagedWindowHelper *v19; // rbx
  int *v20; // r9
  unsigned int v21; // eax
  RTL_SRWLOCK *v22; // rbx
  int v23; // ecx
  int First; // eax
  int v25; // ecx
  __int64 v26; // rcx
  CApplicationManager *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  HWND v32; // rbx
  bool v33; // al
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // edx
  HWND VisibleRootOwner; // rax
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  int v41; // [rsp+38h] [rbp-38h] BYREF
  __int64 v42; // [rsp+40h] [rbp-30h] BYREF
  int v43; // [rsp+48h] [rbp-28h]
  PSRWLOCK v44; // [rsp+50h] [rbp-20h] BYREF
  __int64 v45; // [rsp+58h] [rbp-18h] BYREF
  int v46; // [rsp+60h] [rbp-10h]
  int v47; // [rsp+64h] [rbp-Ch]

  if ( ((*(_QWORD *)a2 - 18LL) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    return 1;
  }
  v4 = 0;
  v5 = (HWND)*((_QWORD *)a2 + 1);
  if ( dword_18098F328 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18098F328);
    if ( dword_18098F328 == -1 )
    {
      word_18098D8D8 = GetClassInfoW(0LL, L"Ghost", &WndClass);
      Init_thread_footer(&dword_18098F328);
    }
  }
  v6 = 0LL;
  if ( (unsigned __int16)GetClassLongW(v5, -32) == word_18098D8D8 )
  {
    if ( ((*(_QWORD *)a2 - 17LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
    {
      v7 = (HWND)*((_QWORD *)a2 + 1);
      *((_QWORD *)a2 + 5) = v7;
      *((_QWORD *)a2 + 1) = HungWindowFromGhostWindow(v7);
    }
    else
    {
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
  {
    v45 = 0x1300000014LL;
    v46 = 23;
    v47 = 32;
    v8 = 0LL;
    while ( *(_QWORD *)a2 != *((_DWORD *)&v45 + v8) )
    {
      if ( (unsigned __int64)++v8 >= 4 )
      {
        *((_QWORD *)a2 + 1) = 0LL;
        break;
      }
    }
  }
  v9 = *((_QWORD *)a2 + 1);
  if ( !v9 || !(unsigned int)GetWindowBand(v9, (__int64)a2 + 24) )
  {
    return v4;
  }
  v10 = *((_QWORD *)a2 + 1);
  if ( (unsigned int)GetWindowBand(v10, (__int64)&v40)
    && (((_DWORD)v40 == 1 || (_DWORD)v40 == 8) && (_DWORD)v40 != 1
     || (_DWORD)v40 == 1 && (unsigned int)IsShellManagedWindow(v10))
    && !GetPropW(*((HWND *)a2 + 1), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
           v11,
           v12,
           v13)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl,
           (__int64)v14,
           (__int64)v15,
           v16) )
    {
      v17 = (int *)((char *)a2 + 16);
      if ( ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(
             *((HWND *)a2 + 1),
             (__int64)v14,
             (__int64)v15,
             v16) )
      {
        *v17 = 3;
        goto LABEL_46;
      }
    }
    else
    {
      v17 = (int *)((char *)a2 + 16);
    }
    *v17 = 2;
  }
  else
  {
    v18 = *((_DWORD *)a2 + 6);
    v19 = (ShellManagedWindowHelper *)*((_QWORD *)a2 + 1);
    if ( ((unsigned int)(v18 - 1) <= 1 || v18 == 16 || GetPropW(*((HWND *)a2 + 1), (LPCWSTR)0xA920))
      && (!(unsigned int)IsShellManagedWindow((__int64)v19)
       || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(v19, v14))
      || GetPropW(*((HWND *)a2 + 1), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") )
    {
      v17 = (int *)((char *)a2 + 16);
      *((_DWORD *)a2 + 4) = 1;
      goto LABEL_46;
    }
    v21 = *((_DWORD *)a2 + 6);
    if ( v21 == 13 )
    {
      v17 = (int *)((char *)a2 + 16);
      *((_DWORD *)a2 + 4) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
        1u,
        (__int64)v15,
        v20);
      v22 = CApplicationManagerUtility::g_pIAMGlobals;
      v44 = CApplicationManagerUtility::g_pIAMGlobals;
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v40 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
      v42 = *((_QWORD *)a2 + 1);
      v43 = 2;
      if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>((__int64)this, &v42, &v40, &v45) >= 0 )
      {
        *v17 = 2;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
    }
    else
    {
      if ( v21 > 0x11 || (v23 = 131344, !_bittest(&v23, v21)) )
      {
        v17 = (int *)((char *)a2 + 16);
        *((_DWORD *)a2 + 4) = 4;
        goto LABEL_46;
      }
      v22 = CApplicationManagerUtility::g_pIAMGlobals;
      v45 = (__int64)CApplicationManagerUtility::g_pIAMGlobals;
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v40 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
      v42 = *((_QWORD *)a2 + 1);
      v43 = 2;
      v17 = (int *)((char *)a2 + 16);
      First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>((__int64)this, &v42, &v40, &v44);
      v25 = 4;
      if ( First >= 0 )
      {
        v25 = 2;
      }
      *v17 = v25;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
    }
    if ( v22 )
    {
      ReleaseSRWLockShared(v22);
    }
  }
LABEL_46:
  *((_BYTE *)a2 + 28) = 0;
  v41 = 0;
  v26 = *((_QWORD *)this + 97);
  if ( v26
    && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v26 + 48LL))(
         v26,
         *((unsigned int *)a2 + 2),
         0LL,
         &v41) >= 0
    && v41 == 1 )
  {
    *((_BYTE *)a2 + 28) = 1;
  }
  v27 = (CApplicationManager *)(unsigned int)*v17;
  v28 = *(_QWORD *)a2;
  if ( (unsigned int)((_DWORD)v27 - 2) <= 1 )
  {
    if ( !*((_BYTE *)a2 + 20) )
    {
      if ( v28 == 32 && CApplicationManagerUtility::IsOwnedWindow(*((CApplicationManagerUtility **)a2 + 1), v14) )
      {
        *((_QWORD *)a2 + 1) = CApplicationManagerUtility::GetVisibleRootOwner(*((HWND *)a2 + 1), 0);
      }
      goto LABEL_84;
    }
    if ( v28 == 21 )
    {
      v38 = 1;
    }
    else
    {
      if ( v28 == 24 )
      {
LABEL_80:
        *((_QWORD *)a2 + 1) = v6;
LABEL_84:
        if ( *((_QWORD *)a2 + 1) )
        {
          *((_BYTE *)a2 + 21) = 1;
          return (int)CApplicationManager::_ComputeApplicationId(v27, (CallerIdentity **)a2, v15) >= 0;
        }
        return v4;
      }
      v38 = 0;
    }
    VisibleRootOwner = CApplicationManagerUtility::GetVisibleRootOwner(*((HWND *)a2 + 1), v38);
    *((_BYTE *)a2 + 20) = 0;
    v6 = VisibleRootOwner;
    goto LABEL_80;
  }
  if ( v28 != 34 )
  {
    if ( (_DWORD)v27 != 1 )
    {
      if ( v28 == 20 )
      {
        if ( *((_QWORD *)a2 + 1) == *((_QWORD *)this + 96) )
        {
          return 1;
        }
      }
      else
      {
        v35 = v28 - 19;
        if ( !v35 )
        {
          return 1;
        }
        v36 = v35 - 4;
        if ( !v36 )
        {
          return 1;
        }
        v37 = v36 - 2;
        if ( !v37 || (unsigned __int64)(v37 - 1) < 2 )
        {
          return 1;
        }
      }
      return 0;
    }
    v29 = v28 - 17;
    if ( v29 )
    {
      v30 = v29 - 3;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          goto LABEL_61;
        }
        if ( v31 != 1 )
        {
          v32 = (HWND)*((_QWORD *)a2 + 1);
          if ( *((_BYTE *)a2 + 20) )
          {
            v33 = (GetWindowLongPtrW(v32, -20) & 0x40000) != 0;
LABEL_63:
            *((_BYTE *)a2 + 21) = v33;
            return 1;
          }
          if ( (GetWindowLongPtrW(v32, -20) & 0x40000) == 0 && (GetWindowLongPtrW(v32, -20) & 0x8000080) != 0 )
          {
LABEL_61:
            v33 = 0;
            goto LABEL_63;
          }
        }
      }
    }
    v33 = 1;
    goto LABEL_63;
  }
  return v4;
}
