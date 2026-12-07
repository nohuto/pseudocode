/*
 * XREFs of WPP_RECORDER_SF_qddqqS
 * Callers:
 *     ?NdisPDPISetReceiveFilter@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@PEBU_NDIS_PD_FILTER_PARAMETERS@@PEAPEAUNDIS_PD_FILTER_HANDLE__@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qddqqS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const wchar_t *a11)
{
  const wchar_t *v11; // rbx
  __int64 v12; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  bool v18; // zf

  v11 = a11;
  v12 = -1LL;
  v14 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a11[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a11;
    if ( !a11 )
    {
      v17 = L"NULL";
    }
    ndisWppFastTraceMessage(
      &WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      0x30u,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      &a10,
      8LL,
      v17,
      v16,
      0LL);
  }
  v18 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v14 = 2 * v12 + 2;
    v18 = v11 == 0LL;
  }
  if ( v18 )
  {
    v11 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x1Du,
           (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
           0x30u,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           &a10,
           8LL,
           v11,
           v14,
           0LL);
}
