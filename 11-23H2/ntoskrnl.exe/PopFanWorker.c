/*
 * XREFs of PopFanWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IofCallDriver
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopFanSetupRpmBuckets
 *     PopFanUpdateRunningState
 *     PopFanUpdateSpeed
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 */

void __fastcall PopFanWorker(__int64 a1)
{
  IRP *v1; // r14
  _QWORD *v2; // rdi
  struct _DEVICE_OBJECT *v3; // rax
  unsigned __int8 v5; // si
  char v6; // r12
  char v7; // r13
  int Status; // eax
  ULONG v9; // r14d
  char v10; // al
  ULONG v11; // edx
  ULONG v12; // eax
  __int64 v13; // rcx
  IRP *v14; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _DEVICE_OBJECT *v16; // rcx
  __int64 *v17; // rax
  char *v18; // rdx
  __int64 v19; // [rsp+38h] [rbp-99h] BYREF
  __int64 v20; // [rsp+40h] [rbp-91h] BYREF
  __int64 v21; // [rsp+48h] [rbp-89h] BYREF
  _QWORD *v22; // [rsp+50h] [rbp-81h]
  PIRP Irp; // [rsp+58h] [rbp-79h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-71h]
  struct _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 *v26; // [rsp+88h] [rbp-49h]
  __int64 v27; // [rsp+90h] [rbp-41h]
  __int64 *v28; // [rsp+98h] [rbp-39h]
  __int64 v29; // [rsp+A0h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR v30[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 *v31; // [rsp+C8h] [rbp-9h]
  __int64 v32; // [rsp+D0h] [rbp-1h]
  __int64 *v33; // [rsp+D8h] [rbp+7h]
  __int64 v34; // [rsp+E0h] [rbp+Fh]
  __int64 *v35; // [rsp+E8h] [rbp+17h]
  __int64 v36; // [rsp+F0h] [rbp+1Fh]

  v1 = *(IRP **)(a1 + 56);
  v2 = (_QWORD *)(a1 + 400);
  v3 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  Irp = v1;
  DeviceObject = v3;
  v5 = 0;
  v6 = 0;
  v22 = (_QWORD *)(a1 + 400);
  v7 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 400));
  if ( *(_BYTE *)(a1 + 440) )
  {
    *(_BYTE *)(a1 + 64) = 4;
    if ( *(_BYTE *)(a1 + 80) )
    {
      v7 = 1;
      *(_BYTE *)(a1 + 80) = 0;
    }
    goto LABEL_38;
  }
  Status = v1->IoStatus.Status;
  v9 = 8;
  if ( Status >= 0 )
  {
    if ( (unsigned int)dword_140C03950 > 5 )
    {
      v19 = a1;
      v26 = &v19;
      LODWORD(v21) = *(unsigned __int8 *)(a1 + 64);
      v27 = 8LL;
      v28 = &v21;
      v29 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03950, (unsigned __int8 *)byte_140031B08, 0LL, 0LL, 4u, v25);
    }
    if ( *(_BYTE *)(a1 + 64) )
    {
      switch ( *(_BYTE *)(a1 + 64) )
      {
        case 1:
          PopFanSetupRpmBuckets(a1);
LABEL_34:
          v5 = 2;
          goto LABEL_18;
        case 2:
          if ( (unsigned int)dword_140C03950 > 5 )
          {
            v20 = a1;
            v31 = &v20;
            LODWORD(v19) = *(unsigned __int8 *)(a1 + 72);
            v32 = 8LL;
            v33 = &v19;
            LODWORD(v21) = *(_DWORD *)(a1 + 76);
            v35 = &v21;
            v34 = 4LL;
            v36 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03950,
              (unsigned __int8 *)word_140031A82,
              0LL,
              0LL,
              5u,
              v30);
          }
          v10 = *(_BYTE *)(a1 + 72);
          if ( *(_BYTE *)(a1 + 80) )
          {
            if ( v10 )
            {
              goto LABEL_17;
            }
          }
          else if ( !v10 )
          {
LABEL_17:
            PopFanUpdateSpeed(a1, *(_DWORD *)(a1 + 76));
            v5 = (*(_BYTE *)(a1 + 88) != 0) + 2;
            goto LABEL_18;
          }
          v7 = 1;
          *(_BYTE *)(a1 + 80) = v10;
          v6 = v10;
          goto LABEL_17;
        case 3:
          if ( (unsigned int)dword_140C03950 > 5 )
          {
            v20 = a1;
            v31 = &v20;
            LODWORD(v21) = *(_DWORD *)(a1 + 92);
            v32 = 8LL;
            v33 = &v21;
            LODWORD(v19) = *(_DWORD *)(a1 + 96);
            v35 = &v19;
            v34 = 4LL;
            v36 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03950,
              (unsigned __int8 *)&word_140031ABE,
              0LL,
              0LL,
              5u,
              v30);
          }
          *(_DWORD *)(a1 + 100) = *(_DWORD *)(a1 + 92);
          *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 96);
          goto LABEL_34;
        case 4:
          if ( (unsigned int)dword_140C03950 <= 2 )
          {
            goto LABEL_18;
          }
          v19 = a1;
          v17 = &v19;
          v18 = byte_140031A5B;
          break;
        default:
          if ( (unsigned int)dword_140C03950 <= 2 )
          {
            goto LABEL_18;
          }
          v19 = a1;
          v17 = &v19;
          v18 = &byte_140031877;
          break;
      }
    }
    else
    {
      if ( (unsigned int)dword_140C03950 <= 2 )
      {
        goto LABEL_18;
      }
      v20 = a1;
      v17 = &v20;
      v18 = byte_140031A31;
    }
    v26 = v17;
    v27 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03950, (unsigned __int8 *)v18, 0LL, 0LL, 3u, v25);
    goto LABEL_18;
  }
  if ( Status == -1073741667 || Status == -1073741536 )
  {
    if ( *(_BYTE *)(a1 + 64) == 1 && *(_BYTE *)(a1 + 88) )
    {
      *(_BYTE *)(a1 + 88) = 0;
      _InterlockedDecrement(&dword_140C3C9A8);
    }
    v5 = *(_BYTE *)(a1 + 64);
    goto LABEL_18;
  }
  if ( (unsigned int)dword_140C03950 > 5 )
  {
    v20 = a1;
    v31 = &v20;
    LODWORD(v19) = *(unsigned __int8 *)(a1 + 64);
    v32 = 8LL;
    v33 = &v19;
    v34 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03950, (unsigned __int8 *)&word_1400318A6, 0LL, 0LL, 4u, v30);
  }
  if ( *(_BYTE *)(a1 + 64) == 1 )
  {
    goto LABEL_32;
  }
  if ( *(_BYTE *)(a1 + 64) != 2 )
  {
    if ( *(_BYTE *)(a1 + 64) == 3 )
    {
      if ( (unsigned int)dword_140C03950 > 2 )
      {
        v21 = a1;
        v26 = &v21;
        v27 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03950,
          (unsigned __int8 *)&word_14003180E,
          0LL,
          0LL,
          3u,
          v25);
      }
LABEL_32:
      if ( *(_BYTE *)(a1 + 88) )
      {
        *(_BYTE *)(a1 + 88) = 0;
        _InterlockedDecrement(&dword_140C3C9A8);
      }
      goto LABEL_34;
    }
LABEL_18:
    if ( (unsigned int)dword_140C03950 > 5 )
    {
      v20 = a1;
      v31 = &v20;
      v32 = 8LL;
      v33 = &v19;
      LODWORD(v19) = v5;
      v34 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03950, (unsigned __int8 *)byte_140031841, 0LL, 0LL, 4u, v30);
    }
    switch ( v5 )
    {
      case 1u:
        v9 = 0;
        v11 = 2703940;
        v12 = 20;
        v13 = 108LL;
        break;
      case 2u:
        v9 = 12;
        v11 = 2703936;
        v12 = 12;
        v13 = 68LL;
        break;
      case 3u:
        v12 = 0;
        v11 = 2720328;
        v13 = 92LL;
        break;
      default:
        if ( (unsigned int)dword_140C03950 > 2 )
        {
          v26 = &v20;
          LODWORD(v19) = *(unsigned __int8 *)(a1 + 64);
          v20 = a1;
          v28 = &v19;
          v27 = 8LL;
          v29 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03950,
            (unsigned __int8 *)&dword_140031784,
            0LL,
            0LL,
            4u,
            v25);
        }
        goto LABEL_24;
    }
    PopPrepareIoctl(*(IRP **)(a1 + 56), v11, 1, (struct _IRP *)(v13 + a1), v9, v12);
    v14 = Irp;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopFanIrpComplete;
    v16 = DeviceObject;
    CurrentStackLocation[-1].Context = (PVOID)a1;
    CurrentStackLocation[-1].Control = -32;
    *(_BYTE *)(a1 + 64) = v5;
    IofCallDriver(v16, v14);
LABEL_24:
    v2 = v22;
    goto LABEL_25;
  }
  if ( *(_BYTE *)(a1 + 80) )
  {
    v7 = 1;
    *(_BYTE *)(a1 + 80) = 0;
  }
LABEL_38:
  KeSetEvent((PRKEVENT)(a1 + 416), 0, 0);
LABEL_25:
  if ( v7 )
  {
    PopFanUpdateRunningState(v6);
  }
  PopReleaseRwLock(v2);
}
