/*
 * XREFs of sub_1800832FC @ 0x1800832FC
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1800832FC(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2)
{
  __int64 v2; // rax
  NTSTATUS result; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v2 = -1LL;
  v6 = a2;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v8 = 0;
  v7 = 2 * v2 + 2;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 1u, (PEVENT_DATA_DESCRIPTOR)&v6);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
