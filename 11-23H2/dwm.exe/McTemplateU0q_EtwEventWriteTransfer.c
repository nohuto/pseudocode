/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer
 * Callers:
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-30h] BYREF
  int *v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v4 = 0;
  v6 = &v4;
  v8 = 0;
  v7 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(a1, (const EVENT_DESCRIPTOR *)"\t", a3, 2u, &v5);
}
