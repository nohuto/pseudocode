/*
 * XREFs of UnregisterApplicationRestart @ 0x180124620
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     WerpRegisterRestart @ 0x1800648D4 (WerpRegisterRestart.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  HRESULT v0; // ebx
  __int64 v1; // rcx
  HRESULT v3; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  HRESULT *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v0 = WerpRegisterRestart(0LL, 0);
  if ( (unsigned int)dword_180375190 > 5 && tlgKeywordOn((__int64)&dword_180375190, 0x400000000000LL) )
  {
    v8 = 0;
    v11 = 0;
    v6 = &v4;
    v10 = 4;
    v9 = &v3;
    v4 = 0x2000000LL;
    v7 = 8;
    v3 = v0;
    tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)dword_18033C2B7, 0LL, 0LL, 4u, &v5);
  }
  return v0;
}
