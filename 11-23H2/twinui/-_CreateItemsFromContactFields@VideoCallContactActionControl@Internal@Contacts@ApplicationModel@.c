/*
 * XREFs of ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180200210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801FFBD0 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        _DWORD *a5)
{
  __int64 result; // rax

  *a5 = 0;
  result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
             a1,
             a2,
             8,
             a3,
             a4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96), a5);
  return result;
}
