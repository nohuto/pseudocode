/*
 * XREFs of ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMVPEditControl::_InsertObject(LPCWSTR *this, struct _reobject *a2)
{
  __int64 result; // rax

  result = CMVPEditControl::_ReplaceSelInSnapshot(this, L" ");
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(LPCWSTR, struct _reobject *))(*(_QWORD *)this[49] + 56LL))(this[49], a2);
  }
  return result;
}
