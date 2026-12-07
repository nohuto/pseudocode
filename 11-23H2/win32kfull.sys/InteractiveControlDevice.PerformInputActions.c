/*
 * XREFs of ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DestroyDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     __security_check_cookie
 *     GetUserHandedness
 */

void __fastcall InteractiveControlDevice::PerformInputActions(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-38h]
  _WORD v16[2]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+34h] [rbp-2Ch]
  __int64 v18; // [rsp+38h] [rbp-28h]
  _WORD v19[2]; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+44h] [rbp-1Ch]
  __int64 v21; // [rsp+48h] [rbp-18h]

  if ( (a3 & 0x240) != 0 )
  {
    LODWORD(v15) = 2;
    LODWORD(v14) = 0;
    CInputGlobals::UpdateInputGlobals(
      gpInputGlobals,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      4LL,
      0LL,
      v14,
      v15);
  }
  InteractiveControlDevice::DetectPressAndHoldGesture(this, a2, a3);
  if ( (a3 & 0x40) != 0 )
  {
    v16[0] = *((_WORD *)this + 196);
    v16[1] = 0;
    v17 = 0;
    v18 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v16, v8);
  }
  if ( (a3 & 0x80u) != 0
    && !*((_DWORD *)this + 15)
    && *((_DWORD *)InteractiveControlManager::Instance(v7, v6, v8) + 21)
    && !*((_DWORD *)this + 16) )
  {
    v19[0] = *((_WORD *)this + 197);
    v19[1] = 0;
    v20 = 0;
    v21 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v19, v9);
  }
  if ( *((_QWORD *)this + 43) != -1LL )
  {
    if ( (unsigned int)GetUserHandedness() != *((_DWORD *)this + 84) )
    {
      InteractiveControlDevice::DestroyDeadzone(this);
      InteractiveControlDevice::CreateDeadzone(this);
    }
    if ( (a3 & 0x400) != 0 || (a3 & 0x1000) != 0 )
    {
      v10 = (_QWORD *)((char *)this + 240);
      v11 = *((_QWORD *)this + 30);
      if ( v11 )
      {
        v12 = *((_QWORD *)this + 43);
        if ( v12 != -1 )
        {
          RIMUpdatePointerDeviceDeadzoneOrigin(v11 + 72, v12, *((_QWORD *)a2 + 8));
        }
      }
      if ( (a3 & 0x400) != 0 )
      {
LABEL_21:
        if ( *v10 )
        {
          v13 = *((_QWORD *)this + 43);
          if ( v13 != -1 )
          {
            RIMActivatePointerDeviceDeadzone(*v10 + 72LL, v13, (*((_DWORD *)a2 + 18) >> 1) & 1);
          }
        }
        return;
      }
    }
    else
    {
      v10 = (_QWORD *)((char *)this + 240);
    }
    if ( (a3 & 0x800) == 0 )
    {
      return;
    }
    goto LABEL_21;
  }
}
