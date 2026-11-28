/*
 * XREFs of ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x18042B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x18042B60C (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDat.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::UpdateExistingContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        __int64 a2)
{
  int MruList; // ebx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF
  struct IMruDataList2 *v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a2;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &v7);
  if ( MruList >= 0 )
    MruList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, __int64 *, __int64, char *))(*(_QWORD *)v7 + 32LL))(
                v7,
                &v5,
                8LL,
                &v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)MruList;
}
