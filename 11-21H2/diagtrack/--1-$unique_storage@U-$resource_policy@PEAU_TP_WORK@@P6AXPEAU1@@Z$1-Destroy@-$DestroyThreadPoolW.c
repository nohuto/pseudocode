/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015D7A0
 * Callers:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D6BC (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180178D50 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1_ea_180178D50.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F000 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802278EC (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$invoke@P6AXPEAU_TP_WORK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_WORK@@@ZAEAPEAU1@@Z @ 0x180168B5C (--$invoke@P6AXPEAU_TP_WORK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_WORK@@@ZAEAPEAU1@@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = wil::details::DestroyThreadPoolWork<0>::Destroy;
    return wistd::invoke<void (*)(_TP_WORK *),_TP_WORK * &>(&v3, &v2);
  }
  return result;
}
