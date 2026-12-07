/*
 * XREFs of ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationScheduler::GetActiveStoryboardCount(CAnimationScheduler *this)
{
  unsigned int v1; // edx
  __int64 *v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  unsigned int v6; // ecx

  v1 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v3 = (__int64 *)*((_QWORD *)this + 2);
    v4 = *((unsigned int *)this + 10);
    do
    {
      v5 = *v3;
      v6 = v1 + 1;
      ++v3;
      if ( *(_DWORD *)(v5 + 24) == 4 )
      {
        v6 = v1;
      }
      v1 = v6;
      --v4;
    }
    while ( v4 );
  }
  return v1;
}
