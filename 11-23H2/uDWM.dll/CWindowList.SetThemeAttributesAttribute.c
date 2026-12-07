/*
 * XREFs of ?SetThemeAttributesAttribute@CWindowList@@AEAAJPEAUHWND__@@K@Z
 * Callers:
 *     ?SetWindowAttribute@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callees:
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAJPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CWindowList::SetThemeAttributesAttribute(CWindowList *this, HWND a2, int a3)
{
  int SyncedWindowDataByHwnd; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  unsigned int v8; // ebx
  CWindowData *v9; // rcx
  int v10; // eax
  CWindowData *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  SyncedWindowDataByHwnd = CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v12);
  v8 = SyncedWindowDataByHwnd;
  if ( SyncedWindowDataByHwnd < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowDataByHwnd, 0x156Bu);
  }
  else
  {
    v9 = v12;
    if ( v12 )
    {
      if ( *((_DWORD *)v12 + 103) != a3 )
      {
        *((_DWORD *)v12 + 103) = a3;
        v10 = CWindowData::OnWindowStyleUpdated(v9, v5, v6, v7);
        v8 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x1576u);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v8;
}
