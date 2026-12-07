/*
 * XREFs of EditionHandleAltTab
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     HasHidTable
 *     PostInputMessage
 *     PtiKbdFromQ
 *     SetNewForegroundQueue
 *     xxxCancelCoolSwitch
 *     xxxSetWindowPos
 */

__int64 __fastcall EditionHandleAltTab(
        unsigned __int8 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int64 a5,
        struct tagINPUT_MESSAGE_SOURCE *a6,
        void *a7,
        unsigned __int16 a8)
{
  __int64 result; // rax
  int v9; // r14d
  int v11; // r15d
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  const struct tagWND *v14; // rdx
  __int64 v15; // r8
  __int64 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20[4]; // [rsp+88h] [rbp-19h] BYREF
  int v21; // [rsp+8Ch] [rbp-15h] BYREF
  __int64 v22; // [rsp+90h] [rbp-11h] BYREF
  __int64 v23; // [rsp+98h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v25; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+17h]

  result = 0LL;
  v9 = a3;
  v11 = a2;
  v12 = a1;
  v25 = 0LL;
  v26 = 0LL;
  if ( gspwndAltTab )
  {
    if ( gpqForeground )
    {
      v13 = PtiKbdFromQ(gpqForeground);
      if ( !(unsigned int)HasHidTable(v13)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ(gpqForeground) + 432) + 856LL) + 100LL) & 0x20) == 0 )
      {
        *(_DWORD *)(gpqForeground + 396LL) |= 0x80u;
        v23 = 0LL;
        v22 = 0LL;
        v21 = 0;
        *(_DWORD *)v20 = 0;
        v24 = gpqForeground;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                             &v24,
                             &v23,
                             (struct tagTHREADINFO **)&v22,
                             a8,
                             a6,
                             &v21,
                             (int *)v20) )
        {
          PostInputMessage(
            gpqForeground,
            0LL,
            a8,
            v12,
            ((v9 | v11) << 16) | 1,
            a4,
            0LL,
            a5,
            0,
            a6,
            a7,
            0LL,
            v21,
            v20[0],
            v22);
        }
      }
    }
    result = xxxCancelCoolSwitch();
    v16 = (__int64 *)gspwndActivate;
    if ( gspwndActivate )
    {
      if ( gpqForeground == *(_QWORD *)(*(_QWORD *)(gspwndActivate + 16LL) + 440LL) )
      {
        SetNewForegroundQueue(0LL, v14, v15);
      }
      CInputGlobals::SetPtiLastWoken(gpInputGlobals, v16[2], 0LL);
      ThreadLockAlways((__int64)v16, (__int64)&v25);
      xxxSetForegroundWindow2((__int64)v16, 0LL, 0x12u);
      if ( (*(_BYTE *)(v16[5] + 31) & 0x40) != 0 )
      {
        xxxSetWindowPos((struct tagWND *)v16, 0LL, 0, 0, 0, 0, 16387);
      }
      ThreadUnlock1(v18, v17, v19);
      return HMAssignmentUnlock((__int64)&gspwndActivate);
    }
  }
  return result;
}
