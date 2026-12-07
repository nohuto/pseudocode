/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  unsigned __int8 v8; // cl

  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353A00, (const unsigned __int16 *)a3) )
  {
    v8 = (*(unsigned __int8 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 264LL))(this) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803539D8, v7) )
  {
    v8 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 264LL))(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  return v6;
}
