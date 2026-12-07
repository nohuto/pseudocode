/*
 * XREFs of xxxInternalActivateKeyboardLayout
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxActivateKeyboardLayout
 * Callees:
 *     ApiSetEditionImmActivateLayout
 *     ApiSetEditionImmActivateThreadsLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     ApiSetEditionSendIMENotification
 *     HMAssignmentLock
 *     IsKeyboardDelegationTarget
 *     ThreadUnlock1
 *     xxxChangeForegroundKeyboardTable
 *     xxxWindowEvent
 */

__int64 __fastcall xxxInternalActivateKeyboardLayout(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // r12d
  struct tagTHREADINFO *v8; // rbx
  __int64 *v9; // r14
  __int64 v10; // r15
  __int64 i; // rsi
  __int64 v12; // rdx
  int v13; // eax
  bool v14; // zf
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+30h] [rbp-78h]
  __int64 *v22; // [rsp+50h] [rbp-58h] BYREF
  __int64 v23; // [rsp+58h] [rbp-50h]
  _QWORD v24[4]; // [rsp+60h] [rbp-48h] BYREF

  v6 = 0LL;
  v24[2] = 0LL;
  v7 = a3 & 0x100;
  v8 = gptiCurrent;
  v9 = (__int64 *)((char *)gptiCurrent + 448);
  v10 = *((_QWORD *)gptiCurrent + 56);
  if ( v10 )
  {
    v6 = *(_QWORD *)(v10 + 40);
  }
  else
  {
    v10 = 0LL;
  }
  v21 = v6;
  if ( (a3 & 0x40000000) != 0 )
  {
    *(_DWORD *)(SGDGetUserSessionState(a1) + 13856) = (a3 >> 15) & 2;
  }
  LODWORD(i) = 0;
  if ( v7 || a2 != *v9 )
  {
    *(_WORD *)(a2 + 74) = 0;
    v24[0] = *((_QWORD *)v8 + 53);
    *((_QWORD *)v8 + 53) = v24;
    v24[1] = v10;
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    }
    if ( (*((_DWORD *)v8 + 124) & 8) != 0 )
    {
      v22 = v9;
      v23 = a2;
      HMAssignmentLock(&v22, 0);
      *(_WORD *)(*((_QWORD *)v8 + 61) + 152LL) = *(_WORD *)(a2 + 72);
    }
    else if ( v7 )
    {
      i = *((_QWORD *)v8 + 54);
      v12 = *(unsigned int *)gpsi;
      if ( (v12 & 4) != 0 )
      {
        v13 = ApiSetEditionImmActivateThreadsLayout(*(_QWORD *)(i + 328), v12, a2);
        LODWORD(i) = 0;
        v14 = v13 == 0;
      }
      else
      {
        v15 = 0;
        for ( i = *(_QWORD *)(i + 328); i; i = *(_QWORD *)(i + 672) )
        {
          if ( *(_QWORD *)(i + 448) != a2 && (*(_DWORD *)(i + 496) & 1) == 0 )
          {
            v22 = (__int64 *)(i + 448);
            v23 = a2;
            HMAssignmentLock(&v22, 0);
            *(_WORD *)(*(_QWORD *)(i + 488) + 152LL) = *(_WORD *)(a2 + 72);
            *(_QWORD *)(*(_QWORD *)(i + 488) + 144LL) = *(_QWORD *)(a2 + 40);
            v15 = 1;
          }
        }
        v14 = v15 == 0;
      }
      if ( v14 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      if ( (*(_DWORD *)gpsi & 4) != 0 )
      {
        ApiSetEditionImmActivateLayout((__int64)v8, a2);
      }
      else
      {
        v22 = v9;
        v23 = a2;
        HMAssignmentLock(&v22, 0);
      }
      if ( (*((_DWORD *)v8 + 124) & 1) == 0 )
      {
        *(_WORD *)(*((_QWORD *)v8 + 61) + 152LL) = *(_WORD *)(a2 + 72);
        *(_QWORD *)(*((_QWORD *)v8 + 61) + 144LL) = *(_QWORD *)(a2 + 40);
      }
    }
    if ( gptiForeground && *((_QWORD *)gptiForeground + 54) == *((_QWORD *)v8 + 54)
      || IsKeyboardDelegationTarget((__int64)v8) )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v10, (struct tagKL *)a2, 2);
      LODWORD(v20) = i;
      xxxWindowEvent(2147483649LL, 0LL, *(unsigned int *)(a2 + 40), 0LL, v20);
      ApiSetEditionNotifyShellLanguageHook((__int64)v8, *(_QWORD *)(a2 + 40), 1u);
    }
    else if ( !a1 )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v10, (struct tagKL *)a2, 2);
    }
    v16 = *((_QWORD *)v8 + 55);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 120);
      if ( v17 )
      {
        goto LABEL_40;
      }
      v17 = *(_QWORD *)(v16 + 128);
      if ( !v17 )
      {
        v17 = a4;
      }
      if ( v17 )
      {
LABEL_40:
        ApiSetEditionSendIMENotification((__int64)v8, v17, 0x51u, *(unsigned int *)(a2 + 68), *(_QWORD *)(a2 + 40));
      }
    }
    v18 = *((_QWORD *)v8 + 99);
    if ( v18
      && (*((_DWORD *)v8 + 124) & 8) == 0
      && ((*(_WORD *)(a2 + 42) & 0xF000) == 0xE000 || (*(_DWORD *)gpsi & 4) != 0) )
    {
      ApiSetEditionSendIMENotification((__int64)v8, v18, 0x287u, 31LL, v7);
    }
LABEL_46:
    ThreadUnlock1();
  }
  return v21;
}
