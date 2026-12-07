/*
 * XREFs of ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 16),
           a2,
           a3);
}
