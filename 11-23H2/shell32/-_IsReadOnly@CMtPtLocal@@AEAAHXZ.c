/*
 * XREFs of ?_IsReadOnly@CMtPtLocal@@AEAAHXZ @ 0x1804459D0
 * Callers:
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x1804412A0 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_IsReadOnly(CMtPtLocal *this)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this);
  v3 = 0;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 72);
    if ( *(int *)(v4 + 48) < 0 )
      return (*(_BYTE *)(v4 + 52) & 0x11) != 0;
  }
  return v3;
}
