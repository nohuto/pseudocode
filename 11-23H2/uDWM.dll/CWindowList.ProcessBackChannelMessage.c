/*
 * XREFs of ?ProcessBackChannelMessage@CWindowList@@UEAAJPEBUMIL_MESSAGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnNotifyRoundTripReply@CLivePreview@@QEAA_NI@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?ReleaseCVICache@CDesktopManager@@SAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ProcessBackChannelMessage(CWindowList *this, const struct MIL_MESSAGE *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int started; // eax
  int v7; // ebx
  CWindowData *v8; // rdi
  CWindowData *i; // rbx
  __int64 v10; // r8
  char *v11; // rax
  PVOID RestartKey; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( *(_DWORD *)a2 == 8 )
  {
    if ( !CLivePreview::OnNotifyRoundTripReply(
            *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
            *((_DWORD *)a2 + 2),
            a3) )
    {
      started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
      v4 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x598u);
      }
    }
  }
  else if ( *(_DWORD *)a2 == 5 )
  {
    v7 = *((_DWORD *)a2 + 3);
    v13 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( v7 == 1 )
    {
      RestartKey = 0LL;
      while ( 1 )
      {
        v11 = (char *)RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)this + 8), &RestartKey);
        if ( !v11 )
        {
          break;
        }
        v8 = (CWindowData *)(v11 + 80);
        for ( i = (CWindowData *)*((_QWORD *)v11 + 10); i != v8; i = *(CWindowData **)i )
        {
          CWindowData::ClearSnapshot(i, 1, v10, 1);
        }
      }
      CDesktopManager::ReleaseCVICache();
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
    return 0;
  }
  else
  {
    v4 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147418113, 0x5A1u);
  }
  return v4;
}
