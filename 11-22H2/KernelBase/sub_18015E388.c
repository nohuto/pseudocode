/*
 * XREFs of sub_18015E388 @ 0x18015E388
 * Callers:
 *     sub_18015E49C @ 0x18015E49C (sub_18015E49C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_18015E388(wchar_t *a1, __int64 a2, __int64 a3, wchar_t *a4, __int64 a5)
{
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v8; // [rsp+20h] [rbp-41h] BYREF
  int v9; // [rsp+28h] [rbp-39h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-21h] BYREF
  int *v12; // [rsp+50h] [rbp-11h]
  int v13; // [rsp+58h] [rbp-9h]
  int v14; // [rsp+5Ch] [rbp-5h]
  __int64 *v15; // [rsp+60h] [rbp-1h]
  int v16; // [rsp+68h] [rbp+7h]
  int v17; // [rsp+6Ch] [rbp+Bh]
  __int64 v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+7Ch] [rbp+1Bh]
  _BYTE v21[16]; // [rsp+80h] [rbp+1Fh] BYREF
  int *v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+9Ch] [rbp+3Bh]
  __int64 v25; // [rsp+D0h] [rbp+6Fh] BYREF

  v25 = a3;
  v8 = 15701;
  sub_1801573CC((__int64)v11, a1);
  v14 = 0;
  v17 = 0;
  v20 = 0;
  v12 = &v8;
  v15 = &v25;
  v16 = 8;
  v19 = 8;
  v18 = a5;
  v13 = 4;
  sub_1801573CC((__int64)v21, a4);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v24 = 0;
  v9 = UniqueProcess;
  v22 = &v9;
  v23 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle[0], &stru_18034BF00, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
    return EtwEventUnregister(RegHandle[0]);
  }
  return result;
}
