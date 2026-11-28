/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800AD124
 * Callers:
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x1800FC8EC (-RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800ACEE0 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800AD234 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800DB444 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        DirectUI **this,
        int a2,
        int a3,
        unsigned int a4)
{
  void *v7; // rdx
  DirectUI *v8; // rdi
  DirectUI *v9; // rcx
  void *v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+50h] [rbp-20h] BYREF
  int Buf1; // [rsp+58h] [rbp-18h] BYREF

  Buf1 = a2;
  v12 = a3;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)this,
         &Buf1,
         4uLL,
         &v12,
         4uLL,
         a4) )
  {
    return 1;
  }
  if ( this[3] )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(this + 3), 0x28uLL);
  }
  else
  {
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v10, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)this,
        v10[0],
        0LL,
        v11 - (unsigned __int64)v10[0]);
      v8 = 0LL;
      v9 = this[6];
      this[6] = (DirectUI *)*((_QWORD *)&v11 + 1);
      if ( v9 )
        DirectUI::HFree(v9, v7);
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v8 = (DirectUI *)*((_QWORD *)&v11 + 1);
    }
    if ( v8 )
      DirectUI::HFree(v8, v7);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(
           (wil::details_abi::RawUsageIndex *)this,
           &Buf1,
           4uLL,
           &v12,
           4uLL,
           a4);
}
