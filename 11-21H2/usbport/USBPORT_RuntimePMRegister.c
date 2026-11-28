/*
 * XREFs of USBPORT_RuntimePMRegister @ 0x1C0042120
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C00293D4 (USBPORT_QueryD3ColdInterface.c)
 */

__int64 __fastcall USBPORT_RuntimePMRegister(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rbx
  char v3; // r15
  _QWORD *v4; // r14
  int (__fastcall *v6)(_QWORD, __int64, _DWORD *); // rax
  __int64 v7; // rax
  void *v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  void *v11; // r8
  __int64 v12; // rdx
  _DWORD v13[4]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v14[2]; // [rsp+30h] [rbp-69h] BYREF
  NTSTATUS (__fastcall *v15)(__int64); // [rsp+38h] [rbp-61h]
  __int64 (__fastcall *v16)(__int64, unsigned int); // [rsp+40h] [rbp-59h]
  __int64 (__fastcall *v17)(); // [rsp+48h] [rbp-51h]
  __int64 (__fastcall *v18)(__int64); // [rsp+50h] [rbp-49h]
  __int64 (__fastcall *v19)(__int64); // [rsp+58h] [rbp-41h]
  __int64 v20; // [rsp+60h] [rbp-39h]
  PDEVICE_OBJECT v21; // [rsp+68h] [rbp-31h]
  __int128 v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+84h] [rbp-15h]
  _QWORD *v25; // [rsp+88h] [rbp-11h]
  _QWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF
  int v27; // [rsp+A0h] [rbp+7h]
  int v28; // [rsp+A4h] [rbp+Bh]
  __m128i si128; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+BCh] [rbp+23h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v13[0] = 0;
  v20 = 0LL;
  v24 = 0;
  v22 = 0LL;
  v28 = 0;
  v3 = 0;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v4 = DeviceExtension + 6088;
  if ( *((_QWORD *)DeviceExtension + 761) )
    return 0LL;
  *((_DWORD *)DeviceExtension + 1782) = 1;
  if ( (int)USBPORT_QueryD3ColdInterface(DeviceObject) >= 0 )
  {
    v6 = (int (__fastcall *)(_QWORD, __int64, _DWORD *))*((_QWORD *)DeviceExtension + 185);
    if ( v6 )
    {
      if ( v6(*((_QWORD *)DeviceExtension + 181), 1LL, v13) >= 0 )
        *((_DWORD *)DeviceExtension + 1782) = v13[0];
    }
  }
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x100) != 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 1;
  }
  else
  {
    v7 = *((int *)DeviceExtension + 1782);
    v30 = 4;
    v31 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v7 > 5 || si128.m128i_i32[v7] <= 1 )
      *((_DWORD *)DeviceExtension + 1784) = 2;
    else
      v3 = 1;
  }
  v8 = DeviceObject->DeviceExtension;
  v27 = -1;
  v17 = USBPORT_RuntimePMStateCallback;
  v15 = USBPORT_RuntimePMComponentActiveCallback;
  v16 = USBPORT_RuntimePMComponentIdleCallback;
  v18 = USBPORT_RuntimePMDevicePowerRequiredCallback;
  v19 = USBPORT_RuntimePMDevicePowerNotRequiredCallback;
  v25 = v26;
  v14[0] = 1;
  v21 = DeviceObject;
  v14[1] = 1;
  v23 = 1;
  v26[0] = 0LL;
  v26[1] = 0LL;
  if ( *((_QWORD *)v8 + 5) )
  {
    v9 = *((_QWORD *)v8 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v8 + 6) & *((_DWORD *)v8 + 8));
    *(_DWORD *)v9 = 1733457010;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = PoFxRegisterDevice(*((_QWORD *)DeviceExtension + 128), v14, DeviceExtension + 6088);
  if ( v10 < 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 3;
  }
  else
  {
    *((_DWORD *)DeviceExtension + 1524) = 4;
    USBPORT_RequestRuntimePMTransitionToActive((__int64)DeviceObject);
    PoFxStartDevicePowerManagement(*v4);
    if ( v3 )
    {
      *((_DWORD *)DeviceExtension + 1784) = 0;
    }
    else
    {
      v11 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v11 + 5) )
      {
        v12 = *((_QWORD *)v11 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v11 + 6) & *((_DWORD *)v11 + 8));
        *(_DWORD *)v12 = 1917154418;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      PoFxActivateComponent(*v4, 0LL, 0LL);
    }
  }
  return (unsigned int)v10;
}
