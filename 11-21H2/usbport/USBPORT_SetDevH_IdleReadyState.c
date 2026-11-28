/*
 * XREFs of USBPORT_SetDevH_IdleReadyState @ 0x1C0006C14
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0001E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_SetDevH_IdleReadyState @ 0x1C0006BB0 (USBPORTBUSIF_SetDevH_IdleReadyState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_SetDevH_IdleReadyState(__int64 a1, ULONG_PTR a2, __int32 a3)
{
  _DWORD *v4; // r8
  const EVENT_DESCRIPTOR *v7; // r14
  unsigned __int32 v8; // edi
  __int64 v10; // rax
  BOOL v11; // [rsp+30h] [rbp-29h] BYREF
  BOOL v12; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  ULONG_PTR v14; // [rsp+50h] [rbp-9h]
  int v15; // [rsp+58h] [rbp-1h]
  int v16; // [rsp+5Ch] [rbp+3h]
  BOOL *v17; // [rsp+60h] [rbp+7h]
  int v18; // [rsp+68h] [rbp+Fh]
  int v19; // [rsp+6Ch] [rbp+13h]
  BOOL *v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]
  int v22; // [rsp+7Ch] [rbp+23h]

  v4 = *(_DWORD **)(a1 + 64);
  if ( *v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v4, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  v7 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_SET;
  v8 = _InterlockedExchange((volatile __int32 *)(a2 + 16), a3);
  v11 = v8 != 0;
  if ( !a3 )
    v7 = &USBPORT_ETW_EVENT_DEVICE_IDLE_STATE_CLEAR;
  v12 = a3 != 0;
  if ( EtwEventEnabled(EtwRegHandle, v7) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    UserData.Reserved = 0;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    UserData.Ptr = v10 + 5984;
    v14 = a2 + 480;
    v17 = &v11;
    v20 = &v12;
    UserData.Size = 20;
    v15 = 48;
    v18 = 4;
    v21 = 4;
    EtwWrite(EtwRegHandle, v7, 0LL, 4u, &UserData);
  }
  return v8;
}
