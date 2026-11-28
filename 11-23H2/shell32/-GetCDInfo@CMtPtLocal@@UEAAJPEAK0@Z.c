/*
 * XREFs of ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180441990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D004 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetCDInfo(CMtPtLocal *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx

  *a2 = 0;
  *a3 = 0;
  v6 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
      return (unsigned int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), a2, a3);
    else
      return 1;
  }
  return v6;
}
