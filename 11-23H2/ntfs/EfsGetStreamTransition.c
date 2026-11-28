/*
 * XREFs of EfsGetStreamTransition @ 0x1C01E06F0
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetFileAndStreamTransition @ 0x1C02A4798 (EfsGetFileAndStreamTransition.c)
 */

__int64 __fastcall EfsGetStreamTransition(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = 0;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _DWORD *, __int64, __int64))EfsGetFileAndStreamTransition)(
           a1,
           a2,
           a3,
           v6,
           a4,
           a5);
}
