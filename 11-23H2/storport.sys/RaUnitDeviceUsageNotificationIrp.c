/*
 * XREFs of RaUnitDeviceUsageNotificationIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidCompleteRequestEx
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutSpecialDevice
 *     RaidSecondaryDumpDeregister
 *     RaidSecondaryDumpRegister
 *     RaSendIrpSynchronous
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 *     StorUpdateCrashDumpPowerReady
 */

__int64 __fastcall RaUnitDeviceUsageNotificationIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v4; // r14
  char v5; // r15
  int v6; // eax
  unsigned int Options; // r12d
  unsigned __int8 Lock; // dl
  PIRP v9; // rax
  _IRP *v10; // r13
  signed int Status; // edi
  _IO_STACK_LOCATION *v12; // rcx
  _IO_STACK_LOCATION *v13; // rax
  __int64 v15; // rcx
  char v16; // al
  _WORD *v17; // rdx
  _WORD *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int8 v23; // [rsp+30h] [rbp-D0h]
  char v24; // [rsp+31h] [rbp-CFh] BYREF
  char v25; // [rsp+32h] [rbp-CEh] BYREF
  char v26; // [rsp+33h] [rbp-CDh] BYREF
  char v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  PIRP Irp; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+48h] [rbp-B8h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  char *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  char *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  Irp = a2;
  v4 = 0LL;
  v5 = 0;
  v30 = 0LL;
  v32 = 0LL;
  if ( !v2 || (v6 = *(_DWORD *)(a1 + 48)) == 0 || (unsigned int)(v6 - 5) <= 1 )
  {
    Status = -1073741810;
    goto LABEL_25;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Lock = CurrentStackLocation->Parameters.SetLock.Lock;
  v23 = Lock;
  if ( Options == 1 )
  {
    v4 = (volatile signed __int32 *)(a1 + 972);
  }
  else if ( CurrentStackLocation->Parameters.Create.Options == 2 )
  {
    v4 = (volatile signed __int32 *)(a1 + 980);
  }
  else
  {
    v15 = CurrentStackLocation->Parameters.Create.Options - 3;
    if ( CurrentStackLocation->Parameters.Create.Options != 3 )
    {
      if ( CurrentStackLocation->Parameters.Create.Options == 4 )
      {
        v16 = *(_BYTE *)(a1 + 450);
        if ( Lock )
        {
          *(_BYTE *)(a1 + 450) = v16 | 1;
          *(_BYTE *)(v2 + 104) |= 0x80u;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4868LL) )
          {
            RaidSecondaryDumpRegister(a1);
          }
          if ( (unsigned int)dword_1C00930C8 > 5 && tlgKeywordOn(v15, 0x400000000000LL) )
          {
            v17 = *(_WORD **)(v2 + 4656);
            v34 = v2 + 5000;
            v35 = 16LL;
            v36 = a1 + 2024;
            v28 = *(_DWORD *)(v2 + 56);
            v38 = &v28;
            v24 = *(_BYTE *)(a1 + 96);
            v40 = &v24;
            v25 = *(_BYTE *)(a1 + 97);
            v42 = &v25;
            v26 = *(_BYTE *)(a1 + 98);
            v44 = &v26;
            v37 = 16LL;
            v39 = 4LL;
            v41 = 1LL;
            v43 = 1LL;
            v45 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v46, v17);
            v18 = *(_WORD **)(v2 + 4664);
            v27 = *(_BYTE *)(a1 + 3344);
            v47 = &v27;
            v48 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v49, v18);
            tlgWriteTransfer_EtwWriteTransfer((__int64)&v33, (unsigned __int8 *)dword_1C0085171, v19, v20, 0xBu, &v33);
          }
        }
        else
        {
          *(_BYTE *)(a1 + 450) = v16 & 0xFE;
          *(_BYTE *)(v2 + 104) &= ~0x80u;
          RaidSecondaryDumpDeregister();
        }
        v5 = 1;
      }
      goto LABEL_10;
    }
    v4 = (volatile signed __int32 *)(a1 + 976);
  }
  v5 = 1;
  if ( v4 && !*v4 && !Lock )
  {
    Status = -1073741823;
    goto LABEL_25;
  }
LABEL_10:
  v9 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 8) + 76LL) + 3, 0);
  v10 = v9;
  if ( !v9 )
  {
    Status = -1073741801;
    goto LABEL_25;
  }
  Status = RaUnitAcquireRemoveLock(a1, (__int64)v9, 1);
  if ( Status < 0 )
  {
    goto LABEL_24;
  }
  v12 = CurrentStackLocation;
  v10->Tail.Overlay.Thread = Irp->Tail.Overlay.Thread;
  v13 = v10->Tail.Overlay.CurrentStackLocation;
  v10->IoStatus.Status = -1073741637;
  *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
  *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v12->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v12->Parameters.SetQuota + 6);
  *(_OWORD *)&v13[-1].FileObject = *(_OWORD *)&v12->FileObject;
  v13[-1].Context = v12->Context;
  Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v2 + 8), v10);
  if ( Status >= 0 )
  {
    Status = v10->IoStatus.Status;
    if ( Status >= 0 )
    {
      goto LABEL_14;
    }
  }
  if ( Status == -1073741637 && Options == 4 )
  {
    Status = 0;
LABEL_14:
    if ( v4 )
    {
      if ( v23 )
      {
        _InterlockedIncrement(v4);
      }
      else
      {
        _InterlockedDecrement(v4);
      }
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 8));
      if ( Options == 1 )
      {
        RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 8), *v4);
      }
    }
    if ( v5 && RaidIsUnitControlSupported(a1, 1) )
    {
      v21 = *(_QWORD *)(a1 + 24);
      LOWORD(v32) = 1;
      WORD1(v32) = *(_WORD *)(v21 + 56);
      WORD4(v32) = *(_WORD *)(a1 + 96);
      BYTE10(v32) = *(_BYTE *)(a1 + 98);
      *(_QWORD *)&v30 = &v32;
      BYTE12(v30) = v23;
      DWORD1(v32) = 4;
      DWORD2(v30) = Options;
      RaCallMiniportUnitControl(v21 + 336);
    }
    if ( Options == 3 )
    {
      v22 = *(_DWORD *)(a1 + 976);
      if ( v22 == 1 )
      {
        if ( !*(_QWORD *)(v2 + 4952) )
        {
          *(_QWORD *)(v2 + 4952) = a1;
          StorUpdateCrashDumpPowerReady(v2);
        }
      }
      else if ( !v22 && a1 == *(_QWORD *)(v2 + 4952) )
      {
        *(_QWORD *)(v2 + 4952) = 0LL;
      }
    }
  }
  RaUnitReleaseRemoveLock(a1);
LABEL_24:
  IoFreeIrp(v10);
LABEL_25:
  RaidCompleteRequestEx(Irp, 0, Status);
  return (unsigned int)Status;
}
