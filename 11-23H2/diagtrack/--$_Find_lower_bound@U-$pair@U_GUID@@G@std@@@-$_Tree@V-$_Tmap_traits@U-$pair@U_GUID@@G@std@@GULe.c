/*
 * XREFs of ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180141BBC
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B6AE0 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180141A88 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 *v5; // rbx
  __int16 v6; // si
  __int16 v7; // bp
  __int128 v8; // xmm0
  int v9; // eax
  __int128 Buf2; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+30h] [rbp-48h]
  __int128 Buf1; // [rsp+38h] [rbp-40h] BYREF
  __int16 v14; // [rsp+48h] [rbp-30h]

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)a2 = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)a1;
  while ( !*((_BYTE *)v5 + 25) )
  {
    *(_QWORD *)a2 = v5;
    v6 = *((_WORD *)a3 + 8);
    v7 = *((_WORD *)v5 + 22);
    Buf2 = *a3;
    v12 = v6;
    v8 = *(_OWORD *)((char *)v5 + 28);
    v14 = v7;
    Buf1 = v8;
    v9 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
    if ( v9 )
    {
      if ( v9 < 0 )
        goto LABEL_8;
LABEL_4:
      *(_DWORD *)(a2 + 8) = 1;
      *(_QWORD *)(a2 + 16) = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      if ( v7 >= v6 )
        goto LABEL_4;
LABEL_8:
      *(_DWORD *)(a2 + 8) = 0;
      v5 = (__int64 *)v5[2];
    }
  }
  return a2;
}
