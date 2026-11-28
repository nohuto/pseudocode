/*
 * XREFs of USBPORT_SelectInterface @ 0x1C0040F80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003C02C (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_GetInterfaceHandle @ 0x1C003FF0C (USBPORT_GetInterfaceHandle.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C00400A0 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 */

__int64 __fastcall USBPORT_SelectInterface(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        const GUID *a7)
{
  int *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int *v12; // rdi
  unsigned __int16 *v13; // rax
  __int64 v14; // rsi
  ULONG_PTR v15; // rbx
  __int64 v16; // rcx
  int v17; // r15d
  _QWORD *InterfaceHandle; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  unsigned int i; // r15d
  int *v23; // rdi
  int **v24; // rax
  int **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v31; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v33; // [rsp+B0h] [rbp+50h] BYREF

  v33 = a3;
  v32 = a2;
  v8 = (int *)a1[8];
  v31 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1986284364;
    *(_QWORD *)(v11 + 8) = a4;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v10 + 1576), Executive, 0, 0, 0LL);
  USBPORT_EtwWriteHcDeviceData4(
    (__int64)a1,
    a4,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_INTERFACE,
    a7,
    (__int64)&v32,
    8,
    (__int64)&v33,
    8,
    (__int64)v33,
    2,
    (__int64)v33,
    *v33);
  v12 = (int *)*((_QWORD *)v33 + 3);
  if ( v12 )
  {
    USBPORT_AssertSig(*((_QWORD *)v33 + 3), *v12, 0x48676643u);
    v13 = v33;
  }
  else
  {
    *((_QWORD *)v33 + 3) = *(_QWORD *)(a4 + 72);
    v13 = v33;
    v12 = (int *)*((_QWORD *)v33 + 3);
  }
  v14 = (__int64)(v13 + 16);
  v15 = 0LL;
  v16 = v13[16];
  LOWORD(v16) = v16 + 32;
  if ( (_WORD)v16 != *v13 )
    *v13 = v16;
  v17 = USBPORT_InitializeInterfaceInformation(v16, v13 + 16, (__int64)v12);
  if ( v17 )
    goto LABEL_20;
  InterfaceHandle = USBPORT_GetInterfaceHandle((__int64)a1, (__int64)v12, *(_BYTE *)(v14 + 2));
  v15 = (ULONG_PTR)InterfaceHandle;
  if ( InterfaceHandle )
  {
    v19 = InterfaceHandle + 1;
    v20 = InterfaceHandle[1];
    if ( *(_QWORD **)(v20 + 8) != v19 )
      goto LABEL_18;
    v21 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v21 != v19 )
      goto LABEL_18;
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    USBPORT_AssertSig(v15, *(_DWORD *)v15, 0x48786649u);
    for ( i = 0; i < *(unsigned __int8 *)(v15 + 32); USBPORT_ClosePipe((int *)a4, a1, v15 + 48LL * i++ + 40) )
      ;
  }
  v17 = USBPORT_InternalOpenInterface((__int64)v33, a4, a1, (ULONG_PTR)v12, v14, &v31, 1);
  if ( v17 )
  {
LABEL_20:
    v26 = a1[8];
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 558460019;
      *(_QWORD *)(v27 + 8) = v17;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    *(_QWORD *)(v14 + 8) = -1LL;
    if ( v15 )
      ExFreePoolWithTag((PVOID)v15, 0x70627375u);
  }
  else
  {
    if ( v15 )
      ExFreePoolWithTag((PVOID)v15, 0x70627375u);
    v23 = v12 + 4;
    *(_QWORD *)(v14 + 8) = v31;
    v24 = (int **)(v31 + 8);
    v25 = (int **)*((_QWORD *)v23 + 1);
    if ( *v25 != v23 )
LABEL_18:
      __fastfail(3u);
    *v24 = v23;
    v24[1] = (int *)v25;
    *v25 = (int *)v24;
    *((_QWORD *)v23 + 1) = v24;
  }
  v28 = a1[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1986284373;
    *(_QWORD *)(v29 + 8) = a4;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v28 + 1576), 16, 1, 0);
  return USBPORT_SetUSBDError((__int64)v33, v17);
}
