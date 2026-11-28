/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800031A0
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800024E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180002F60 (-_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180019DC0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001CB20 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        struct wil::details_abi::UsageIndexes *a2)
{
  __int64 v4; // rbp
  __int64 v5; // xmm0_8
  __int64 v6; // rax
  void *v7; // rsi
  void *v8; // rsi
  char v9; // cl
  char v10; // al
  char v11; // cl
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  __int128 v14; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 64) )
  {
    v4 = *((_QWORD *)a2 + 6);
    v14 = *(_OWORD *)((char *)a2 + 24);
    v5 = *((_QWORD *)a2 + 5);
    *((_QWORD *)a2 + 6) = 0LL;
    *(_OWORD *)((char *)a2 + 24) = *((_OWORD *)this + 2);
    *((_QWORD *)a2 + 5) = *((_QWORD *)this + 6);
    v6 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = 0LL;
    v7 = (void *)*((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = v6;
    if ( v7 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
    }
    *((_OWORD *)this + 2) = v14;
    *((_QWORD *)this + 6) = v5;
    v8 = (void *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = v4;
    if ( v8 )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v8);
    }
    v9 = *((_BYTE *)a2 + 56);
    *((_BYTE *)a2 + 56) = *((_BYTE *)this + 64);
    v10 = *((_BYTE *)this + 65);
    *((_BYTE *)this + 64) = v9;
    v11 = *((_BYTE *)a2 + 57);
    *((_BYTE *)a2 + 57) = v10;
    *((_BYTE *)this + 65) = v11;
  }
  if ( *((_BYTE *)this + 128) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 64),
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) )
    wil::details_abi::RawUsageIndex::Swap(
      (struct wil::details_abi::UsageIndexes *)((char *)a2 + 128),
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
}
