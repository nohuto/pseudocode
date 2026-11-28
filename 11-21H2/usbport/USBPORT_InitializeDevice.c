/*
 * XREFs of USBPORT_InitializeDevice @ 0x1C00142C8
 * Callers:
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0014F50 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1C001224C (USBPORT_Wait.c)
 *     USBPORT_PokeEndpoint @ 0x1C00131AC (USBPORT_PokeEndpoint.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C00145E0 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C0014650 (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0019054 (USBPORT_FreeUsbAddress.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_InitializeDevice(ULONG_PTR a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  ULONG_PTR v7; // r13
  int v8; // r14d
  __int64 v9; // rdx
  signed __int32 v10; // eax
  __int64 v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  _BYTE *v15; // r13
  unsigned __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  int *v19; // rdi
  KIRQL v20; // bl
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _KEVENT *v24; // rdx
  __int64 v25; // rdx
  _DWORD v26[2]; // [rsp+40h] [rbp-18h] BYREF
  int *v27; // [rsp+48h] [rbp-10h]
  unsigned __int16 v28; // [rsp+A0h] [rbp+48h] BYREF
  int v29; // [rsp+A8h] [rbp+50h] BYREF
  int v30; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+60h] BYREF

  v28 = 0;
  v4 = 0LL;
  v31 = 0LL;
  if ( a3 )
  {
    memset((void *)(a3 + 24), 0, 0x40uLL);
    *(_DWORD *)(a3 + 4) = 0;
  }
  v27 = (int *)a2[8];
  USBPORT_AssertSig((ULONG_PTR)v27, *v27, 0x4F444648u);
  v7 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
  USBPORT_AssertSig(v7, *(_DWORD *)(v7 + 16), 0x50456368u);
  v8 = USBPORT_AllocateUsbAddress(a2, &v28);
  if ( v8 < 0 )
  {
    LOWORD(v11) = v28;
    *(_WORD *)(a1 + 4) = 0;
  }
  else
  {
    v9 = a2[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v11 = v28;
      v12 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 1632781377;
      *(_QWORD *)(v12 + 8) = a1;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = v11;
    }
    else
    {
      LOWORD(v11) = v28;
    }
    HIDWORD(v31) = 0;
    LOWORD(v31) = 1280;
    WORD1(v31) = v11;
    v13 = USBPORT_SendCommand(a1, (__int64)a2, (unsigned __int8 *)&v31, 0LL, 0, 0LL, 0LL);
    v4 = v31;
    v8 = v13;
    *(_DWORD *)(a1 + 524) = (unsigned __int16)v11;
    *(_WORD *)(a1 + 4) = v11;
  }
  if ( (v8 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 1;
    *(_DWORD *)(a3 + 16) = v8;
    *(_QWORD *)(a3 + 24) = v4;
  }
  if ( v8 < 0 )
    goto LABEL_35;
  *(_WORD *)(v7 + 428) = *(unsigned __int8 *)(a1 + 139);
  *(_WORD *)(v7 + 424) = v11;
  v14 = USBPORT_PokeEndpoint((__int64)a2, v7);
  v8 = v14;
  if ( (v14 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 2;
    *(_DWORD *)(a3 + 16) = v14;
  }
  if ( v14 < 0 )
    goto LABEL_35;
  v30 = -1;
  v29 = 0;
  USBPORT_Wait(3221225472LL, 0xAu);
  v26[0] = 16778880;
  v15 = (_BYTE *)(a1 + 132);
  v26[1] = 1179648;
  v16 = USBPORT_SendCommand(a1, (__int64)a2, (unsigned __int8 *)v26, a1 + 132, 0x12u, &v29, &v30);
  v17 = v29;
  v8 = v16;
  if ( (v16 & 0x80000000) == 0LL && v29 != 18
    || *v15 < 0x12u
    || *(_BYTE *)(a1 + 133) != 1
    || (LOBYTE(v16) = *(_BYTE *)(a1 + 139) - 8, (unsigned __int8)v16 > 0x38u)
    || (v18 = 0x100000001000101LL, !_bittest64(&v18, v16)) )
  {
    v8 = -1073741668;
  }
  if ( a3 && (v8 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v30;
    *(_DWORD *)(a3 + 12) = (unsigned __int16)v11;
    *(_DWORD *)(a3 + 4) = 3;
    *(_DWORD *)(a3 + 8) = v17;
    *(_DWORD *)(a3 + 16) = v8;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)v15;
    *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 148);
  }
  if ( v8 < 0 )
  {
LABEL_35:
    USBPORT_ClosePipe((int *)a1, a2, a1 + 80);
    if ( *(_WORD *)(a1 + 4) )
    {
      USBPORT_FreeUsbAddress(a2);
      *(_WORD *)(a1 + 4) = 0;
    }
    v24 = *(struct _KEVENT **)(a1 + 64);
    if ( v24 )
      USBPORT_DereferenceDeviceHandle((__int64)a2, v24, a1, 0x62684853u, 0);
    v25 = *(_QWORD *)(a1 + 56);
    if ( v25 )
      USBPORT_DereferenceTt(a2, v25, a1, 1414821476LL);
    USBPORT_DeleteDeviceHandle((__int64)a2, a1, 3u);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 128) == 2 && *(_BYTE *)(a1 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 152), 0x10u);
    v19 = v27;
    *(_WORD *)(a1 + 488) = *(_WORD *)(a1 + 140);
    *(_WORD *)(a1 + 490) = *(_WORD *)(a1 + 142);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 584);
    USBPORT_SetDeviceHandleState((__int64)a2, a1, 4, 4);
    KeReleaseSpinLock((PKSPIN_LOCK)v19 + 584, v20);
    USBPORT_EtwWriteHcDeviceData1(a2, a1, &USBPORT_ETW_EVENT_DEVICE_INITIALIZE);
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1147760233;
    *(_QWORD *)(v22 + 8) = a1;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = v8;
  }
  return (unsigned int)v8;
}
