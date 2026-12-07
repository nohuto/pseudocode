/*
 * XREFs of KiSendHeteroRescheduleIntRequest
 * Callers:
 *     KiIdleSchedule
 *     KiSwapThread
 *     KiUnparkCurrentProcessor
 * Callees:
 *     KeIsMultiCoreClassesEnabled
 *     KiSendHeteroRescheduleIntRequestHelper
 */

char __fastcall KiSendHeteroRescheduleIntRequest(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1[24];
  v3 = *(_QWORD *)(v1 + 24);
  if ( (v3 & a1[4364]) != 0 )
  {
    v8 = 0LL;
    v7 = -1;
    v4 = a1[25];
    KeIsMultiCoreClassesEnabled();
    v5 = *(_QWORD *)(*(_QWORD *)(v1 + 192) + 24LL * *(unsigned __int8 *)(v1 + 185) + 8);
    v3 = *(_QWORD *)(v1 + 8);
    if ( (v4 & v3) != 0 && (v5 & v4) != 0 )
    {
      LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(
                     ~*(_QWORD *)(v1 + 16) & (*(_QWORD *)(v1 + 80) | *(_QWORD *)(v1 + 96)) & (*(_QWORD *)(v1 + 128) ^ v5),
                     &v8,
                     &v7,
                     (__int64)a1);
      if ( (_BYTE)v3 )
      {
        LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(1LL << v7, 0LL, 0LL, (__int64)a1);
        if ( !(_BYTE)v3 )
        {
          LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(v8 ^ (1LL << v7), 0LL, 0LL, (__int64)a1);
        }
      }
    }
  }
  return v3;
}
