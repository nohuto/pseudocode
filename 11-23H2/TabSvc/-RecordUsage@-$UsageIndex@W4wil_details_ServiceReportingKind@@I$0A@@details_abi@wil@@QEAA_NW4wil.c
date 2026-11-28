/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180002400
 * Callers:
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180011884 (-RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180001E60 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180002FB0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180003160 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180004314 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  void *v5; // rdi
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v8; // rax
  void *v9[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v11, 4uLL, &v12, 4uLL, 1u) )
    return 1;
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
  }
  else
  {
    *(_OWORD *)v9 = 0LL;
    v10 = 0LL;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v9, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v9[0], 0LL, v10 - (unsigned __int64)v9[0]);
      v5 = 0LL;
      v6 = (void *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = *((_QWORD *)&v10 + 1);
      if ( v6 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v5 = (void *)*((_QWORD *)&v10 + 1);
    }
    if ( v5 )
    {
      v8 = GetProcessHeap();
      HeapFree(v8, 0, v5);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v11, 4uLL, &v12, 4uLL, 1u);
}
