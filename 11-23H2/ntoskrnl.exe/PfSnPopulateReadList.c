/*
 * XREFs of PfSnPopulateReadList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     NtClose
 *     NtCreateEvent
 *     PfSnCleanupPrefetchSectionInfo
 *     PfSnFindPrefetchVolumeInfoInList
 *     PfSnGetSectionObject
 *     PsSetCurrentThreadPrefetching
 *     RtlInitUnicodeString
 */

void __fastcall PfSnPopulateReadList(__int64 a1)
{
  __int64 v1; // r15
  _QWORD *Pool2; // r12
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // r14
  _KPROCESS *v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v8; // eax
  unsigned int *v9; // rax
  int v10; // r8d
  int v11; // ebx
  char *v12; // rcx
  char *v13; // rdi
  char *v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rax
  char *v17; // rsi
  unsigned int v18; // edx
  int v19; // r13d
  int v20; // r13d
  bool v21; // zf
  wchar_t *v22; // r14
  _QWORD *PrefetchVolumeInfoInList; // r15
  unsigned int v24; // r14d
  bool v25; // r11
  unsigned int v26; // r9d
  BOOL v27; // r15d
  unsigned int v28; // r10d
  __int64 v29; // rax
  int v30; // ecx
  int v31; // r10d
  unsigned int v32; // edx
  __int64 v33; // rcx
  int v34; // ecx
  int v35; // eax
  char v36; // [rsp+58h] [rbp-B0h] BYREF
  bool v37; // [rsp+59h] [rbp-AFh]
  unsigned int v38; // [rsp+5Ch] [rbp-ACh]
  __int64 v39; // [rsp+60h] [rbp-A8h]
  __int64 v40; // [rsp+68h] [rbp-A0h]
  __int64 v41; // [rsp+70h] [rbp-98h]
  __int64 v42; // [rsp+78h] [rbp-90h]
  int v43; // [rsp+80h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  HANDLE EventHandle; // [rsp+90h] [rbp-78h] BYREF
  __int64 v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  char *v48; // [rsp+A8h] [rbp-60h]
  __int64 v49; // [rsp+B0h] [rbp-58h]
  char *v50; // [rsp+B8h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v53[3]; // [rsp+100h] [rbp-8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  Pool2 = 0LL;
  memset(v53, 0, sizeof(v53));
  v3 = a1;
  v49 = a1;
  LODWORD(v4) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  v5 = *(_QWORD *)(v1 + 8);
  v6 = *(_KPROCESS **)(v1 + 16);
  v39 = v5;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v42 = v1;
  v36 = 0;
  EventHandle = 0LL;
  KiStackAttachProcess(v6, 0, (__int64)v53);
  PsSetCurrentThreadPrefetching(1u);
  CurrentThread = KeGetCurrentThread();
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  --CurrentThread->KernelApcDisable;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v8 < 0 )
  {
    goto LABEL_54;
  }
  v9 = *(unsigned int **)v5;
  v10 = *(_DWORD *)(v3 + 40);
  v44 = 0LL;
  v11 = *(_DWORD *)(v5 + 100) & 7;
  v12 = (char *)v9 + v9[21];
  v13 = (char *)v9 + v9[23];
  v14 = (char *)v9 + v9[25];
  v48 = v12;
  v47 = *(_QWORD *)(v5 + 64);
  v46 = *(_QWORD *)(v5 + 72);
  v15 = *(_DWORD *)(v5 + 96) & 7 | (8 * (v11 | 8));
  v50 = v14;
  LODWORD(v40) = v10;
  v4 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 28), 1u);
  v38 = v4;
  if ( (unsigned int)v4 >= *(_DWORD *)(v1 + 32) )
  {
    goto LABEL_3;
  }
  while ( 1 )
  {
    v16 = (unsigned int)v4;
    v17 = &v12[32 * v4];
    v41 = v16;
    v18 = *((_DWORD *)v17 + 5);
    if ( (v18 & 1) == 0 )
    {
      break;
    }
LABEL_40:
    if ( v36 )
    {
      PfSnCleanupPrefetchSectionInfo(*(_QWORD *)(v5 + 56) + 56 * v16, v5, 1);
      v36 = 0;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
LABEL_31:
    LODWORD(v4) = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 28), 1u);
    v5 = v39;
    v4 = (unsigned int)v4;
    v38 = v4;
    if ( (unsigned int)v4 >= *(_DWORD *)(v1 + 32) )
    {
      goto LABEL_3;
    }
    v10 = v40;
    v12 = v48;
    v3 = v49;
    v14 = v50;
  }
  v19 = *(_DWORD *)(v3 + 44);
  v37 = 0;
  v20 = v19 & 1;
  if ( v20 )
  {
    v21 = ((unsigned __int8)v10 & BYTE1(v18) & 0x7F) == 0;
  }
  else
  {
    v43 = 0;
    v21 = !_BitScanForward((unsigned int *)&v34, (v18 >> 8) & 0x7F);
    if ( v21 )
    {
      v34 = 7;
    }
    v35 = v10 & (1 << v34);
    v43 = v34;
    v37 = v35 != 0;
    if ( ((unsigned __int8)v10 & (unsigned __int8)(v18 >> 1) & 0x7F) != 0 )
    {
      goto LABEL_12;
    }
    v37 = v35 != 0;
    v21 = v35 == 0;
  }
  if ( v21 )
  {
LABEL_39:
    v16 = v41;
    goto LABEL_40;
  }
LABEL_12:
  v22 = (wchar_t *)&v14[*((unsigned int *)v17 + 3)];
  PrefetchVolumeInfoInList = PfSnFindPrefetchVolumeInfoInList(v22, (_QWORD *)(v39 + 40), 0);
  if ( !PrefetchVolumeInfoInList )
  {
LABEL_38:
    v5 = v39;
    v1 = v42;
    goto LABEL_39;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * *((_DWORD *)v17 + 2) + 24), 'LPcC');
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 3) = v20;
    *Pool2 = 0LL;
    *((_DWORD *)Pool2 + 2) = 0;
    RtlInitUnicodeString(&DestinationString, &v22[*((unsigned int *)PrefetchVolumeInfoInList + 6) + 1]);
    v24 = v38;
    if ( (int)PfSnGetSectionObject(
                v39,
                (__int64)PrefetchVolumeInfoInList,
                (struct _LIST_ENTRY *)&DestinationString,
                (__int64)v17,
                v40,
                v38,
                v20,
                (IRP *)EventHandle,
                &v44,
                &v36) >= 0 )
    {
      v25 = v37;
      v26 = 0;
      v27 = 1;
      if ( v37 )
      {
        Pool2[*((unsigned int *)Pool2 + 2) + 2] = 0LL;
        v26 = 1;
        ++*((_DWORD *)Pool2 + 2);
        v27 = *(_QWORD *)(*(_QWORD *)(v44 + 40) + 16LL) != 0LL;
      }
      v28 = 0;
      v29 = *(int *)v17;
      v30 = v29 + *((_DWORD *)v17 + 1);
      v38 = 0;
      if ( v29 < v30 )
      {
        v31 = v40;
        while ( 1 )
        {
          v32 = *(_DWORD *)&v13[8 * v29 + 4];
          if ( (v32 & 1) == 0 )
          {
            if ( (v32 & 8) != 0 && !v27 )
            {
LABEL_24:
              if ( *(_DWORD *)&v13[8 * v29] || !v25 )
              {
                Pool2[(unsigned int)(*((_DWORD *)Pool2 + 2))++ + 2] = (unsigned __int64)*(unsigned int *)&v13[8 * v29] << 9;
                ++v26;
              }
              else
              {
                v38 = 1;
              }
              goto LABEL_26;
            }
            if ( _bittest(&v31, (v32 >> 4) & 7) )
            {
              if ( v20 )
              {
                if ( (v32 & 2) != 0 )
                {
                  goto LABEL_24;
                }
              }
              else if ( (v32 & 4) != 0 )
              {
                goto LABEL_24;
              }
            }
          }
LABEL_26:
          if ( ++v29 >= v30 )
          {
            v28 = v38;
            break;
          }
        }
      }
      if ( *((_DWORD *)Pool2 + 2) != 1 || !v25 || !v27 || v28 )
      {
        v1 = v42;
        Pool2[2] |= v15;
        *Pool2 = v44;
        v33 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 1u);
        *(_QWORD *)(v47 + 8 * v33) = Pool2;
        Pool2 = 0LL;
        _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 36), v26);
        if ( v36 )
        {
          *(_DWORD *)(v46 + 4 * v33) = v24;
          v36 = 0;
        }
        else
        {
          *(_DWORD *)(v46 + 4 * v33) = -1;
        }
        goto LABEL_31;
      }
    }
    goto LABEL_38;
  }
  LODWORD(v4) = v38;
  v8 = STATUS_INSUFFICIENT_RESOURCES;
  v1 = v42;
  v5 = v39;
LABEL_54:
  *(_DWORD *)(v1 + 40) = v8;
LABEL_3:
  if ( v36 )
  {
    PfSnCleanupPrefetchSectionInfo(*(_QWORD *)(v5 + 56) + 56LL * (unsigned int)v4, v5, 1);
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  PsSetCurrentThreadPrefetching(0);
  KiUnstackDetachProcess((__int64 *)v53, 0);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v1);
}
