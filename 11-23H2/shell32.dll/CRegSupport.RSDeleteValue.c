/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z
 * Callers:
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall CRegSupport::RSDeleteValue(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  BOOL v5; // ebx
  HKEY SubKey; // rax
  HKEY v7; // rsi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    v5 = RegDeleteValueW(SubKey, a3) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
