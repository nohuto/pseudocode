/*
 * XREFs of ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x1802C4F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MsaWindowManagerImpl::GetCallerPackageFullName(MsaWindowManagerImpl *this, unsigned __int16 **a2)
{
  return CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)a2, a2);
}
