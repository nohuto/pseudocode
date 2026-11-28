/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8
 * Callers:
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0069674 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C006A364 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0295A78 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0295BC0 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C029DFF8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        _OWORD *a10)
{
  _WORD *v10; // r14
  _DWORD *v11; // r12
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int Status; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int *v21; // rdi
  int v22; // r15d
  unsigned int v23; // r13d
  ULONG v24; // ebx
  int v25; // ecx
  unsigned int v26; // eax
  _QWORD *v27; // rbx
  _DWORD *KeyBlobBuffer; // rax
  _WORD *Pool2; // rax
  __int64 v30; // r15
  ULONG v31; // ecx
  ULONG v32; // r9d
  _DEVICE_OBJECT *v33; // rbx
  PIRP v34; // rax
  _IRP *v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rax
  char v39; // [rsp+50h] [rbp-A9h]
  char v40; // [rsp+51h] [rbp-A8h] BYREF
  char v41; // [rsp+52h] [rbp-A7h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A5h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-99h]
  PDEVICE_OBJECT v44; // [rsp+68h] [rbp-91h]
  __int64 v45; // [rsp+70h] [rbp-89h]
  int *v46; // [rsp+78h] [rbp-81h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-79h]
  __int64 v48; // [rsp+88h] [rbp-71h]
  struct _KEVENT Event; // [rsp+90h] [rbp-69h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-51h] BYREF
  _OWORD Src[3]; // [rsp+B8h] [rbp-41h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-11h]

  v45 = a8;
  v10 = 0LL;
  v44 = a2;
  v52 = 0LL;
  v11 = 0LL;
  Event.Header.WaitListHead.Blink = 0LL;
  v48 = a3;
  v12 = *(_QWORD *)(a4 + 8);
  *a9 = 0;
  v13 = *(_DWORD *)a4 & 0xFFFFFFF;
  DeviceObject = a1;
  v14 = a7;
  v46 = (int *)a4;
  v39 = 0;
  v40 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  v41 = 0;
  memset(Src, 0, sizeof(Src));
  *(_OWORD *)&Event.Header.Lock = 0LL;
  IoStatusBlock = 0LL;
  v15 = v13 - 1;
  if ( !v15 )
  {
    v22 = 3;
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v21 = a6;
    goto LABEL_18;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v11 = (_DWORD *)a7;
    v21 = (int *)Src;
    v25 = 0;
    v22 = 1;
LABEL_20:
    v14 = (unsigned int)(v25 + 56);
    Size[0] = v14;
    v26 = v14;
    if ( v11 && (v26 = v14 + *v11, v26 < (unsigned int)v14) )
    {
      v19 = 1700LL;
    }
    else
    {
      v23 = (v26 + 15) & 0xFFFFFFF0;
      if ( v23 >= v26 )
        goto LABEL_7;
      v19 = 1706LL;
    }
LABEL_52:
    v20 = 3221225621LL;
    Status = -1073741675;
    goto LABEL_53;
  }
  v17 = v16 - 2;
  if ( !v17 )
  {
    *a10 = *(_OWORD *)(v12 + 16);
    *a9 = 1;
    v21 = a6;
    v22 = ((*(int *)a4 >> 31) & 4) + 6;
    if ( !a7 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
      goto LABEL_19;
    v22 |= 1u;
LABEL_18:
    v11 = (_DWORD *)a7;
LABEL_19:
    v25 = *a6;
    goto LABEL_20;
  }
  if ( v17 != 4 )
  {
    Status = -1073741811;
    v19 = 1673LL;
    v20 = 3221225485LL;
LABEL_53:
    EfspTraceLogAssert(v14, 1LL, v19, v20);
    return (unsigned int)Status;
  }
  v21 = (int *)Src;
  Size[0] = 56;
  v22 = 0;
  v23 = 64;
LABEL_7:
  v24 = v23 + 32;
  v43 = v23 + 32;
  if ( v23 + 32 < v23 )
  {
    v19 = 1716LL;
    goto LABEL_52;
  }
  if ( a2 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(a2, v21[1], v45, &v40);
      v39 = v40;
      if ( v40 == 1 )
      {
        if ( (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() == 1 )
        {
          v39 = 0;
        }
        else
        {
          *(_QWORD *)&Size[1] = AllocateAndSetContextDataBlock(0LL);
          v27 = *(_QWORD **)&Size[1];
          if ( !*(_QWORD *)&Size[1] )
            return (unsigned int)-1073741670;
          KeyBlobBuffer = GetKeyBlobBufferEx(v21[1], 0, v21[2]);
          *v27 = KeyBlobBuffer;
          if ( !KeyBlobBuffer )
            goto LABEL_28;
          Status = EfspDevCryptoSetup(v44, 0);
          if ( Status < 0 )
            goto LABEL_44;
          v41 = 1;
          v24 = v23 + 32;
        }
      }
    }
  }
  Pool2 = (_WORD *)ExAllocatePool2(256LL, v24, 1836279365LL);
  v10 = Pool2;
  if ( !Pool2 )
    goto LABEL_28;
  memset(Pool2, 0, v24);
  *(_DWORD *)v10 = v22;
  v10[2] = 21327;
  *((_DWORD *)v10 + 4) = v22;
  *((_DWORD *)v10 + 6) = v22;
  v30 = Size[0];
  *((_BYTE *)v10 + 6) = v39;
  *((_QWORD *)v10 + 1) = *(_QWORD *)&Size[1];
  *((_DWORD *)v10 + 5) = 1;
  *((_DWORD *)v10 + 7) = v23;
  memmove(v10 + 16, v21, (unsigned int)v30);
  if ( v11 )
    memmove((char *)v10 + v30 + 32, v11, (unsigned int)*v11);
  if ( v21 != (int *)Src )
    memset(v21 + 14, 0, (unsigned int)*v21);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v46 >= 0 )
  {
    v31 = 590043;
  }
  else
  {
    v31 = 590039;
    *(_DWORD *)v10 = 3;
    *((_DWORD *)v10 + 4) = 3;
  }
  v32 = v24;
  v33 = DeviceObject;
  v34 = IoBuildDeviceIoControlRequest(v31, DeviceObject, v10, v32, 0LL, 0, 0, &Event, &IoStatusBlock);
  v35 = v34;
  if ( !v34 )
  {
LABEL_28:
    Status = -1073741670;
    goto LABEL_44;
  }
  v36 = *((_QWORD *)v34 + 23);
  v37 = v48;
  *(_WORD *)(v36 - 72) = 13;
  *(_QWORD *)(v36 - 24) = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 48LL);
  Status = IofCallDriver(v33, v35);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    Status = -1073741790;
LABEL_44:
    if ( *(_QWORD *)&Size[1] )
      FreeContextDataBlock((PVOID *)&Size[1]);
    if ( !v10 )
      goto LABEL_48;
  }
  memset(v10, 0, v43);
  ExFreePoolWithTag(v10, 0);
LABEL_48:
  if ( Status < 0 && v41 == 1 )
    EfspDevCryptoSetup(v44, 1);
  return (unsigned int)Status;
}
