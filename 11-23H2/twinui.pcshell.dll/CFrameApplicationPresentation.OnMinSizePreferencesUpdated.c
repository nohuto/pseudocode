/*
 * XREFs of ?OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldUpdateForHwnd@CFrameApplicationPresentation@@AEAA_NPEAUHWND__@@@Z
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_9d5792b3efce27c5fd9c84044f53d058___
 */

__int64 __fastcall CFrameApplicationPresentation::OnMinSizePreferencesUpdated(
        CFrameApplicationPresentation *this,
        HWND a2)
{
  __int64 v2; // rdx
  _DWORD *v3; // r8
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !CFrameApplicationPresentation::_ShouldUpdateForHwnd(this, a2) )
  {
    return 1LL;
  }
  *((_QWORD *)&v5 + 1) = v2;
  *(_QWORD *)&v5 = v3;
  return CFrameApplicationPresentation::_AddTaskToQueue__lambda_9d5792b3efce27c5fd9c84044f53d058___(v3, &v5);
}
