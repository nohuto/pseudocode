/*
 * XREFs of sub_180156F28 @ 0x180156F28
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180156F28(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v7; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-9h] BYREF
  int *v10; // [rsp+48h] [rbp+7h]
  int v11; // [rsp+50h] [rbp+Fh]
  int v12; // [rsp+54h] [rbp+13h]
  __int64 *v13; // [rsp+58h] [rbp+17h]
  int v14; // [rsp+60h] [rbp+1Fh]
  int v15; // [rsp+64h] [rbp+23h]
  __int64 v16; // [rsp+68h] [rbp+27h]
  int v17; // [rsp+70h] [rbp+2Fh]
  int v18; // [rsp+74h] [rbp+33h]
  int *v19; // [rsp+78h] [rbp+37h]
  int v20; // [rsp+80h] [rbp+3Fh]
  int v21; // [rsp+84h] [rbp+43h]
  int v22; // [rsp+B0h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+B8h] [rbp+77h] BYREF

  v23 = a3;
  v22 = a2;
  sub_1801573CC(v9, a1);
  v12 = 0;
  v15 = 0;
  v18 = 0;
  v10 = &v22;
  v11 = 4;
  v13 = &v23;
  v16 = a4;
  v14 = 8;
  v17 = 8;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v21 = 0;
  v7 = UniqueProcess;
  v20 = 4;
  v19 = &v7;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &stru_18034C040, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
