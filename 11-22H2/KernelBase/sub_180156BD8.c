/*
 * XREFs of sub_180156BD8 @ 0x180156BD8
 * Callers:
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180156BD8(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v9; // [rsp+28h] [rbp-59h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-49h] BYREF
  int *v12; // [rsp+48h] [rbp-39h]
  int v13; // [rsp+50h] [rbp-31h]
  int v14; // [rsp+54h] [rbp-2Dh]
  __int64 *v15; // [rsp+58h] [rbp-29h]
  int v16; // [rsp+60h] [rbp-21h]
  int v17; // [rsp+64h] [rbp-1Dh]
  int *v18; // [rsp+68h] [rbp-19h]
  int v19; // [rsp+70h] [rbp-11h]
  int v20; // [rsp+74h] [rbp-Dh]
  __int64 v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]
  _BYTE v24[16]; // [rsp+88h] [rbp+7h] BYREF
  int *v25; // [rsp+98h] [rbp+17h]
  int v26; // [rsp+A0h] [rbp+1Fh]
  int v27; // [rsp+A4h] [rbp+23h]
  int v28; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v29; // [rsp+E8h] [rbp+67h] BYREF
  int v30; // [rsp+F0h] [rbp+6Fh] BYREF

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v6 = a5;
  sub_1801573CC(v11, a1);
  v14 = 0;
  v17 = 0;
  v20 = 0;
  v23 = 0;
  v12 = &v28;
  v15 = &v29;
  v18 = &v30;
  v16 = 8;
  v22 = 8;
  v21 = a6;
  v13 = 4;
  v19 = 4;
  sub_1801573CC(v24, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v27 = 0;
  v9 = UniqueProcess;
  v25 = &v9;
  v26 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &stru_18034BE70, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
