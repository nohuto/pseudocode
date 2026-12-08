/*
 * XREFs of HdlspGetLine
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memmove
 *     sprintf_s
 *     strcpy_s
 */

char __fastcall HdlspGetLine(void *a1, size_t Size)
{
  KIRQL v4; // bl
  volatile signed __int64 *v5; // rcx
  int v6; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax
  __int64 v17; // r8
  PKSPIN_LOCK v18; // rdx
  PKSPIN_LOCK v19; // rcx
  char *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  KSPIN_LOCK v25; // rcx
  KSPIN_LOCK v26; // rax
  KSPIN_LOCK v27; // rcx
  KSPIN_LOCK v28; // r9
  char v29; // r8
  PKSPIN_LOCK v30; // r9
  KSPIN_LOCK v31; // rax
  char *v32; // rcx
  __int64 v33; // r8
  PKSPIN_LOCK v34; // rbx
  size_t v35; // r8
  const void *v36; // rdx
  unsigned __int8 v37; // [rsp+50h] [rbp+18h] BYREF

  v37 = 0;
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v4 = -1;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v5 = (volatile signed __int64 *)HeadlessGlobals;
  v6 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v6 & 0x10) != 0 )
  {
    if ( v4 != 0xFF )
    {
      KxReleaseSpinLock((volatile signed __int64 *)HeadlessGlobals);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v4 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << (v4 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v4);
    }
    return 0;
  }
  else
  {
    *((_DWORD *)HeadlessGlobals + 12) = v6 | 0x10;
    if ( v4 != 0xFF )
    {
      KxReleaseSpinLock(v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        v13 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && v4 <= 0xFu && v13 >= 2u )
        {
          v14 = KeGetCurrentPrcb();
          v15 = v14->SchedulerAssist;
          v16 = ~(unsigned __int16)(-1LL << (v4 + 1));
          v11 = (v16 & v15[5]) == 0;
          v15[5] &= v16;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v14);
          }
        }
      }
      __writecr8(v4);
    }
    if ( (HeadlessGlobals[6] & 0x20) == 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14))
            && InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), &v37) )
          {
            LOBYTE(v17) = v37;
          }
          else
          {
            LOBYTE(v17) = 0;
            v37 = 0;
          }
          if ( !(_BYTE)v17 )
          {
            goto LABEL_46;
          }
          v18 = HeadlessGlobals;
          *(_BYTE *)(HeadlessGlobals[4] + HeadlessGlobals[11]) = v17;
          v19 = HeadlessGlobals;
          if ( !*((_BYTE *)HeadlessGlobals + 117) || v37 != 10 )
          {
            break;
          }
          *((_BYTE *)HeadlessGlobals + 117) = 0;
        }
        *((_BYTE *)HeadlessGlobals + 117) = v37 == 13;
        if ( v37 == 10 || v37 == 13 )
        {
          break;
        }
        switch ( v37 )
        {
          case 8u:
          case 0x7Fu:
            if ( v18[11] )
            {
              HdlspSendStringAtBaud("\b \b", (__int64)v18, v17);
              --HeadlessGlobals[11];
            }
            break;
          case 3u:
            v25 = ++v18[11];
            v26 = v18[4];
            goto LABEL_49;
          case 9u:
          case 0x1Bu:
            HdlspSendStringAtBaud("\a", (__int64)v18, v17);
LABEL_46:
            *((_DWORD *)HeadlessGlobals + 12) &= ~0x10u;
            return 0;
          default:
            v20 = (char *)v19[3];
            if ( v18[11] == 78 )
            {
              sprintf_s(v20, 0x50uLL, "\b%c", v37);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v21, v22);
            }
            else
            {
              sprintf_s(v20, 0x50uLL, "%c", v37);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v23, v24);
              ++HeadlessGlobals[11];
            }
            break;
        }
      }
      HdlspSendStringAtBaud("\r\n", (__int64)v18, v17);
      v18 = HeadlessGlobals;
      v25 = HeadlessGlobals[4];
      v26 = HeadlessGlobals[11];
LABEL_49:
      *(_BYTE *)(v25 + v26) = 0;
      ++v18[11];
      v27 = HeadlessGlobals[11] - 1;
      if ( HeadlessGlobals[11] != 1 )
      {
        v28 = HeadlessGlobals[4];
        do
        {
          v29 = *(_BYTE *)(v28 + v27);
          if ( v29 && *(_BYTE *)(v27 + v28) != 32 && v29 != 9 )
          {
            break;
          }
          --v27;
        }
        while ( v27 );
      }
      v30 = HeadlessGlobals;
      v31 = HeadlessGlobals[4];
      if ( *(_BYTE *)(v31 + v27) )
      {
        *(_BYTE *)(v31 + v27 + 1) = 0;
      }
      v32 = (char *)v30[4];
      v33 = 0LL;
      if ( *v32 )
      {
        do
        {
          if ( v32[v33] != 9 && v32[v33] != 32 )
          {
            break;
          }
          ++v33;
        }
        while ( v32[v33] );
        if ( v33 )
        {
          strcpy_s(v32, 0x50uLL, &v32[v33]);
        }
      }
    }
    v34 = HeadlessGlobals;
    v35 = HeadlessGlobals[11];
    v36 = (const void *)HeadlessGlobals[4];
    if ( Size < v35 )
    {
      memmove(a1, v36, Size);
      memmove((void *)v34[4], (const void *)(v34[4] + Size), v34[11] - Size);
      v34 = HeadlessGlobals;
      *((_DWORD *)HeadlessGlobals + 12) |= 0x20u;
      v34[11] -= Size;
    }
    else
    {
      memmove(a1, v36, v35);
      v34[11] = 0LL;
      *((_DWORD *)v34 + 12) &= ~0x20u;
    }
    *((_DWORD *)v34 + 12) &= ~0x10u;
    return 1;
  }
}
