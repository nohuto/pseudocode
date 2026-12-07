/*
 * XREFs of ?Release@TargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@PhoneShellNamespaceHelper@ContentManagement@@UEAAKXZ
 */

__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::Release(__int64 a1)
{
  return ContentManagement::PhoneShellNamespaceHelper::Release(a1 - 8);
}
