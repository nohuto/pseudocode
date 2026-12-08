/*
 * XREFs of PiDqIrpQueryCreate
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     FilterConvertToString
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     KeLeaveCriticalRegionThread
 *     McTemplateK0pqzzzzzzz_EtwWriteTransfer
 *     memmove
 *     PiDqConvertObjectTypeToString
 *     PiDqConvertQueryFlagsToString
 *     PiDqIrpComplete
 *     PiDqQueryFreeActiveData
 *     PiDqQueryGetNextIoctlInfo
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryValidateQueryData
 *     PnpConvertDevpropcompkeyArrayToString
 *     PnpIsNullGuid
 *     PsGetCurrentThreadProcessId
 */

__int64 __fastcall PiDqIrpQueryCreate(IRP *a1)
{
  IRP *v1; // r13
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  KSPIN_LOCK FsContext2; // rsi
  char v4; // r15
  const GUID *v5; // r12
  __int64 *p_AssociatedIrp; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v8; // eax
  int v9; // eax
  int ValidateQueryData; // edi
  unsigned int Length; // r8d
  struct _KTHREAD *v12; // rax
  _DWORD *v13; // r14
  PVOID v15; // r13
  PVOID v16; // r12
  __int64 v17; // r15
  int v18; // edx
  int v19; // r8d
  const wchar_t *v20; // rax
  PVOID v21; // rax
  NTSTATUS v22; // eax
  PVOID v23; // rax
  unsigned int v24; // eax
  PVOID v25; // rax
  unsigned int v26; // edx
  _WORD *v27; // rcx
  PVOID v28; // r10
  int v29; // eax
  PVOID v30; // r10
  PVOID v31; // rax
  int v32; // eax
  int CurrentThreadProcessId; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  PVOID Pool2; // rax
  unsigned int v37; // ecx
  struct _IO_STACK_LOCATION *v38; // r8
  _WORD *v39; // rdx
  __int64 v40; // [rsp+20h] [rbp-128h]
  __int64 v41; // [rsp+20h] [rbp-128h]
  char v42; // [rsp+60h] [rbp-E8h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-E4h] BYREF
  char NumberOfBytes_4; // [rsp+68h] [rbp-E0h]
  PVOID P; // [rsp+70h] [rbp-D8h]
  PVOID v46; // [rsp+78h] [rbp-D0h]
  unsigned int v47; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v48; // [rsp+88h] [rbp-C0h]
  PVOID v49; // [rsp+90h] [rbp-B8h]
  unsigned int v50; // [rsp+98h] [rbp-B0h] BYREF
  PVOID v51; // [rsp+A0h] [rbp-A8h]
  struct _IO_STACK_LOCATION *v52; // [rsp+A8h] [rbp-A0h]
  struct _IO_STACK_LOCATION *v53; // [rsp+B0h] [rbp-98h]
  const wchar_t *v54; // [rsp+B8h] [rbp-90h]
  const GUID *v55; // [rsp+C0h] [rbp-88h]
  IRP *v56; // [rsp+C8h] [rbp-80h]
  const wchar_t *v57; // [rsp+D0h] [rbp-78h] BYREF
  _DWORD *v58; // [rsp+D8h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+E0h] [rbp-68h]
  __int64 *v60; // [rsp+E8h] [rbp-60h]
  KSPIN_LOCK v61; // [rsp+F0h] [rbp-58h]
  __int128 v62; // [rsp+F8h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+108h] [rbp-40h] BYREF

  v1 = a1;
  v56 = a1;
  v48 = a1;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v52 = CurrentStackLocation;
  v53 = CurrentStackLocation;
  FsContext2 = (KSPIN_LOCK)CurrentStackLocation->FileObject->FsContext2;
  v57 = (const wchar_t *)FsContext2;
  v61 = FsContext2;
  v4 = 0;
  v5 = 0LL;
  v55 = 0LL;
  ActivityId = 0LL;
  v42 = 0;
  v47 = 0;
  v50 = 0;
  v62 = 0LL;
  if ( !FsContext2 )
  {
    ValidateQueryData = -1073741637;
    goto LABEL_17;
  }
  p_AssociatedIrp = (__int64 *)&a1->AssociatedIrp;
  v60 = (__int64 *)&a1->AssociatedIrp;
  if ( !a1->AssociatedIrp.MasterIrp )
  {
    ValidateQueryData = -1073741811;
    goto LABEL_17;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  BugCheckParameter2 = FsContext2 + 64;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(FsContext2 + 64), 0);
  v58 = (_DWORD *)(FsContext2 + 216);
  v8 = *(_DWORD *)(FsContext2 + 216);
  if ( (v8 & 8) != 0 )
  {
    ValidateQueryData = -1073741536;
    goto LABEL_13;
  }
  if ( (v8 & 0x10) != 0
    || (v9 = v8 | 0x10, *(_DWORD *)(FsContext2 + 216) = v9, v4 = 1, NumberOfBytes_4 = 1, (v9 & 4) != 0) )
  {
    ValidateQueryData = -1073741637;
    goto LABEL_13;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
  {
    ValidateQueryData = -1073741789;
    goto LABEL_13;
  }
  ValidateQueryData = MesDecodeBufferHandleCreate(
                        *p_AssociatedIrp,
                        CurrentStackLocation->Parameters.Create.Options,
                        FsContext2 + 16);
  if ( ValidateQueryData < 0 )
  {
    goto LABEL_13;
  }
  LODWORD(v40) = 0;
  NdrMesTypeDecode3(
    *(_QWORD *)(FsContext2 + 16),
    (__int64)"TP 3\a",
    (__int64)&off_140001B48,
    (__int64)&off_140C02F40,
    v40,
    FsContext2 + 24);
  ValidateQueryData = PiDqQueryValidateQueryData(*(_QWORD *)(FsContext2 + 24));
  if ( ValidateQueryData < 0 )
  {
    goto LABEL_13;
  }
  if ( !PnpIsNullGuid(*(void **)(FsContext2 + 24)) )
  {
    ActivityId = *(GUID *)*(_QWORD *)(FsContext2 + 24);
    v5 = IoSetActivityIdThread(&ActivityId);
    v55 = v5;
    v42 = 1;
  }
  if ( (byte_140C0E20A & 0x40) != 0 )
  {
    v15 = 0LL;
    v46 = 0LL;
    v53 = 0LL;
    v57 = 0LL;
    v49 = 0LL;
    v16 = 0LL;
    v51 = 0LL;
    v48 = 0LL;
    v17 = *(_QWORD *)(FsContext2 + 24);
    if ( (int)PiDqConvertObjectTypeToString(*(_DWORD *)(v17 + 16), &v57) < 0 )
    {
      goto LABEL_86;
    }
    v18 = 0;
    v54 = 0LL;
    v19 = *(_DWORD *)(v17 + 20);
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        v20 = L"Instance";
      }
      else
      {
        if ( v19 != 2 )
        {
          v18 = -1073741811;
          goto LABEL_40;
        }
        v20 = L"Instances";
      }
    }
    else
    {
      v20 = L"Type";
    }
    v54 = v20;
LABEL_40:
    if ( v18 < 0 )
    {
      goto LABEL_86;
    }
    if ( v19 == 1 )
    {
      v53 = *(struct _IO_STACK_LOCATION **)(v17 + 24);
    }
    else if ( v19 == 2 )
    {
      v35 = *(_DWORD *)(v17 + 24);
      if ( v35 <= 2 )
      {
        goto LABEL_86;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v35, 'XpnP');
      v48 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_86;
      }
      memmove(Pool2, *(const void **)(v17 + 32), 2LL * *(unsigned int *)(v17 + 24));
      v37 = *(_DWORD *)(v17 + 24) - 2;
      v38 = (struct _IO_STACK_LOCATION *)v48;
      if ( *(_DWORD *)(v17 + 24) != 2 )
      {
        v39 = (char *)v48 + 2 * v37;
        do
        {
          if ( !*v39 )
          {
            *v39 = 32;
          }
          --v39;
          --v37;
        }
        while ( v37 );
      }
      v53 = v38;
    }
    NumberOfBytes = 512;
    v21 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
    P = v21;
    if ( !v21 )
    {
      v16 = 0LL;
      goto LABEL_86;
    }
    v22 = PiDqConvertQueryFlagsToString(*(_DWORD *)(v17 + 40), (wchar_t *)v21, 0x200u, &NumberOfBytes);
    if ( v22 == STATUS_BUFFER_TOO_SMALL )
    {
      ExFreePoolWithTag(P, 'XpnP');
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'XpnP');
      P = v23;
      if ( !v23 )
      {
        v16 = 0LL;
        v15 = 0LL;
        goto LABEL_86;
      }
      v22 = PiDqConvertQueryFlagsToString(*(_DWORD *)(v17 + 40), (wchar_t *)v23, NumberOfBytes, &NumberOfBytes);
    }
    if ( v22 < 0 )
    {
      goto LABEL_84;
    }
    if ( (*(_DWORD *)(v17 + 40) & 4) != 0 )
    {
      v24 = *(_DWORD *)(v17 + 48);
      if ( v24 <= 2 )
      {
        goto LABEL_84;
      }
      v25 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v24, 'XpnP');
      v49 = v25;
      if ( !v25 )
      {
        goto LABEL_84;
      }
      memmove(v25, *(const void **)(v17 + 56), 2LL * *(unsigned int *)(v17 + 48));
      v26 = *(_DWORD *)(v17 + 48) - 2;
      if ( *(_DWORD *)(v17 + 48) != 2 )
      {
        v27 = (char *)v49 + 2 * v26;
        do
        {
          if ( !*v27 )
          {
            *v27 = 32;
          }
          --v27;
          --v26;
        }
        while ( v26 );
      }
    }
    if ( !*(_DWORD *)(v17 + 64) )
    {
      goto LABEL_62;
    }
    NumberOfBytes = 512;
    v28 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
    v51 = v28;
    if ( v28 )
    {
      v29 = PnpConvertDevpropcompkeyArrayToString(
              *(_QWORD *)(v17 + 72),
              *(_DWORD *)(v17 + 64),
              (wchar_t *)v28,
              0x200u,
              &NumberOfBytes);
      if ( v29 == -1073741789 )
      {
        ExFreePoolWithTag(v51, 'XpnP');
        v30 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'XpnP');
        v51 = v30;
        if ( !v30 )
        {
          goto LABEL_84;
        }
        v29 = PnpConvertDevpropcompkeyArrayToString(
                *(_QWORD *)(v17 + 72),
                *(_DWORD *)(v17 + 64),
                (wchar_t *)v30,
                NumberOfBytes,
                &NumberOfBytes);
      }
      if ( v29 >= 0 )
      {
LABEL_62:
        if ( !*(_DWORD *)(v17 + 80) )
        {
          goto LABEL_68;
        }
        NumberOfBytes = 512;
        v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
        v46 = v31;
        if ( v31 )
        {
          v32 = FilterConvertToString(
                  *(_DWORD *)(v17 + 80),
                  *(_QWORD *)(v17 + 88),
                  0x200u,
                  (wchar_t *)v31,
                  &NumberOfBytes);
          if ( v32 != -1073741789 )
          {
            goto LABEL_67;
          }
          ExFreePoolWithTag(v46, 'XpnP');
          v31 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'XpnP');
          v46 = v31;
          if ( v31 )
          {
            v32 = FilterConvertToString(
                    *(_DWORD *)(v17 + 80),
                    *(_QWORD *)(v17 + 88),
                    NumberOfBytes,
                    (wchar_t *)v31,
                    &NumberOfBytes);
LABEL_67:
            if ( v32 < 0 )
            {
LABEL_83:
              v15 = v46;
              goto LABEL_85;
            }
LABEL_68:
            if ( (byte_140C0E20A & 0x40) != 0 )
            {
              CurrentThreadProcessId = PsGetCurrentThreadProcessId();
              v15 = v46;
              v16 = P;
              LODWORD(v41) = CurrentThreadProcessId;
              McTemplateK0pqzzzzzzz_EtwWriteTransfer(
                (__int64)v57,
                v34,
                (const GUID *)v17,
                FsContext2,
                v41,
                v57,
                v54,
                v53,
                P,
                v49,
                v51,
                v46);
LABEL_86:
              if ( v48 )
              {
                ExFreePoolWithTag(v48, 'XpnP');
              }
              if ( v16 )
              {
                ExFreePoolWithTag(v16, 'XpnP');
              }
              if ( v49 )
              {
                ExFreePoolWithTag(v49, 'XpnP');
              }
              if ( v51 )
              {
                ExFreePoolWithTag(v51, 'XpnP');
              }
              if ( v15 )
              {
                ExFreePoolWithTag(v15, 'XpnP');
              }
              v5 = v55;
              goto LABEL_12;
            }
            goto LABEL_83;
          }
        }
        v15 = v31;
LABEL_85:
        v16 = P;
        goto LABEL_86;
      }
    }
LABEL_84:
    v15 = 0LL;
    goto LABEL_85;
  }
LABEL_12:
  *v58 |= 4u;
  CurrentStackLocation = v52;
  v4 = NumberOfBytes_4;
LABEL_13:
  ExReleasePushLockEx((_QWORD *)BugCheckParameter2, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( ValidateQueryData >= 0 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length <= 0x10 )
    {
      v47 = 16;
    }
    else
    {
      ValidateQueryData = PiDqQuerySerializeActionQueue(FsContext2, *v60, Length, (int *)&v47, &v50);
    }
  }
  v1 = v56;
LABEL_17:
  if ( v4 )
  {
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(FsContext2 + 64), 0);
    if ( ValidateQueryData < 0 )
    {
      v13 = (_DWORD *)(FsContext2 + 216);
      *(_DWORD *)(FsContext2 + 216) |= 1u;
      PiDqQueryFreeActiveData(FsContext2);
    }
    else
    {
      PiDqQueryGetNextIoctlInfo(FsContext2, CurrentStackLocation->Parameters.Read.Length, v50, &v62);
      v13 = (_DWORD *)(v61 + 216);
    }
    *v13 &= ~0x10u;
    ExReleasePushLockEx((_QWORD *)(FsContext2 + 64), 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  PiDqIrpComplete(v1, ValidateQueryData, v47, &v62);
  if ( v42 )
  {
    IoClearActivityIdThread(v5);
  }
  return (unsigned int)ValidateQueryData;
}
