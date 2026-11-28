/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  char v8; // cl

  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6720, (const unsigned __int16 *)a3) )
  {
    v8 = (*(unsigned __int8 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 264LL))(this) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6620, v7) )
  {
    v8 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 264LL))(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  return v6;
}
