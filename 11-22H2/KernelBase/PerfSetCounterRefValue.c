/*
 * XREFs of PerfSetCounterRefValue @ 0x180075720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800757A4 @ 0x1800757A4 (sub_1800757A4.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_18016CD84 @ 0x18016CD84 (sub_18016CD84.c)
 */

ULONG __stdcall PerfSetCounterRefValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        PVOID Address)
{
  int v8; // edx
  int v9; // ecx
  ULONG v10; // ebx
  PVOID *v12; // [rsp+50h] [rbp+8h] BYREF

  sub_180075B2C();
  if ( Provider && Instance && Address )
  {
    v10 = sub_1800757A4(&v12, Instance, CounterId, 0LL);
    if ( !v10 )
    {
      *v12 = Address;
      return 0;
    }
  }
  else
  {
    v10 = 87;
    if ( !Instance )
    {
      if ( (byte_180382468 & 1) != 0 )
        sub_18016CD84(v9, v8, 87, (unsigned int)&unk_1803531F8, 0LL, 0, CounterId);
      return v10;
    }
  }
  if ( (byte_180382468 & 1) != 0 )
    sub_18016CD84(
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v8,
      v10,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v10;
}
