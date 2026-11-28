/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180085B00
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180085480 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800839CC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180084544 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180085C20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  char v4; // di
  void *v6; // rdx
  DirectUI *v7; // rsi
  DirectUI *v8; // rcx
  void *v9[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+58h] [rbp-18h] BYREF

  v12 = a2;
  v11 = a3;
  v4 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v12, 4uLL, &v11, 4uLL, 1u) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
    }
    else
    {
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v9, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(
          this,
          (char *)v9[0],
          0LL,
          (const char *)(v10 - (unsigned __int64)v9[0]));
        v7 = 0LL;
        v8 = (DirectUI *)*((_QWORD *)this + 6);
        *((_QWORD *)this + 6) = *((_QWORD *)&v10 + 1);
        if ( v8 )
          DirectUI::HFree(v8, v6);
        *((_BYTE *)this + 58) = 1;
      }
      else
      {
        v7 = (DirectUI *)*((_QWORD *)&v10 + 1);
      }
      if ( v7 )
        DirectUI::HFree(v7, v6);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v12, 4uLL, &v11, 4uLL, 1u);
  }
  return v4;
}
