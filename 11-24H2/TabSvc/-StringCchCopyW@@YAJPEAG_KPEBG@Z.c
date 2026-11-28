/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180015CA0
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800032A0 (-LicenseCheck@@YAHXZ.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000FA90 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ?GetUserSid@@YAJPEAXQEAG_K@Z @ 0x1800104A0 (-GetUserSid@@YAJPEAXQEAG_K@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180015040 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x18001D974 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18002739C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x1800287D0 (-_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180031F84 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180035640 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( !v5 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
