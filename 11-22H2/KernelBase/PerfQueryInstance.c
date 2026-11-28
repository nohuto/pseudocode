/*
 * XREFs of PerfQueryInstance @ 0x18016CF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800758E0 @ 0x1800758E0 (sub_1800758E0.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 *     sub_18016CCB8 @ 0x18016CCB8 (sub_18016CCB8.c)
 *     sub_18016D088 @ 0x18016D088 (sub_18016D088.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  char v4; // bp
  __int64 v8; // rcx
  _RTL_SRWLOCK *v9; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx

  v4 = Id;
  sub_180075B2C();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    v9 = (_RTL_SRWLOCK *)sub_1800758E0((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( v9 )
    {
      v11 = (__int64 *)sub_18016D088(v9);
      v12 = v11;
      if ( v11 )
      {
        sub_180075C28(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (byte_180382468 & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&unk_1803531F8;
    sub_18016CCB8(v8, &stru_1803531A8, v10, (__int64)CounterSetGuid, Name, v4);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
