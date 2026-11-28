/*
 * XREFs of sub_1800833AC @ 0x1800833AC
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1800833AC(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2, int a3)
{
  __int64 v3; // rax
  NTSTATUS result; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[3]; // [rsp+28h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+44h] [rbp-Ch]
  int v10; // [rsp+70h] [rbp+20h] BYREF

  v10 = a3;
  v7[1] = 4LL;
  v7[0] = &v10;
  v3 = -1LL;
  v7[2] = a2;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  v9 = 0;
  v8 = 2 * v3 + 2;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
