/*
 * XREFs of ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x18002C4E4 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180074268 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180077530 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180084160 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     _lambda_36875ffca86661113434936d49a3a949_::operator() @ 0x1800843D0 (_lambda_36875ffca86661113434936d49a3a949_--operator().c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180084900 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1800852DC (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180085548 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ??$AddValueIfNotPresent@F@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800857E8 (--$AddValueIfNotPresent@F@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180085A78 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180085D10 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086074 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180086588 (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18008680C (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087980 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800D6F14 (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::EnsureRootExists(int **this)
{
  int *v2; // rdi
  DWORD v3; // esi
  HANDLE ProcessHeap; // rax
  int *v5; // rax
  int *v6; // rcx
  int v7; // eax

  if ( !*((_DWORD *)this + 2) )
  {
    v2 = *this;
    if ( *((_DWORD *)this + 3) < 5u )
    {
      v3 = *((_BYTE *)this + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v2 )
        v5 = (int *)HeapReAlloc(ProcessHeap, v3, v2, 0x3CuLL);
      else
        v5 = (int *)HeapAlloc(ProcessHeap, v3, 0x3CuLL);
      v2 = v5;
      if ( !v5 )
      {
        std::_Xbad_alloc();
        __debugbreak();
        JUMPOUT(0x180086B47LL);
      }
      *this = v5;
      *((_DWORD *)this + 3) = 15;
    }
    *((_DWORD *)this + 2) = 5;
    v2[1] &= 0xFF000000;
    *((_BYTE *)v2 + 7) = -1;
    *v2 = 0;
    v2[2] = 3;
    v6 = *this;
    v7 = **this;
    v6[4] &= 0xFF000000;
    *((_BYTE *)v6 + 19) = -3;
    v6[3] = v7;
    *v6 = 3;
  }
}
