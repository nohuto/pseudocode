/*
 * XREFs of ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@@Z
 * Callers:
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 * Callees:
 *     ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?GetTotalActiveRenderStreamCount@CApplication@@QEAAIXZ
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsInPlmSponsoredGracePeriod@CApplication@@QEAAHXZ
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::GetSoundLevel(__int64 a1, CApplication *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rsi

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *((_DWORD *)a2 + 158) )
  {
    v4 = *((_DWORD *)a2 + 159);
    goto LABEL_20;
  }
  if ( *((_DWORD *)a2 + 52) )
  {
    v4 = 2;
    goto LABEL_20;
  }
  v5 = (int)CApplication::Category((__int64)a2);
  if ( (unsigned int)CApplication::IsMutedForSleep(a2) )
  {
    v4 = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(a2) )
  {
    v4 = 2;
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
    goto LABEL_25;
  }
  if ( (unsigned int)CApplication::GetTotalActiveCaptureStreamCount(a2) )
  {
LABEL_12:
    v4 = 2;
    goto LABEL_20;
  }
  if ( (unsigned int)CApplication::IsInPlmSponsoredGracePeriod(a2) )
  {
    v4 = 2;
  }
  else
  {
LABEL_25:
    if ( dword_180051280[v5] )
    {
      v4 = 2 - ((unsigned int)CApplication::HasDuckedStream(a2) != 0);
    }
    else
    {
      v4 = 0;
    }
  }
LABEL_20:
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v4;
}
