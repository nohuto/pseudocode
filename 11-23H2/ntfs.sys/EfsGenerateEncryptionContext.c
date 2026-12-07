/*
 * XREFs of EfsGenerateEncryptionContext
 * Callers:
 *     <none>
 * Callees:
 *     AllocateAndSetContextDataBlock
 *     EfspCanOffloadCrypto
 *     EfspDevCryptoSetup
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspTraceLogAssert
 *     FreeContextDataBlock
 *     GetKeyBlobBufferEx
 *     SetKeyTable
 */

__int64 __fastcall EfsGenerateEncryptionContext(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        int *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _DEVICE_OBJECT *v7; // r12
  bool v8; // r15
  void *v9; // r14
  char *Pool2; // rax
  void *v11; // rdi
  int Status; // ebx
  char v14; // dl
  int v15; // r8d
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  char v21; // r15
  char *v22; // rax
  PIRP v23; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v25; // rcx
  bool v26[3]; // [rsp+51h] [rbp-97h] BYREF
  NTSTATUS v27; // [rsp+54h] [rbp-94h]
  _QWORD *v28; // [rsp+58h] [rbp-90h]
  char *v29; // [rsp+60h] [rbp-88h]
  char *v30; // [rsp+68h] [rbp-80h]
  _KEVENT Event; // [rsp+70h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v32; // [rsp+88h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  v7 = a3;
  v28 = 0LL;
  v8 = 0;
  v26[0] = 0;
  memset(&Event, 0, sizeof(Event));
  v32 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'KsfE');
  v11 = Pool2;
  v30 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  IoStatusBlock = 0LL;
  Status = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x39001Eu,
             Pool2 + 56,
             0x20u,
             Pool2 + 56,
             0x20u);
  v27 = Status;
  if ( Status >= 0 )
  {
    *(_OWORD *)v11 = 0LL;
    *((_OWORD *)v11 + 1) = 0LL;
    *((_OWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_DWORD *)v11 + 1) = 26128;
    *(_DWORD *)v11 = 32;
    if ( v7 )
    {
      EfspCanOffloadCrypto(v7, 26128, a4, v26);
      v8 = v26[0];
      if ( v26[0] )
      {
        v8 = !EfspIsCryptoOffloadTurnedOffByOverride();
      }
    }
    if ( v8 )
    {
      *((_DWORD *)v11 + 2) = 1;
      v14 = 0;
      v15 = 1;
    }
    else
    {
      *((_DWORD *)v11 + 2) = 0;
      v14 = 1;
      v15 = 0;
    }
    KeyBlobBuffer = GetKeyBlobBufferEx(*((_DWORD *)v11 + 1), v14, v15);
    v17 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
    {
      Status = -1073741670;
      v27 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_31;
    }
    if ( SetKeyTable(KeyBlobBuffer, a5, (unsigned int *)v11) )
    {
      if ( *a5 )
      {
        EfspTraceLogAssert(v18, 5, 2824, -1073741823);
      }
      *a5 = 0;
      v20 = AllocateAndSetContextDataBlock((__int64)v17);
      v28 = v20;
      if ( v20 )
      {
        *a6 = v20;
        v28 = 0LL;
        v7 = a3;
        if ( v8 )
        {
          Status = EfspDevCryptoSetup(a3, 0);
          v27 = Status;
          if ( Status >= 0 )
          {
            v21 = 1;
            v22 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'msfE');
            v9 = v22;
            v29 = v22;
            if ( !v22 )
            {
              goto LABEL_24;
            }
            *(_OWORD *)v22 = 0LL;
            *((_OWORD *)v22 + 1) = 0LL;
            *((_WORD *)v22 + 2) = 21327;
            v22[6] = 1;
            *(_DWORD *)v22 = 0;
            *((_DWORD *)v22 + 4) = 0;
            *(_QWORD *)(v22 + 20) = 7LL;
            *((_DWORD *)v22 + 7) = 0;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v23 = IoBuildDeviceIoControlRequest(0x900DBu, a2, v9, 0x20u, 0LL, 0, 0, &Event, &v32);
            if ( v23 )
            {
              CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
              *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 13;
              CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a1 + 184) + 48LL);
              Status = IofCallDriver(a2, v23);
              v27 = Status;
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = v32.Status;
                v27 = v32.Status;
              }
              if ( Status >= 0 )
              {
                goto LABEL_32;
              }
              EfspTraceLogAssert(v25, 5, 2922, Status);
              Status = -1073741790;
            }
            else
            {
LABEL_24:
              Status = -1073741670;
            }
            v27 = Status;
LABEL_32:
            ExFreePoolWithTag(v11, 0);
            if ( v9 )
            {
              ExFreePoolWithTag(v9, 0);
            }
            if ( Status < 0 && v21 == 1 )
            {
              EfspDevCryptoSetup(v7, 1);
            }
            return (unsigned int)Status;
          }
        }
LABEL_31:
        v21 = 0;
        goto LABEL_32;
      }
      Status = -1073741670;
      v27 = STATUS_INSUFFICIENT_RESOURCES;
    }
    else
    {
      ExFreeToNPagedLookasideList(v17[9], v17);
      Status = -1073741790;
      v27 = STATUS_ACCESS_DENIED;
      EfspTraceLogAssert(v19, 5, 2816, -1073741790);
    }
    v7 = a3;
    goto LABEL_31;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)Status;
}
