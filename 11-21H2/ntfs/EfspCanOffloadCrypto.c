/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C006A364
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0069780 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002AC48 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x1C0293288 (NtOfsCheckForCryptoOffloadPresenceState.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C029357C (NtOfsSetForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(_DEVICE_OBJECT *a1, int a2, __int64 a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  void *OutputBuffer; // r12
  _IO_STATUS_BLOCK *v6; // r14
  _BYTE *v7; // r13
  _IRP *v9; // rax
  _IO_STATUS_BLOCK *Pool2; // rax
  PIRP v11; // r13
  _QWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  NTSTATUS v18; // [rsp+50h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-61h]
  int v20; // [rsp+60h] [rbp-59h]
  _BYTE *v21; // [rsp+68h] [rbp-51h]
  struct _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v24[32]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v25[16]; // [rsp+C0h] [rbp+7h] BYREF
  NTSTATUS *v26; // [rsp+D0h] [rbp+17h]
  int v27; // [rsp+D8h] [rbp+1Fh]
  int v28; // [rsp+DCh] [rbp+23h]

  v21 = a4;
  v20 = a2;
  Status = 0;
  DeviceObject = a1;
  OutputBuffer = 0LL;
  v6 = 0LL;
  v7 = a4;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( !a4 )
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( !a3 )
    return (unsigned int)-1073741811;
  if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 2LL) )
    return (unsigned int)Status;
  if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 0LL) )
  {
LABEL_19:
    if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 1LL)
      || (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 3LL) )
    {
      goto LABEL_47;
    }
    if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 0LL) )
    {
      Pool2 = (_IO_STATUS_BLOCK *)ExAllocatePool2(64LL, 16LL, 1836279365LL);
      v6 = Pool2;
      if ( !Pool2
        || (v11 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, Pool2)) == 0LL
        || (v12 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1836279365LL)) == 0LL )
      {
        Status = -1073741670;
        goto LABEL_47;
      }
      ObfReferenceObject(DeviceObject);
      v13 = DeviceObject;
      v12[1] = DeviceObject;
      *v12 = a3;
      v6 = 0LL;
      v14 = *((_QWORD *)v11 + 23);
      *(_QWORD *)(v14 - 16) = &EfspCryptoCheckForVetoCompletionRoutine;
      *(_QWORD *)(v14 - 8) = v12;
      *(_BYTE *)(v14 - 69) = -32;
      Status = IofCallDriver(v13, v11);
      if ( Status == 259 )
      {
        NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 3LL);
        goto LABEL_47;
      }
      if ( Status != -1073741808 && Status != -1073741637 && Status != -1073741822 )
      {
        if ( Status >= 0 )
        {
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 1LL);
          if ( (unsigned int)dword_1C00A3200 > 5 && tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
          {
            tlgCreate1Sz_wchar_t((__int64)v25, (const WCHAR *)L"Crypto offload vetoed");
            v28 = 0;
            v26 = &v18;
            v18 = Status;
            v27 = 4;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C00A3200,
              (unsigned __int8 *)dword_1C007D0C5,
              0LL,
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)v24);
          }
          Status = 0;
        }
        goto LABEL_47;
      }
      NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
      v7 = v21;
      Status = 0;
    }
    v15 = &SupportedAlgIds;
    v16 = 0;
    while ( *v15 != v20 )
    {
      ++v16;
      ++v15;
      if ( v16 >= 4 )
        goto LABEL_46;
    }
    *v7 = 1;
LABEL_46:
    v6 = 0LL;
LABEL_47:
    if ( !OutputBuffer )
      goto LABEL_49;
    goto LABEL_48;
  }
  OutputBuffer = (void *)ExAllocatePool2(64LL, 536LL, 1836279365LL);
  if ( !OutputBuffer )
    return (unsigned int)-1073741670;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x455610D4u, DeviceObject, 0LL, 0, OutputBuffer, 0x218u, 0, &Event, &IoStatusBlock);
  if ( !v9 )
  {
    Status = -1073741670;
    goto LABEL_48;
  }
  Status = IofCallDriver(DeviceObject, v9);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
  {
    NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 2LL);
    if ( (unsigned int)dword_1C00A3200 > 5 && tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
    {
      tlgCreate1Sz_wchar_t((__int64)v25, (const WCHAR *)L"BitLocker is not present");
      v28 = 0;
      v26 = &v18;
      v18 = Status;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A3200,
        (unsigned __int8 *)dword_1C007D14B,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v24);
    }
    Status = 0;
    goto LABEL_48;
  }
  if ( Status >= 0 )
  {
    NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
    if ( (unsigned int)dword_1C00A3200 > 5 && tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
    {
      tlgCreate1Sz_wchar_t((__int64)v25, (const WCHAR *)L"BitLocker is present");
      v28 = 0;
      v26 = &v18;
      v18 = Status;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A3200,
        (unsigned __int8 *)dword_1C007D106,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v24);
    }
    goto LABEL_19;
  }
LABEL_48:
  ExFreePoolWithTag(OutputBuffer, 0x6D736645u);
LABEL_49:
  if ( v6 )
    ExFreePoolWithTag(v6, 0x6D736645u);
  return (unsigned int)Status;
}
