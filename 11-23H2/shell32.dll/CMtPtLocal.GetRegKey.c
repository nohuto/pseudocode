/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::GetRegKey(const WCHAR *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
  {
    return (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 48LL))(this);
  }
  return v2;
}
