/*
 * XREFs of ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 * Callees:
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCStationaryAnimation@@$0A@@@QEAAJI@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 */

__int64 __fastcall CContactManager::CancelStationaryAnimation(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  unsigned int v4; // edi
  __int64 *v5; // rsi
  struct CTouchVisual *v6; // rbx

  result = CContactManager::FindStationaryAnimation(a1, a2, 1);
  v4 = result;
  if ( (int)result >= 0 )
  {
    v5 = v3 + 15;
    v6 = *(struct CTouchVisual **)(v3[15] + 24LL * (unsigned int)result + 16);
    CContactManager::StopAndRemoveFromRootNode((CContactManager *)v3, v6);
    if ( v6 )
    {
      CBaseObject::Release(v6);
    }
    return DynArray<CStationaryAnimation,0>::RemoveAt(v5, v4);
  }
  return result;
}
