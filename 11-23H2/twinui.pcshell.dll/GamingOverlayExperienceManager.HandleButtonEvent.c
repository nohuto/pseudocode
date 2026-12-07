/*
 * XREFs of ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallbackStatic@GamingOverlayExperienceManager@@CAX_KPEAXPEAUIGameInputDevice@@0W4GameInputSystemButtons@@3@Z
 *     ?OnRawSystemButtonEvent@GamingOverlayExperienceManager@@AEAAJPEAUIGipControllerWatcher@Gaming@Internal@Windows@@PEAUIGipSystemButtonEventArgs@345@@Z
 * Callees:
 *     ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::HandleButtonEvent(
        GamingOverlayExperienceManager *this,
        char a2,
        char a3,
        unsigned __int64 a4)
{
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  char v11; // r8
  __int128 v12; // [rsp+20h] [rbp-28h]

  v8 = (RTL_SRWLOCK *)((char *)this + 216);
  AcquireSRWLockExclusive((PSRWLOCK)this + 27);
  v10 = *((_DWORD *)this + 73);
  if ( v10 )
  {
    if ( v10 == 2 )
    {
      v11 = a2;
    }
    else
    {
      if ( v10 != 1 )
      {
        goto LABEL_12;
      }
      v11 = a3;
    }
    LOBYTE(v9) = (_BYTE)v8;
    GamingOverlayExperienceManager::HandleTrackedButtonChange((__int64)this, v9, v11, a4);
  }
  else
  {
    if ( a2 )
    {
      *((_DWORD *)this + 73) = 2;
    }
    else
    {
      if ( !a3 )
      {
        goto LABEL_12;
      }
      *((_DWORD *)this + 73) = 1;
    }
    *(_QWORD *)&v12 = a4;
    BYTE8(v12) = 1;
    *(_OWORD *)((char *)this + 296) = v12;
  }
LABEL_12:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
}
