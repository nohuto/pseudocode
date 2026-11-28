/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C0014704
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0014FF0 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C002DF60 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C00145E0 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0014B50 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018140 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 *     USBPORT_GetTt @ 0x1C003A93C (USBPORT_GetTt.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        __int64 *a1,
        _QWORD *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        _OWORD *a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v14; // rax
  ULONG_PTR v15; // rsi
  _OWORD *v16; // rax
  const void **v17; // rdi
  __int64 v18; // rax
  void **v19; // rbp
  __int64 Pool2; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // ebp
  _WORD *v26; // r13
  unsigned __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  ULONG_PTR v30; // rdi
  KIRQL v31; // bl
  __int64 *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 Tt; // rax
  __int64 v44; // rdx
  _DWORD v45[2]; // [rsp+48h] [rbp-50h] BYREF
  ULONG_PTR v46; // [rsp+50h] [rbp-48h]
  unsigned int v48; // [rsp+A8h] [rbp+10h] BYREF

  v9 = a6;
  v10 = a4;
  if ( a6 )
  {
    memset((void *)(a6 + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v46 = a2[8];
  USBPORT_AssertSig(v46, *(_DWORD *)v46, 0x4F444648u);
  if ( !a1 )
  {
    v25 = -1073741811;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 7;
      *(_DWORD *)(v9 + 16) = -1073741811;
    }
    goto LABEL_71;
  }
  *a1 = 0LL;
  v14 = USBPORT_AllocDeviceHandle(a2);
  v15 = v14;
  if ( !v14 )
  {
    v25 = -1073741670;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 16) = -1073741670;
      *(_DWORD *)(v9 + 4) = 2;
    }
    goto LABEL_71;
  }
  *(_QWORD *)(v14 + 480) = v14;
  v16 = a5;
  if ( a5 )
  {
    *(_OWORD *)(v15 + 492) = *a5;
    *(_QWORD *)(v15 + 508) = *((_QWORD *)v16 + 2);
    *(_DWORD *)(v15 + 516) = *((_DWORD *)v16 + 6);
  }
  v17 = a9;
  *(_QWORD *)(v15 + 240) = a8;
  if ( v17 )
  {
    if ( v17[1] )
    {
      v18 = *(unsigned __int16 *)v17;
      if ( (_WORD)v18 )
      {
        v19 = (void **)(v15 + 472);
        if ( v15 != -472LL )
        {
          *v19 = 0LL;
          Pool2 = ExAllocatePool2(64LL, v18 + 2, 1885500277LL);
          if ( Pool2 )
            *v19 = (void *)Pool2;
        }
        if ( *v19 )
        {
          memmove(*v19, v17[1], *(unsigned __int16 *)v17);
          *(_WORD *)(v15 + 464) = *(_WORD *)v17;
          *(_WORD *)(v15 + 466) = *(_WORD *)v17 + 2;
        }
      }
    }
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1145393731;
    *(_QWORD *)(v22 + 8) = 0LL;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = v15;
  }
  if ( a3 )
  {
    v40 = a2[8];
    v41 = a7;
    if ( *(_QWORD *)(v40 + 40) )
    {
      v42 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v42 = 1044673123;
      *(_QWORD *)(v42 + 8) = a3;
      *(_QWORD *)(v42 + 16) = v41;
      *(_QWORD *)(v42 + 24) = v10;
    }
    if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v15) & 0xC0000000) == 0xC0000000 )
    {
      v25 = -1073741667;
      if ( v9 )
      {
        *(_DWORD *)(v9 + 4) = 1;
        *(_DWORD *)(v9 + 16) = -1073741667;
      }
      goto LABEL_70;
    }
    Tt = USBPORT_GetTt(a2, a3, (unsigned __int16)v41, v15, 1651001427, 0);
    *(_QWORD *)(v15 + 56) = Tt;
    if ( !Tt )
    {
      v25 = -1073741811;
      if ( v9 )
      {
        *(_DWORD *)(v9 + 4) = 1;
        *(_DWORD *)(v9 + 16) = -1073741811;
      }
      USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v15, 0x62684853u, 0);
      USBPORT_DeleteDeviceHandle((__int64)a2, v15, 1u);
      goto LABEL_71;
    }
    *(_WORD *)(v15 + 6) = v41;
  }
  *(_QWORD *)(v15 + 64) = a3;
  *(_QWORD *)(v15 + 72) = 0LL;
  *(_WORD *)(v15 + 4) = 0;
  if ( (v10 & 0x200) != 0 )
  {
    *(_DWORD *)(v15 + 128) = 0;
    v23 = 0;
  }
  else if ( (v10 & 0x400) != 0 )
  {
    *(_DWORD *)(v15 + 128) = 2;
    v23 = 2;
  }
  else
  {
    *(_DWORD *)(v15 + 128) = 1;
    v23 = 1;
  }
  *(_DWORD *)(v15 + 520) = v23;
  *(_DWORD *)v15 = 1215718724;
  *(_QWORD *)(v15 + 92) = 1LL;
  *(_DWORD *)(v15 + 84) = 1287;
  *(_WORD *)(v15 + 88) = v23 != 0 ? 64 : 8;
  *(_BYTE *)(v15 + 90) = 0;
  *(_DWORD *)(v15 + 80) = 1215326544;
  *(_QWORD *)(v15 + 184) = v15 + 176;
  *(_QWORD *)(v15 + 176) = v15 + 176;
  *(_QWORD *)(v15 + 208) = v15 + 200;
  *(_QWORD *)(v15 + 200) = v15 + 200;
  v24 = USBPORT_OpenEndpoint(v15, (__int64)a2, v15 + 80, 0LL, 1);
  v48 = 0;
  v25 = v24;
  LOBYTE(a6) = v24 >= 0;
  if ( (v24 & 0xC0000000) == 0xC0000000 )
  {
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 3;
LABEL_57:
      *(_DWORD *)(v9 + 16) = v25;
    }
  }
  else
  {
    v26 = (_WORD *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
    if ( v26 )
    {
      v45[0] = 16778880;
      v45[1] = 0x400000;
      v25 = USBPORT_SendCommand(v15, (__int64)a2, (unsigned __int8 *)v45, (__int64)v26, 0x40u, &v48, 0LL);
      *(_OWORD *)(v15 + 132) = *(_OWORD *)v26;
      *(_WORD *)(v15 + 148) = v26[8];
      ExFreePoolWithTag(v26, 0x70627375u);
      v28 = v48;
      if ( v48 == 8 )
      {
        if ( v25 >= 0 )
          goto LABEL_26;
        v25 = 0;
      }
      else
      {
        v27 = (unsigned int)v25;
        if ( v25 < 0 )
          goto LABEL_62;
      }
      if ( v48 >= 8 )
      {
LABEL_26:
        if ( *(_BYTE *)(v15 + 132) >= 0x12u && *(_BYTE *)(v15 + 133) == 1 )
        {
          LOBYTE(v27) = *(_BYTE *)(v15 + 139) - 8;
          if ( (unsigned __int8)v27 <= 0x38u )
          {
            v29 = 0x100000001000101LL;
            if ( _bittest64(&v29, v27) )
            {
              v30 = v46;
              v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v46 + 4672));
              USBPORT_SetDeviceHandleState((__int64)a2, v15, 2, 2);
              KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 4672), v31);
              v32 = a1;
              *a1 = v15;
              goto LABEL_31;
            }
          }
        }
      }
LABEL_62:
      if ( v9 )
      {
        *(_DWORD *)(v9 + 4) = 5;
        *(_DWORD *)(v9 + 16) = v25;
        *(_DWORD *)(v9 + 8) = v28;
        *(_OWORD *)(v9 + 20) = *(_OWORD *)(v15 + 132);
        *(_WORD *)(v9 + 36) = *(_WORD *)(v15 + 148);
      }
      v25 = -1073741668;
      if ( (_BYTE)a6 )
        USBPORT_ClosePipe((int *)v15, a2, v15 + 80);
      goto LABEL_66;
    }
    v25 = -1073741670;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 4;
      goto LABEL_57;
    }
  }
LABEL_66:
  if ( a3 )
    USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v15, 0x62684853u, 0);
  v44 = *(_QWORD *)(v15 + 56);
  if ( v44 )
    USBPORT_DereferenceTt(a2, v44, v15, 1414821476LL);
LABEL_70:
  USBPORT_DeleteDeviceHandle((__int64)a2, v15, 1u);
LABEL_71:
  v32 = a1;
LABEL_31:
  v33 = *v32;
  if ( *v32 )
  {
    v34 = a2[8];
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
      v33 = *v32;
      v36 = *(_QWORD *)(v34 + 40) + 32LL * ((unsigned int)(v35 - 1) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v36 = 828732003;
      *(_QWORD *)(v36 + 8) = v33;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = v25;
    }
    USBPORT_EtwWriteHcDeviceData1((__int64)a2, v33, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v32, v33 + 132);
  }
  v37 = a2[8];
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1147499107;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v25;
  }
  return (unsigned int)v25;
}
