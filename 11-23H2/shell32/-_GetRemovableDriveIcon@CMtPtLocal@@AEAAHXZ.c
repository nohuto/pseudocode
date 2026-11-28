/*
 * XREFs of ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1804454EC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180441D10 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetRemovableDriveIcon(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 7;
  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 304LL))(this);
  switch ( v2 )
  {
    case 1:
    case 3:
      return 169;
    case 5:
      return 171;
    case 6:
      return 170;
    case 8:
      return 171;
  }
  return v1;
}
