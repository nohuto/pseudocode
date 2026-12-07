/*
 * XREFs of ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 * Callers:
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     HMAssignmentLock
 *     SetGlobalKeyboardTableInfo
 */

void __fastcall SearchAndSetKbdTbl(struct DEVICEINFO *a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = *(__int64 **)(*(_QWORD *)(SGDGetUserSessionState(a1) + 13896) + 56LL);
  if ( *(_QWORD *)(v7[4] + 96) != __PAIR64__(a3, a2) && (*((_DWORD *)a1 + 46) & 0x20) == 0 )
  {
    v8 = 0LL;
    v9 = *(_QWORD *)(SGDGetUserSessionState(v6) + 13896);
    if ( *(_DWORD *)(v9 + 88) )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v9) + 13896) + 96LL) + 8 * v8);
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 32) + 96LL) == a2 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v10) + 13896) + 96LL) + 8 * v8);
          if ( *(_DWORD *)(*(_QWORD *)(v10 + 32) + 100LL) == a3 )
          {
            break;
          }
        }
        v8 = (unsigned int)(v8 + 1);
        v9 = *(_QWORD *)(SGDGetUserSessionState(v10) + 13896);
        if ( (unsigned int)v8 >= *(_DWORD *)(v9 + 88) )
        {
          goto LABEL_9;
        }
      }
      v9 = *(_QWORD *)(SGDGetUserSessionState(v10) + 13896);
      v7 = *(__int64 **)(*(_QWORD *)(v9 + 96) + 8 * v8);
    }
LABEL_9:
    SGDGetUserSessionState(v9);
  }
  v11 = *(_QWORD *)(SGDGetUserSessionState(v6) + 13896);
  if ( *(__int64 **)(v11 + 48) != v7 )
  {
    v14[1] = v7;
    v14[0] = (__int64 *)(*(_QWORD *)(SGDGetUserSessionState(v11) + 13896) + 48LL);
    HMAssignmentLock(v14, 0);
    v13 = SGDGetUserSessionState(v12);
    SetGlobalKeyboardTableInfo(*(_QWORD *)(v13 + 13896));
  }
}
