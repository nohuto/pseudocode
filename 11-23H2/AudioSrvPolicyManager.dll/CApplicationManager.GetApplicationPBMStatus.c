/*
 * XREFs of ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 * Callers:
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 * Callees:
 *     ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::GetApplicationPBMStatus(
        CApplicationManager *this,
        struct CApplication *a2,
        enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *a3,
        enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *a4,
        enum _PLM_EXEMPTION *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // r15d
  __int64 v11; // r15
  const wchar_t *v12; // rbp
  const wchar_t *v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // r8
  const wchar_t *v16; // r9
  const wchar_t *v17; // r10
  const wchar_t *v18; // r11

  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  EnterCriticalSection(v9);
  if ( *((_DWORD *)a2 + 158) )
  {
    v10 = *((_DWORD *)a2 + 159);
    goto LABEL_20;
  }
  if ( *((_DWORD *)a2 + 52) )
  {
    v10 = 2;
    goto LABEL_20;
  }
  v11 = (int)CApplication::Category((__int64)a2);
  if ( (unsigned int)CApplication::IsMutedForSleep(a2) )
  {
    v10 = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(a2) )
  {
    v10 = 2;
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
    goto LABEL_45;
  }
  if ( (unsigned int)CApplication::GetTotalActiveCaptureStreamCount(a2) )
  {
LABEL_12:
    v10 = 2;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::IsInPlmSponsoredGracePeriod(a2) )
  {
    v10 = 2;
  }
  else
  {
LABEL_45:
    if ( dword_180051280[v11] )
    {
      v10 = 2 - ((unsigned int)CApplication::HasDuckedStream(a2) != 0);
    }
    else
    {
      v10 = 0;
    }
  }
LABEL_20:
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = v10;
  }
  if ( a4 )
  {
    if ( *((_DWORD *)a2 + 156) )
    {
      *(_DWORD *)a4 = *((_DWORD *)a2 + 157);
    }
    else
    {
      *(_DWORD *)a4 = v10;
    }
  }
  if ( a5 )
  {
    *(_DWORD *)a5 = CApplicationManager::GetPLMExemptionStatus((__int64)this, (__int64)a2, v10);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v12 = L"(override)";
    if ( !*((_DWORD *)a2 + 160) )
    {
      v12 = L" ";
    }
    if ( a4 )
    {
      SoundLevelToString(*(_DWORD *)a4);
    }
    v13 = SoundLevelToString(v10);
    if ( !*((_DWORD *)a2 + 158) )
    {
      v17 = L" ";
    }
    WPP_SF_SSSSSSS(*(_QWORD *)(v14 + 16), v14, (__int64)v15, *((const wchar_t **)a2 + 3), v13, v17, v18, v16, v15, v12);
  }
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  return 0LL;
}
