/*
 * XREFs of ?GetLabelNoFancy@CMtPtLocal@@UEAAJPEAGK@Z @ 0x1804429C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::GetLabelNoFancy(CMtPtLocal *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 576LL))(this) )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v3;
}
