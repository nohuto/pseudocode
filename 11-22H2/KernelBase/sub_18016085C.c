/*
 * XREFs of sub_18016085C @ 0x18016085C
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_18016085C(wchar_t *a1, int a2)
{
  NTSTATUS result; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v4[16]; // [rsp+28h] [rbp-30h] BYREF
  int *v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  sub_1801573CC((__int64)v4, a1);
  v7 = 0;
  v5 = &v8;
  v6 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &stru_18034BEF0, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
