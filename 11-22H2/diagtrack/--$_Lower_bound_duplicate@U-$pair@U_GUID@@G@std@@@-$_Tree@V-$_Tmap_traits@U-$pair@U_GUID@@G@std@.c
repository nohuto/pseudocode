/*
 * XREFs of ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801423C0
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B1F50 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x1801421B8 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v3; // bl
  __int16 v4; // di
  __int16 v5; // si
  __int128 v6; // xmm0
  int v7; // eax
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+38h] [rbp-30h] BYREF
  __int16 v12; // [rsp+48h] [rbp-20h]

  v3 = 0;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v4 = *(_WORD *)(a2 + 44);
    v5 = *((_WORD *)a3 + 8);
    v9 = *(_OWORD *)(a2 + 28);
    v10 = v4;
    v6 = *a3;
    v12 = v5;
    v11 = v6;
    v7 = memcmp_0(&v11, &v9, 0x10uLL);
    if ( v7 )
    {
      if ( v7 >= 0 )
        return 1;
    }
    else if ( v5 >= v4 )
    {
      return 1;
    }
  }
  return v3;
}
