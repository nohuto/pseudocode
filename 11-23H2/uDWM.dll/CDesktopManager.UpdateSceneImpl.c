/*
 * XREFs of ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?UpdateScene@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopManager::UpdateSceneImpl(CDesktopManager *this, struct CVisual *a2)
{
  CDesktopManager *v2; // rbx
  int v3; // ebp
  struct CWindowData ***v4; // rdi
  struct CWindowData ***v5; // rsi
  int v7; // eax

  v2 = CDesktopManager::s_pDesktopManagerInstance;
  v3 = (*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x6E6u);
  }
  else
  {
    v4 = (struct CWindowData ***)*((_QWORD *)v2 + 54);
    v5 = v4 + 35;
    while ( *((_DWORD *)v4 + 76) )
    {
      CWindowList::ImmediateDestroySprite((CWindowList *)v4, **v5);
    }
    *((_DWORD *)v4 + 76) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v5, 8u);
    if ( !*((_BYTE *)v2 + 18) )
    {
      if ( *((_DWORD *)v2 + 136) )
      {
        if ( !*((_BYTE *)v2 + 19) )
        {
          *((_BYTE *)v2 + 19) = 1;
          v7 = CDesktopManager::SendRoundTripRequest(v2, 0LL);
          v3 = v7;
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x6F7u);
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
