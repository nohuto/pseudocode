/*
 * XREFs of ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RoVariant::Accessor::GetInt32(RoVariant::Accessor *this, int *a2)
{
  __int64 result; // rax
  int v4; // ecx

  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = 0;
  v4 = *((_DWORD *)this + 2);
  if ( v4 == 7 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 88LL))(*(_QWORD *)this);
  }
  result = 2147650720LL;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return result;
}
