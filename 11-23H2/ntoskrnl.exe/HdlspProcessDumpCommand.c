/*
 * XREFs of HdlspProcessDumpCommand
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 * Callees:
 *     HdlspPutMore
 *     HdlspPutString
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlInitUnicodeString
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringToAnsiString
 *     sprintf_s
 */

char __fastcall HdlspProcessDumpCommand(char a1)
{
  int v1; // eax
  KIRQL v2; // bl
  PKSPIN_LOCK v3; // rcx
  int v4; // eax
  unsigned int v5; // edx
  unsigned __int8 v6; // al
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  __int64 v9; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  char *v29; // rcx
  bool v30; // zf
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r9
  _DWORD *v33; // r8
  int v34; // eax
  TIME_FIELDS TimeFields; // [rsp+40h] [rbp-30h] BYREF
  STRING v37; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  bool v40; // [rsp+A8h] [rbp+38h] BYREF

  *(_DWORD *)(&v37.MaximumLength + 1) = 0;
  v40 = 0;
  TimeFields = 0LL;
  v1 = *((_DWORD *)HeadlessGlobals + 12);
  DestinationString = 0LL;
  if ( (v1 & 2) != 0 )
  {
    v2 = -1;
  }
  else
  {
    v2 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v3 = HeadlessGlobals;
  LOBYTE(v4) = -1;
  v5 = *((unsigned __int16 *)HeadlessGlobals + 49);
  if ( (_WORD)v5 != 0xFFFF )
  {
    *((_DWORD *)HeadlessGlobals + 12) &= ~4u;
    v7 = v5;
    v37.Buffer = (char *)v3[3];
    v8 = 0;
    *(_DWORD *)&v37.Length = 5242880;
    while ( 1 )
    {
      v9 = v3[2] + 56LL * v7;
      if ( v2 != 0xFF )
      {
        KxReleaseSpinLock((volatile signed __int64 *)v3);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v2 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v13 = ~(unsigned __int16)(-1LL << (v2 + 1));
            v30 = (v13 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v13;
            if ( v30 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v2);
      }
      RtlTimeToTimeFields((PLARGE_INTEGER)(v9 + 8), &TimeFields);
      sprintf_s(
        (char *)HeadlessGlobals[3],
        0x50uLL,
        "%02d:%02d:%02d.%03d : ",
        TimeFields.Hour,
        TimeFields.Minute,
        TimeFields.Second,
        TimeFields.Milliseconds);
      HdlspPutString((_BYTE *)HeadlessGlobals[3], v14, v15);
      v16 = *(_QWORD *)(v9 + 48);
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *(_WORD *)(v16 + 2 * v17) );
      if ( v17 >= 0x4F )
      {
        *(_WORD *)(v16 + 158) = 0;
      }
      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v9 + 48));
      RtlUnicodeStringToAnsiString(&v37, &DestinationString, 0);
      v2 = (HeadlessGlobals[6] & 2) != 0 ? -1 : KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
      if ( (HeadlessGlobals[6] & 4) != 0 )
      {
        break;
      }
      HdlspPutString((_BYTE *)HeadlessGlobals[3], v18, v19);
      HdlspPutString("\r\n", v20, v21);
      v3 = HeadlessGlobals;
      ++v8;
      v4 = *((unsigned __int16 *)HeadlessGlobals + 48);
      if ( v7 == v4 )
      {
        if ( v2 == 0xFF )
        {
          return v4;
        }
        goto LABEL_57;
      }
      if ( a1 && v8 > 0x14 )
      {
        if ( v2 != 0xFF )
        {
          KxReleaseSpinLock((volatile signed __int64 *)HeadlessGlobals);
          if ( (_DWORD)KiIrqlFlags )
          {
            v24 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v2 <= 0xFu && v24 >= 2u )
            {
              v25 = KeGetCurrentPrcb();
              v22 = -1LL << (v2 + 1);
              v26 = v25->SchedulerAssist;
              v27 = ~(unsigned __int16)v22;
              v30 = (v27 & v26[5]) == 0;
              v23 = (unsigned int)v27 & v26[5];
              v26[5] = v23;
              if ( v30 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v25);
              }
            }
          }
          __writecr8(v2);
        }
        HdlspPutMore(&v40, v22, v23);
        if ( (HeadlessGlobals[6] & 2) != 0 )
        {
          v2 = -1;
        }
        else
        {
          v2 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
        }
        if ( v40 )
        {
          v29 = "\r\n";
          goto LABEL_50;
        }
        v3 = HeadlessGlobals;
        if ( (HeadlessGlobals[6] & 4) != 0 )
        {
          v29 = "New log entries have been added while waiting, command aborted.\r\n";
LABEL_50:
          LOBYTE(v4) = HdlspPutString(v29, v28, 0LL);
          v30 = v2 == 0xFFu;
          goto LABEL_55;
        }
        v8 = 0;
      }
      v7 = (unsigned __int8)(v7 + 1);
    }
    LOBYTE(v4) = HdlspPutString("New log entries have been added during dump, command aborted.\r\n", v18, v19);
    v30 = v2 == 0xFF;
LABEL_55:
    if ( v30 )
    {
      return v4;
    }
    v3 = HeadlessGlobals;
LABEL_57:
    KxReleaseSpinLock((volatile signed __int64 *)v3);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_64;
    }
    v31 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v31 > 0xFu || v2 > 0xFu || v31 < 2u )
    {
      goto LABEL_64;
    }
    goto LABEL_62;
  }
  if ( v2 != 0xFF )
  {
    KxReleaseSpinLock((volatile signed __int64 *)HeadlessGlobals);
    if ( !(_DWORD)KiIrqlFlags
      || (v6 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
      || v6 > 0xFu
      || v2 > 0xFu
      || v6 < 2u )
    {
LABEL_64:
      LOBYTE(v4) = v2;
      __writecr8(v2);
      return v4;
    }
LABEL_62:
    v32 = KeGetCurrentPrcb();
    v33 = v32->SchedulerAssist;
    v34 = ~(unsigned __int16)(-1LL << (v2 + 1));
    v30 = (v34 & v33[5]) == 0;
    v33[5] &= v34;
    if ( v30 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v32);
    }
    goto LABEL_64;
  }
  return v4;
}
