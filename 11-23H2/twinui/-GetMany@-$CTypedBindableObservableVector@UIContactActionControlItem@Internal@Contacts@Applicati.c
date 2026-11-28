/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x1800948B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void **a4,
        _DWORD *a5)
{
  memset_0(*a4, 0, 8LL * a3);
  *a5 = 0;
  return 2147500033LL;
}
