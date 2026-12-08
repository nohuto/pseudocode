/*
 * XREFs of AdjustPwndPtiPqForDelegation
 * Callers:
 *     ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionHandleAltTab
 *     EditionHandleAndPostKeyEvent
 *     EditionPostInputMessage
 *     EditionPostMouseWheelToForeground
 *     PostPointerEventMessage
 * Callees:
 *     ?GetInputDelegate@@YAPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     CalcWakeMask
 */

__int64 __fastcall AdjustPwndPtiPqForDelegation(
        __int64 *a1,
        __int64 *a2,
        struct tagTHREADINFO **a3,
        unsigned int a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        _DWORD *a6,
        int *a7)
{
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // r11d
  int v13; // r12d
  struct tagTHREADINFO *InputDelegate; // rax
  __int64 v15; // rdx
  struct tagTHREADINFO *v16; // rbx
  __int64 result; // rax
  char v18; // si
  unsigned __int8 v19; // al
  bool v20; // zf
  int v21; // edx
  _QWORD v22[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 == 255 )
  {
    return 1LL;
  }
  v10 = *a2;
  v11 = *a1;
  v13 = CalcWakeMask(a4, a4, 0);
  if ( (v12 == 513 || v12 == 516)
    && v10
    && (*(_DWORD *)(v10 + 260) & 6) != 0
    && !*(_QWORD *)(*(_QWORD *)(v10 + 16) + 1320LL)
    && a5
    && ((a5->deviceType - 2) & 0xFFFFFFEF) == 0 )
  {
    v18 = (v12 != 513) + 1;
    if ( !*(_QWORD *)(v11 + 144) )
    {
      v22[0] = v11 + 144;
      v22[1] = v10;
      HMAssignmentLock((__int64)v22, 0LL);
    }
    *(_BYTE *)(v11 + 152) |= v18;
    goto LABEL_5;
  }
  if ( !*(_QWORD *)(v11 + 144) )
  {
    goto LABEL_5;
  }
  if ( v12 != 514 && v12 != 517 )
  {
    if ( v12 == 512 )
    {
      v10 = *(_QWORD *)(v11 + 144);
    }
    goto LABEL_5;
  }
  v10 = *(_QWORD *)(v11 + 144);
  v19 = (v12 == 514) - 3;
  v20 = (v19 & *(_BYTE *)(v11 + 152)) == 0;
  *(_BYTE *)(v11 + 152) &= v19;
  if ( !v20 || (result = HMAssignmentUnlock(v11 + 144), (v10 = result) != 0) )
  {
LABEL_5:
    *a2 = v10;
    InputDelegate = GetInputDelegate((struct tagWND *)v10, v13);
    v16 = InputDelegate;
    if ( InputDelegate )
    {
      vAdjustDelegatePriority(InputDelegate, v15);
      *a1 = *((_QWORD *)v16 + 55);
      v21 = (*((_DWORD *)v16 + 321) >> 6) & 1;
      *a3 = v16;
      *a6 = 1;
      *a7 = v21;
    }
    return 1LL;
  }
  return result;
}
