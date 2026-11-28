/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180082940
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003D8AC (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180080B30 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180085480 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180104D54 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        struct wil::details_abi::UsageIndexes *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  DirectUI *v6; // rcx
  DirectUI *v7; // rcx
  char v8; // cl
  char v9; // al
  char v10; // cl
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int128 v12; // [rsp+28h] [rbp-20h]

  if ( *((_BYTE *)this + 64) )
  {
    v12 = *(_OWORD *)((char *)a2 + 24);
    v11 = *((_QWORD *)a2 + 5);
    v4 = *((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = 0LL;
    *(_OWORD *)((char *)a2 + 24) = *((_OWORD *)this + 2);
    *((_QWORD *)a2 + 5) = *((_QWORD *)this + 6);
    v5 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = 0LL;
    v6 = (DirectUI *)*((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = v5;
    if ( v6 )
      DirectUI::HFree(v6, a2);
    *((_OWORD *)this + 2) = v12;
    *((_QWORD *)this + 6) = v11;
    v7 = (DirectUI *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = v4;
    if ( v7 )
      DirectUI::HFree(v7, a2);
    v8 = *((_BYTE *)a2 + 56);
    *((_BYTE *)a2 + 56) = *((_BYTE *)this + 64);
    v9 = *((_BYTE *)this + 65);
    *((_BYTE *)this + 64) = v8;
    v10 = *((_BYTE *)a2 + 57);
    *((_BYTE *)a2 + 57) = v9;
    *((_BYTE *)this + 65) = v10;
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
