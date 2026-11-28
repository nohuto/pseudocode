/*
 * XREFs of ?_Change_array@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x180176E90
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1801703C8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std.c)
 *     ??$_Reallocate@$0A@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180171298 (--$_Reallocate@$0A@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall std::vector<_GUID,tip2::details_abi::allocator<_GUID>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx

  v6 = *(void **)a1;
  if ( v6 )
    tip2::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[16 * a3];
  *(_QWORD *)(a1 + 16) = &a2[16 * a4];
}
