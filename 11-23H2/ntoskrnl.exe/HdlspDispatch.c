/*
 * XREFs of HdlspDispatch
 * Callers:
 *     HdlspKernelAddLogEntry
 *     HeadlessDispatch
 * Callees:
 *     __security_check_cookie
 *     HdlspAddLogEntry
 *     HdlspBugCheckProcessing
 *     HdlspEnableTerminal
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspPutData
 *     HdlspPutString
 *     HdlspPutWideString
 *     HdlspSendBlueScreenInfo
 *     HdlspSendStringAtBaud
 *     HdlspSetBlueScreenInformation
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     sprintf_s
 *     strcmp
 */

__int64 __fastcall HdlspDispatch(int a1, __int64 a2, __int64 SchedulerAssist, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  __int64 v7; // r13
  __int64 v8; // r14
  char v10; // bp
  KIRQL v11; // r12
  volatile signed __int64 *v12; // rcx
  int v13; // eax
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r8
  int v17; // eax
  bool v18; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v22; // eax
  int v23; // esi
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // esi
  const char *v29; // r8
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned int v33; // eax
  char Line; // al
  char *v35; // rcx
  PKSPIN_LOCK v36; // rax
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // r8
  PKSPIN_LOCK v40; // rcx
  unsigned int v41; // edx
  int v42; // eax
  char Str1[80]; // [rsp+40h] [rbp-98h] BYREF

  v5 = 0;
  v7 = SchedulerAssist;
  v8 = a2;
  v10 = 1;
  switch ( a1 )
  {
    case 17:
    case 14:
      goto LABEL_127;
    case 20:
      goto LABEL_121;
    case 15:
LABEL_127:
      switch ( a1 )
      {
        case 14:
          *((_DWORD *)HeadlessGlobals + 12) = HeadlessGlobals[6] & 0xFFFFFFBD | 2;
          return v5;
        case 15:
          if ( (HeadlessGlobals[6] & 1) != 0 )
          {
            HdlspBugCheckProcessing();
          }
          return v5;
        case 16:
          if ( a4 && a5 && *a5 >= 0x20uLL )
          {
            v40 = HeadlessGlobals;
            *(_DWORD *)a4 = 1;
            *(_BYTE *)(a4 + 8) = 1;
            *(_BYTE *)(a4 + 9) = (v40[6] & 8) != 0;
            *(_DWORD *)(a4 + 24) = *((_DWORD *)v40 + 13);
            v41 = *((_DWORD *)v40 + 12);
            v42 = (v41 >> 9) & 7;
            if ( v42 || (v41 & 8) != 0 )
            {
              *(_DWORD *)(a4 + 12) = v42;
              *(_QWORD *)(a4 + 16) = v40[8];
            }
            else
            {
              *(_DWORD *)(a4 + 12) = 0;
              *(_QWORD *)(a4 + 16) = 0LL;
            }
            *(_BYTE *)(a4 + 28) = *((_BYTE *)v40 + 84);
            goto LABEL_149;
          }
          goto LABEL_148;
        case 17:
          if ( v8 )
          {
            HdlspAddLogEntry((_WORD *)v8);
          }
          else
          {
            return (unsigned int)-1073741811;
          }
          return v5;
        case 18:
          if ( v8 && v7 == 1 )
          {
            HdlspProcessDumpCommand(*(_BYTE *)v8);
            goto LABEL_149;
          }
          goto LABEL_148;
      }
LABEL_132:
      v5 = -1073741811;
      if ( a1 != 20 )
      {
        goto LABEL_149;
      }
      return v5;
  }
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v11 = -1;
  }
  else
  {
    v11 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v12 = (volatile signed __int64 *)HeadlessGlobals;
  v13 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v13 & 0x40) == 0 )
  {
    *((_DWORD *)HeadlessGlobals + 12) = v13 | 0x40;
    if ( v11 != 0xFF )
    {
      KxReleaseSpinLock(v12);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v11 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << (v11 + 1));
          v18 = (v22 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          a2 = (unsigned int)v22 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = a2;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v11);
    }
    if ( a1 <= 13 )
    {
      if ( a1 == 13 )
      {
        if ( !a4 || !a5 || *a5 < 2uLL )
        {
          goto LABEL_148;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = HdlspGetLine((void *)(a4 + 1), *a5 - 1LL);
          goto LABEL_80;
        }
      }
      else
      {
        if ( a1 <= 7 )
        {
          if ( a1 == 7 )
          {
            goto LABEL_37;
          }
          if ( a1 != 1 )
          {
            if ( a1 != 2 )
            {
              if ( a1 == 3 )
              {
                if ( v8 )
                {
                  v32 = *((unsigned int *)HeadlessGlobals + 12);
                  if ( (v32 & 1) != 0 )
                  {
                    HdlspPutString((_BYTE *)v8, v32, SchedulerAssist);
                  }
                  goto LABEL_149;
                }
                goto LABEL_148;
              }
              if ( a1 == 4 || (unsigned int)(a1 - 5) <= 1 )
              {
LABEL_37:
                if ( (HeadlessGlobals[6] & 1) != 0 )
                {
                  v23 = a1 - 4;
                  if ( !v23 )
                  {
                    v35 = "\x1B[2J";
                    goto LABEL_90;
                  }
                  v24 = v23 - 1;
                  if ( !v24 )
                  {
                    v35 = "\x1B[0J";
                    goto LABEL_90;
                  }
                  v25 = v24 - 1;
                  if ( !v25 )
                  {
                    v35 = "\x1B[0K";
                    goto LABEL_90;
                  }
                  v26 = v25 - 1;
                  if ( !v26 )
                  {
                    v35 = "\x1B[0m";
                    goto LABEL_90;
                  }
                  v27 = v26 - 1;
                  if ( !v27 )
                  {
                    v35 = "\x1B[7m";
                    goto LABEL_90;
                  }
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    if ( v28 == 1 && v8 && v7 == 8 )
                    {
                      v29 = "\x1B[%d;%dH";
                      v30 = *(_DWORD *)v8 + 1;
                      v31 = (unsigned int)(*(_DWORD *)(v8 + 4) + 1);
LABEL_84:
                      sprintf_s(Str1, 0x50uLL, v29, v31, v30);
                      v35 = Str1;
LABEL_90:
                      HdlspSendStringAtBaud(v35, a2, SchedulerAssist);
                      goto LABEL_149;
                    }
                  }
                  else if ( v8 && v7 == 8 )
                  {
                    v30 = *(_DWORD *)v8;
                    v29 = "\x1B[%d;%dm";
                    v31 = *(unsigned int *)(v8 + 4);
                    goto LABEL_84;
                  }
LABEL_148:
                  v5 = -1073741811;
                }
LABEL_149:
                *((_DWORD *)HeadlessGlobals + 12) &= ~0x40u;
                return v5;
              }
              goto LABEL_132;
            }
            if ( !a4 || !a5 || *a5 != 1LL )
            {
              goto LABEL_148;
            }
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              if ( HdlspGetLine(Str1, 0x50uLL) )
              {
                if ( strcmp(Str1, "reboot") && strcmp(Str1, "shutdown") )
                {
                  v10 = 0;
                }
                *(_BYTE *)a4 = v10;
              }
              goto LABEL_149;
            }
LABEL_60:
            *(_BYTE *)a4 = 0;
            goto LABEL_149;
          }
          if ( !v8 || v7 != 1 )
          {
            goto LABEL_148;
          }
          v33 = HdlspEnableTerminal(*(_BYTE *)v8);
LABEL_100:
          v5 = v33;
          goto LABEL_149;
        }
        if ( a1 == 8 || a1 == 9 || a1 == 10 )
        {
          goto LABEL_37;
        }
        if ( a1 != 11 )
        {
          if ( !a4 || !a5 || *a5 != 1LL )
          {
            goto LABEL_148;
          }
          if ( (HeadlessGlobals[6] & 1) != 0 && InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14)) )
          {
            InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), (_BYTE *)a4);
            goto LABEL_149;
          }
          goto LABEL_60;
        }
        if ( !a4 || !a5 || *a5 != 1LL )
        {
          goto LABEL_148;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14));
LABEL_80:
          *(_BYTE *)a4 = Line;
          goto LABEL_149;
        }
      }
      Line = 0;
      goto LABEL_80;
    }
    if ( a1 <= 19 )
    {
      if ( a1 == 19 )
      {
        if ( v8 )
        {
          v33 = HdlspSetBlueScreenInformation((unsigned int *)v8, v7);
          goto LABEL_100;
        }
        return 3221225485LL;
      }
      goto LABEL_127;
    }
    if ( a1 != 20 )
    {
      switch ( a1 )
      {
        case 21:
          if ( a4 && a5 && *a5 >= 0x10uLL )
          {
            *(_OWORD *)a4 = *(_OWORD *)((char *)HeadlessGlobals + 100);
            goto LABEL_149;
          }
          goto LABEL_148;
        case 22:
          if ( v8 && v7 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              HdlspPutData(v8, v7, SchedulerAssist);
            }
            goto LABEL_149;
          }
          goto LABEL_148;
        case 23:
          if ( v8 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              HdlspPutWideString((unsigned __int16 *)v8, a2, SchedulerAssist);
            }
            goto LABEL_149;
          }
          goto LABEL_148;
        case 24:
          if ( a4 && a5 && *a5 >= 0xCuLL )
          {
            v36 = HeadlessGlobals;
            *(_QWORD *)a4 = *(PKSPIN_LOCK)((char *)HeadlessGlobals + 118);
            *(_DWORD *)(a4 + 8) = *(_DWORD *)((char *)v36 + 126);
            goto LABEL_149;
          }
          goto LABEL_148;
      }
      goto LABEL_132;
    }
LABEL_121:
    v37 = *((_DWORD *)HeadlessGlobals + 12);
    if ( (v37 & 1) == 0 || (v37 & 2) == 0 )
    {
      return v5;
    }
    if ( v8 && v7 == 4 )
    {
      HdlspSendBlueScreenInfo(*(_DWORD *)v8, a2, SchedulerAssist);
      HdlspSendStringAtBaud("\n\r!SAC>", v38, v39);
      return v5;
    }
    return 3221225485LL;
  }
  if ( v11 != 0xFF )
  {
    KxReleaseSpinLock((volatile signed __int64 *)HeadlessGlobals);
    if ( (_DWORD)KiIrqlFlags )
    {
      v14 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && v11 <= 0xFu && v14 >= 2u )
      {
        v15 = KeGetCurrentPrcb();
        v16 = v15->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (v11 + 1));
        v18 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v15);
        }
      }
    }
    __writecr8(v11);
  }
  return 3221225473LL;
}
