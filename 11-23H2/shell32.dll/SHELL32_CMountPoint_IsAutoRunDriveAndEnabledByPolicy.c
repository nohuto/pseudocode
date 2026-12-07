/*
 * XREFs of SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 */

// attributes: thunk
__int64 __fastcall SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  return CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this);
}
