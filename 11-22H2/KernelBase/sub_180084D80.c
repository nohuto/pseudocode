/*
 * XREFs of sub_180084D80 @ 0x180084D80
 * Callers:
 *     SubscribeStateChangeNotification @ 0x180084D40 (SubscribeStateChangeNotification.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180084D80(_QWORD *CallbackContext, __int64 a2, __int64 a3)
{
  PVOID *v4; // rcx
  WNF_STATE_NAME v5; // rdx
  NTSTATUS v6; // eax
  signed int v7; // eax
  __int64 v8; // rcx
  signed int v9; // ebx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  signed int v13; // [rsp+48h] [rbp-19h] BYREF
  __int64 v14; // [rsp+50h] [rbp-11h] BYREF
  char v15[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v16; // [rsp+78h] [rbp+17h]
  int v17; // [rsp+80h] [rbp+1Fh]
  int v18; // [rsp+84h] [rbp+23h]
  signed int *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]
  char *v22; // [rsp+98h] [rbp+37h]
  int v23; // [rsp+A0h] [rbp+3Fh]
  int v24; // [rsp+A4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (PVOID *)(CallbackContext + 3);
  if ( *v4 )
    return 2147942583LL;
  *CallbackContext = a2;
  v5 = (WNF_STATE_NAME)CallbackContext[2];
  CallbackContext[1] = a3;
  v6 = RtlSubscribeWnfStateChangeNotification(v4, v5, 0, sub_1801533F0, CallbackContext, 0LL, 0, 1u);
  v7 = RtlNtStatusToDosErrorNoTeb(v6);
  v9 = v7;
  if ( v7 > 0 )
    v9 = (unsigned __int16)v7 | 0x80070000;
  if ( v9 >= 0 )
    return 0LL;
  v11 = (_DWORD *)sub_180018474(v8, (void (__cdecl *)())sub_180152530)[1];
  if ( *v11 > 2u )
  {
    if ( sub_18000AE20((__int64)v11, 0x400000000000LL) )
    {
      v24 = 0;
      v21 = 0;
      v18 = 0;
      v19 = &v13;
      v23 = 8;
      v16 = &v14;
      v17 = 8;
      v13 = v9;
      v14 = 0x1000000LL;
      v22 = (char *)(CallbackContext + 2);
      v20 = 4;
      sub_180018604(v12, (unsigned __int8 *)dword_180344EF8, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  sub_180015A00(
    (int)retaddr,
    265,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    v9,
    "RtlSubscribeWnfStateChangeNotification %lu:%lu",
    *((_DWORD *)CallbackContext + 4),
    *((_DWORD *)CallbackContext + 5));
  return (unsigned int)v9;
}
