/*
 * XREFs of ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnBCMStartupGracePeriodExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?GetPLMExemptionStatus@CApplicationManager@@QEAA?AW4_PLM_EXEMPTION@@PEAVCApplication@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?ProcessPendingPLMExemptionChange@CApplication@@IEAAXXZ
 *     ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 *     ?SoundLevelToString@@YAPEAGW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_SS
 *     WPP_SF_SSSSSSS
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::ApplyPBMPolicy(
        CApplicationManager *this,
        struct CApplication *a2,
        unsigned int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int SoundLevel; // eax
  int v10; // r15d
  int v11; // r14d
  int PLMExemptionStatus; // r13d
  const wchar_t *v13; // rbx
  const wchar_t *v14; // rax
  const wchar_t *v15; // r8
  const wchar_t *v16; // r9
  __int64 v17; // r10
  const wchar_t *v18; // r11
  const wchar_t *v19; // rdx
  BOOL v20; // ebx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  const wchar_t *v25; // rax
  __int64 v26; // r10
  _QWORD *v27; // rbx
  __int64 v28; // rcx
  _RTL_CRITICAL_SECTION *v30; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+A0h] [rbp+8h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v30 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  EnterCriticalSection(v8);
  v31 = (__int64)v8;
  SoundLevel = CApplicationManager::GetSoundLevel((__int64)this, (__int64)a2, 0);
  v10 = SoundLevel;
  if ( *((_DWORD *)a2 + 156) )
  {
    v11 = *((_DWORD *)a2 + 157);
  }
  else
  {
    v11 = SoundLevel;
  }
  PLMExemptionStatus = CApplicationManager::GetPLMExemptionStatus((__int64)this, (__int64)a2, SoundLevel);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v13 = L"(override)";
    SoundLevelToString(v11);
    v14 = SoundLevelToString(v10);
    v19 = L"(override)";
    if ( !*((_DWORD *)a2 + 156) )
    {
      v19 = L" ";
    }
    if ( !*((_DWORD *)a2 + 158) )
    {
      v13 = L" ";
    }
    WPP_SF_SSSSSSS(
      *(_QWORD *)(v17 + 16),
      (__int64)v19,
      (__int64)v15,
      *((const wchar_t **)a2 + 3),
      v14,
      v13,
      v15,
      v19,
      v16,
      v18);
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  if ( a3 )
  {
    do
    {
      v20 = 0;
      v21 = a3 & 7;
      if ( v21 == 1 )
      {
        v24 = *((_DWORD *)a2 + 54);
        LOBYTE(v20) = v24 == 0;
        *((_DWORD *)a2 + 54) = v11;
        if ( v24 == v11 )
        {
          if ( a4 )
          {
            CApplication::RecalculateVolume((__int64)a2, 3);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v25 = SoundLevelToString(v11);
            WPP_SF_SS(
              *(_QWORD *)(v26 + 16),
              0xCu,
              &WPP_779210261cfa344ddffcdd5800459f11_Traceguids,
              *((const wchar_t **)a2 + 3),
              v25);
          }
          if ( v20 != (v11 == 0) )
          {
            CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)g_ApplicationManager, *((_DWORD *)a2 + 53), 3);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
          v31 = (__int64)a2 + 32;
          v27 = (_QWORD *)*((_QWORD *)a2 + 9);
          while ( v27 )
          {
            v28 = v27[2];
            v27 = (_QWORD *)*v27;
            if ( !*(_DWORD *)(v28 + 456) )
            {
              CProcess::RecalculateVolume(v28, 3);
            }
          }
          CApplication::NotifyVolumePolicyChange(a2);
          if ( a2 != (struct CApplication *)-32LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 224));
          *((_DWORD *)a2 + 68) = 1;
          v31 = 0LL;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids);
          }
          v31 = -4400000LL;
          (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64 *, _QWORD, _DWORD))(*(_QWORD *)ThreadPool
                                                                                               + 24LL))(
            ThreadPool,
            *((_QWORD *)a2 + 33),
            &v31,
            0LL,
            0);
          if ( a2 != (struct CApplication *)-224LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 224));
          }
        }
      }
      else
      {
        v22 = v21 - 2;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 == 1 )
            {
              Sleep(0xAu);
            }
          }
          else
          {
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
            *((_DWORD *)a2 + 95) = PLMExemptionStatus;
            if ( PLMExemptionStatus == 1 )
            {
              v20 = *((_DWORD *)a2 + 68) != 0;
            }
            if ( a2 != (struct CApplication *)-336LL )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
            }
            if ( !v20 )
            {
              CApplication::ProcessPendingPLMExemptionChange(a2);
            }
          }
        }
        else
        {
          EnterCriticalSection((LPCRITICAL_SECTION)a2 + 7);
          *((_DWORD *)a2 + 81) = v10;
          if ( v10 < *((_DWORD *)a2 + 82) )
          {
            v20 = *((_DWORD *)a2 + 68) != 0;
          }
          if ( a2 != (struct CApplication *)-280LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)a2 + 7);
          }
          if ( !v20 )
          {
            CApplication::ProcessPendingSoundLevelNotification(a2);
          }
        }
      }
      a3 >>= 3;
    }
    while ( a3 );
    v8 = v30;
  }
  if ( !v10 && !v11 )
  {
    if ( PLMExemptionStatus == 1 )
    {
      *((_DWORD *)a2 + 155) = 1;
      *((_DWORD *)a2 + 160) = 1;
      *((_DWORD *)a2 + 161) = 1;
    }
    else
    {
      if ( *((_DWORD *)a2 + 155) == 6 )
      {
        goto LABEL_62;
      }
      *((_DWORD *)a2 + 155) = 6;
    }
    *((_QWORD *)a2 + 79) = 1LL;
    *((_QWORD *)a2 + 78) = 1LL;
  }
LABEL_62:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
