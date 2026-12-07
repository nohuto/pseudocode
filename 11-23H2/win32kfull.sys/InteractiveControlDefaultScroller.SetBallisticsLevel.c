/*
 * XREFs of ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 * Callers:
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

void __fastcall InteractiveControlDefaultScroller::SetBallisticsLevel(
        InteractiveControlDefaultScroller *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  struct InteractiveControlManager *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ecx

  v3 = 3LL;
  if ( *((_DWORD *)this + 14) != 2 )
  {
    v3 = (unsigned int)a2;
  }
  if ( *((_DWORD *)this + 6) != (_DWORD)v3 || (_DWORD)a3 )
  {
    *((_DWORD *)this + 6) = v3;
    v5 = InteractiveControlManager::Instance((__int64)this, a2, a3);
    v10 = *((unsigned int *)InteractiveControlManager::Instance(v7, v6, v8) + 44);
    if ( *((_DWORD *)v5 + 43) == (_DWORD)v10 )
    {
      v12 = *(_DWORD *)(SGDGetUserSessionState(v10, v9, v11) + 8 * v3 + 17124);
    }
    else
    {
      v12 = *((_DWORD *)InteractiveControlManager::Instance(v10, v9, v11) + 43);
    }
    *((_DWORD *)this + 7) = v12;
  }
}
