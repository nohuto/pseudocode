/*
 * XREFs of ?IsFormattable@CMtPtLocal@@UEAAHXZ @ 0x1804438E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsFormattable(CMtPtLocal *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 432LL))(this) )
  {
    return 1;
  }
  return v2;
}
