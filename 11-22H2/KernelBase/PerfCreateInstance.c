/*
 * XREFs of PerfCreateInstance @ 0x180075850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800758E0 @ 0x1800758E0 (sub_1800758E0.c)
 *     sub_180075974 @ 0x180075974 (sub_180075974.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_18016CCB8 @ 0x18016CCB8 (sub_18016CCB8.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfCreateInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  int v8; // ecx
  __int64 v9; // rax
  ULONG v10; // ebx
  struct _PERF_COUNTERSET_INSTANCE *v12; // [rsp+40h] [rbp+8h] BYREF

  sub_180075B2C();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    v9 = sub_1800758E0(ProviderHandle, CounterSetGuid);
    if ( v9 )
    {
      v10 = sub_180075974(&v12, v9, Name, Id);
      if ( !v10 )
        return v12;
    }
    else
    {
      v10 = 1168;
    }
  }
  else
  {
    v10 = 87;
  }
  if ( (byte_180382468 & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&unk_1803531F8;
    sub_18016CCB8(v8, (unsigned int)&unk_180353198, v10, (_DWORD)CounterSetGuid, (__int64)Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
