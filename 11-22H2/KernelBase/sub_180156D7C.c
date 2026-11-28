/*
 * XREFs of sub_180156D7C @ 0x180156D7C
 * Callers:
 *     sub_180156EA8 @ 0x180156EA8 (sub_180156EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180156D7C(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v9; // [rsp+28h] [rbp-59h] BYREF
  int v10; // [rsp+30h] [rbp-51h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-39h] BYREF
  int *v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  int v15; // [rsp+64h] [rbp-1Dh]
  __int64 *v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+70h] [rbp-11h]
  int v18; // [rsp+74h] [rbp-Dh]
  int *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  __int64 v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+94h] [rbp+13h]
  _BYTE v25[16]; // [rsp+98h] [rbp+17h] BYREF
  int *v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+B0h] [rbp+2Fh]
  int v28; // [rsp+B4h] [rbp+33h]
  __int64 v29; // [rsp+E8h] [rbp+67h] BYREF
  int v30; // [rsp+F0h] [rbp+6Fh] BYREF

  v30 = a4;
  v29 = a3;
  v6 = a5;
  v9 = 15701;
  sub_1801573CC(v12, a1);
  v15 = 0;
  v18 = 0;
  v21 = 0;
  v24 = 0;
  v13 = &v9;
  v16 = &v29;
  v19 = &v30;
  v17 = 8;
  v23 = 8;
  v22 = a6;
  v14 = 4;
  v20 = 4;
  sub_1801573CC(v25, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v28 = 0;
  v10 = UniqueProcess;
  v26 = &v10;
  v27 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle[0], &stru_18034BF50, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
    return EtwEventUnregister(RegHandle[0]);
  }
  return result;
}
