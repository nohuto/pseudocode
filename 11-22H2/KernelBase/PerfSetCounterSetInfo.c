/*
 * XREFs of PerfSetCounterSetInfo @ 0x180075080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800750FC @ 0x1800750FC (sub_1800750FC.c)
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_18016CC30 @ 0x18016CC30 (sub_18016CC30.c)
 */

ULONG __stdcall PerfSetCounterSetInfo(HANDLE ProviderHandle, PPERF_COUNTERSET_INFO Template, ULONG TemplateSize)
{
  unsigned __int64 v3; // rbx
  int v6; // edx
  unsigned __int64 NumCounters; // rcx
  ULONG result; // eax
  ULONG v9; // ebx
  void *v10; // r9

  v3 = TemplateSize;
  sub_180075B2C();
  if ( ProviderHandle
    && Template
    && (unsigned int)v3 >= 0x28
    && (NumCounters = Template->NumCounters, (unsigned int)(NumCounters - 1) <= 0x7FFFFFD)
    && (NumCounters = 32 * NumCounters + 40, v3 >= NumCounters) )
  {
    result = sub_1800750FC(ProviderHandle, Template);
    v9 = result;
    if ( !result )
      return result;
  }
  else
  {
    v9 = 87;
  }
  if ( (byte_180382468 & 1) != 0 )
  {
    v10 = &unk_1803531F8;
    if ( !Template )
      Template = (PPERF_COUNTERSET_INFO)&unk_1803531F8;
    if ( ProviderHandle )
      LODWORD(v10) = (_DWORD)ProviderHandle + 16;
    sub_18016CC30(NumCounters, v6, v9, (_DWORD)v10, (__int64)Template);
  }
  return v9;
}
