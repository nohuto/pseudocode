/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 * Callers:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessPackageSidString@CallerIdentity@@YAJPEAPEAG@Z
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(CallerIdentity *this, HANDLE *a2, void **a3)
{
  int CallingProcessHandle; // eax
  unsigned int v4; // ecx

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, (__int64)a2, a2);
  v4 = 0;
  if ( CallingProcessHandle < 0 )
  {
    return (unsigned int)CallingProcessHandle;
  }
  return v4;
}
