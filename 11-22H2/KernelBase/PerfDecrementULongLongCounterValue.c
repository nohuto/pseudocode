/*
 * XREFs of PerfDecrementULongLongCounterValue @ 0x18016CE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800757A4 @ 0x1800757A4 (sub_1800757A4.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_18016CD84 @ 0x18016CD84 (sub_18016CD84.c)
 */

ULONG __stdcall PerfDecrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG v10; // ebx
  volatile signed __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  sub_180075B2C();
  if ( Provider && Instance )
  {
    v10 = sub_1800757A4(&v12, (__int64)Instance, CounterId);
    if ( !v10 )
    {
      _InterlockedExchangeAdd64(v12, -(__int64)Value);
      return 0;
    }
  }
  else
  {
    v10 = 87;
    if ( !Instance )
    {
      if ( (byte_180382468 & 1) != 0 )
        sub_18016CD84(v9, v8, 87, (__int64)&unk_1803531F8, 0LL, 0, CounterId);
      return v10;
    }
  }
  if ( (byte_180382468 & 1) != 0 )
    sub_18016CD84(
      (__int64)Instance + Instance->InstanceNameOffset,
      v8,
      v10,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return v10;
}
