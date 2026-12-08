/*
 * XREFs of PiAuditDeviceStart
 * Callers:
 *     PipProcessStartPhase3
 * Callees:
 *     _PnpGetObjectProperty
 *     PiAuditDeviceOperation
 */

__int64 __fastcall PiAuditDeviceStart(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v4; // [rsp+70h] [rbp+8h] BYREF
  int v5; // [rsp+78h] [rbp+10h] BYREF
  ULONG v6; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  LOBYTE(v4) = 0;
  v6 = 1;
  result = PnpGetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             v1,
             1LL,
             0LL,
             0LL,
             (__int64)&DEVPKEY_Device_InLocalMachineContainer,
             &v5,
             &v4,
             1,
             &v6,
             0);
  if ( (int)result >= 0 && v5 == 17 && v6 == 1 && (_BYTE)v4 != 0xFF )
  {
    return PiAuditDeviceOperation((UNICODE_STRING *)a1, 0, 1);
  }
  return result;
}
