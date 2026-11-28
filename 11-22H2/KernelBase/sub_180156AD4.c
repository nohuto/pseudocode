/*
 * XREFs of sub_180156AD4 @ 0x180156AD4
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180156AD4(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v8; // [rsp+20h] [rbp-41h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v11; // [rsp+40h] [rbp-21h]
  int v12; // [rsp+48h] [rbp-19h]
  int v13; // [rsp+4Ch] [rbp-15h]
  __int64 *v14; // [rsp+50h] [rbp-11h]
  int v15; // [rsp+58h] [rbp-9h]
  int v16; // [rsp+5Ch] [rbp-5h]
  __int64 v17; // [rsp+60h] [rbp-1h]
  int v18; // [rsp+68h] [rbp+7h]
  int v19; // [rsp+6Ch] [rbp+Bh]
  _BYTE v20[16]; // [rsp+70h] [rbp+Fh] BYREF
  int *v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+8Ch] [rbp+2Bh]
  int v24; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+6Fh] BYREF

  v25 = a3;
  v24 = a2;
  sub_1801573CC(v10, a1);
  v13 = 0;
  v16 = 0;
  v19 = 0;
  v11 = &v24;
  v14 = &v25;
  v15 = 8;
  v18 = 8;
  v17 = a5;
  v12 = 4;
  sub_1801573CC(v20, a4);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v23 = 0;
  v8 = UniqueProcess;
  v21 = &v8;
  v22 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &EventDescriptor, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
