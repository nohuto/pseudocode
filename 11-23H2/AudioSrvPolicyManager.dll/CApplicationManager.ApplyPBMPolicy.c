/*
 * XREFs of ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?OnBCMStartupGracePeriodExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 *     ?ExecutePBMActions@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@IH@Z
 *     ?GetPLMExemptionStatus@CApplicationManager@@QEAA?AW4_PLM_EXEMPTION@@PEAVCApplication@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?GetTotalActiveRenderStreamCount@CApplication@@QEAAIXZ
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsInPlmSponsoredGracePeriod@CApplication@@QEAAHXZ
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?SoundLevelToString@@YAPEAGW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     WPP_SF_SSSSSSS
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::ApplyPBMPolicy(
        CApplicationManager *this,
        struct CApplication *a2,
        unsigned int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // esi
  __int64 v10; // rsi
  int v11; // r12d
  int PLMExemptionStatus; // ebp
  const wchar_t *v13; // r13
  const wchar_t *v14; // rax
  const wchar_t *v15; // r8
  const wchar_t *v16; // r9
  __int64 v17; // r10
  const wchar_t *v18; // r11
  const wchar_t *v19; // rdx

  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  EnterCriticalSection(v8);
  EnterCriticalSection(v8);
  if ( *((_DWORD *)a2 + 158) )
  {
    v9 = *((_DWORD *)a2 + 159);
    goto LABEL_20;
  }
  if ( *((_DWORD *)a2 + 52) )
  {
    v9 = 2;
    goto LABEL_20;
  }
  v10 = (int)CApplication::Category((__int64)a2);
  if ( (unsigned int)CApplication::IsMutedForSleep(a2) )
  {
    v9 = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(a2) )
  {
    v9 = 2;
    goto LABEL_20;
  }
  if ( CApplication::IsUnrestrictedBackgroundAudioCapable(a2)
    && ((unsigned int)CApplication::GetTotalActiveRenderStreamCount(a2)
     || (unsigned int)CApplication::IsInPlmSponsoredGracePeriod(a2)) )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)CApplication::IsBackgroundMediaRecordingCapable(a2) )
  {
    goto LABEL_47;
  }
  if ( (unsigned int)CApplication::GetTotalActiveCaptureStreamCount(a2) )
  {
LABEL_12:
    v9 = 2;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::IsInPlmSponsoredGracePeriod(a2) )
  {
    v9 = 2;
  }
  else
  {
LABEL_47:
    if ( dword_180051280[v10] )
    {
      v9 = 2 - ((unsigned int)CApplication::HasDuckedStream(a2) != 0);
    }
    else
    {
      v9 = 0;
    }
  }
LABEL_20:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  if ( *((_DWORD *)a2 + 156) )
  {
    v11 = *((_DWORD *)a2 + 157);
  }
  else
  {
    v11 = v9;
  }
  PLMExemptionStatus = CApplicationManager::GetPLMExemptionStatus((__int64)this, (__int64)a2, v9);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v13 = L"(override)";
    SoundLevelToString(v11);
    v14 = SoundLevelToString(v9);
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
  CApplication::ExecutePBMActions((__int64)a2, v9, v11, PLMExemptionStatus, a3, a4);
  if ( !v9 && !v11 )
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
        goto LABEL_42;
      }
      *((_DWORD *)a2 + 155) = 6;
    }
    *((_QWORD *)a2 + 79) = 1LL;
    *((_QWORD *)a2 + 78) = 1LL;
  }
LABEL_42:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
