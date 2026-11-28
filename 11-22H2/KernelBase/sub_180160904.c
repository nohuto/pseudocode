/*
 * XREFs of sub_180160904 @ 0x180160904
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180160904(wchar_t *a1, int a2)
{
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-50h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-40h] BYREF
  int *v7; // [rsp+40h] [rbp-30h]
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  int *v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  int v13; // [rsp+88h] [rbp+18h] BYREF

  v13 = a2;
  sub_1801573CC((__int64)v6, a1);
  v9 = 0;
  v7 = &v13;
  v8 = 4;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v12 = 0;
  v4 = UniqueProcess;
  v11 = 4;
  v10 = &v4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &stru_18034BF70, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
