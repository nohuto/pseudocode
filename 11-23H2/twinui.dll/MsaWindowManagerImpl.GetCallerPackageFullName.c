/*
 * XREFs of ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 */

__int64 __fastcall MsaWindowManagerImpl::GetCallerPackageFullName(MsaWindowManagerImpl *this, unsigned __int16 **a2)
{
  return CallerIdentity::GetCallingProcessPackageFullName(a2, a2);
}
