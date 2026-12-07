/*
 * XREFs of NtUserSendEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     Feature_4154880313__private_IsEnabledDeviceUsage
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSendEventMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  struct tagTHREADINFO **v14; // rbp
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  BOOL v20; // eax
  __int128 v22; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-28h]

  v4 = a2;
  v22 = 0LL;
  v23 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd(a1);
  v13 = 0;
  v14 = (struct tagTHREADINFO **)v8;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 40);
    v9 = (*(_WORD *)(v10 + 42) & 0x2FFFu) - 669;
    if ( (v9 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v22 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v22;
      *((_QWORD *)&v22 + 1) = v8;
      HMLockObject(v8);
      LOBYTE(v15) = IAMThreadAccessGranted(gptiCurrent);
      if ( v15 )
      {
        if ( !(unsigned int)Feature_4154880313__private_IsEnabledDeviceUsage() )
        {
          goto LABEL_23;
        }
        if ( (v4 & 0xFFFE0000) == 0 )
        {
          if ( (unsigned int)v4 < 0x400 )
          {
            v20 = _bittest16(&MessageTable[v4], 9u) || (_DWORD)v4 == 537 && (a3 & 0x8000) != 0;
            if ( v20 || (_DWORD)v4 == 536 && (a3 & 0x8000) != 0 )
            {
              v16 = 1159;
              goto LABEL_5;
            }
          }
          if ( (_DWORD)v4 == 624 || (_DWORD)v4 == 625 || (_DWORD)v4 == 627 || (unsigned int)v4 >= 0xC000 )
          {
LABEL_23:
            v13 = PostEventMessageEx(v14[2], *((struct tagQ **)v14[2] + 55), 9u, (struct tagWND *)v14, v4, a3, a4, 0LL);
            goto LABEL_24;
          }
        }
        v16 = 87;
      }
      else
      {
        v16 = 5;
      }
LABEL_5:
      UserSetLastError(v16);
LABEL_24:
      ThreadUnlock1(v18, v17, v19);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
