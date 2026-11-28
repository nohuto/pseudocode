/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x140032514
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14003224C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x140077FC0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x140078E20 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        struct wil::details_abi::UsageIndexes *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  char v8; // cl
  char v9; // al
  char v10; // cl
  __int128 v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp+8h]

  if ( *((_BYTE *)this + 64) )
  {
    v11 = *(_OWORD *)((char *)a2 + 24);
    v12 = *((_QWORD *)a2 + 5);
    v4 = *((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = 0LL;
    *(_OWORD *)((char *)a2 + 24) = *((_OWORD *)this + 2);
    *((_QWORD *)a2 + 5) = *((_QWORD *)this + 6);
    v5 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = 0LL;
    v6 = (void *)*((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = v5;
    if ( v6 )
      MemoryFree(v6);
    *((_OWORD *)this + 2) = v11;
    *((_QWORD *)this + 6) = v12;
    v7 = (void *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = v4;
    if ( v7 )
      MemoryFree(v7);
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
