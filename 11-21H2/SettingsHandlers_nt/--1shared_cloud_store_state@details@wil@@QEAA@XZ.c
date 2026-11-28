/*
 * XREFs of ??1shared_cloud_store_state@details@wil@@QEAA@XZ @ 0x18005CAFC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x1800629E0 (-_Destroy@-$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::shared_cloud_store_state::~shared_cloud_store_state(
        wil::details::shared_cloud_store_state *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 6);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 3), 2 * v3 + 2);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
