/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x180295050
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1802967C0 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ??0shared_cloud_store_state@details@wil@@QEAA@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@7@PEAUIWebAccount@Credentials@Security@7@PEBGAEBUWaitTimes@4567@@Z @ 0x1802968CC (--0shared_cloud_store_state@details@wil@@QEAA@W4CloudStoreOptions@Cloud@Storage@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  v10 = operator new(0x60uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    wil::details::shared_cloud_store_state::shared_cloud_store_state(v10 + 4, *a2, *a3, *a4, *a5, a6, 0, v10);
  }
  else
  {
    v11 = 0LL;
  }
  a1[1] = v11;
  *a1 = v11 + 4;
  return a1;
}
