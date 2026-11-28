/*
 * XREFs of ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z @ 0x180420BE0
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x180420C34 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1804232A8 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 */

int __fastcall CMVPEditControl::_InsertObject(CMVPEditControl *this, struct _reobject *a2)
{
  int result; // eax

  result = CMVPEditControl::_ReplaceSelInSnapshot(this, L" ");
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _reobject *))(**((_QWORD **)this + 49) + 56LL))(
             *((_QWORD *)this + 49),
             a2);
  return result;
}
