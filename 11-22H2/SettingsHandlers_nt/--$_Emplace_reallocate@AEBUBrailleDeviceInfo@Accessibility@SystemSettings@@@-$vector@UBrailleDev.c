/*
 * XREFs of ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18002E158
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800388A4 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800476E8 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0IA@@std@@YA_K_K@Z @ 0x18002F020 (--$_Get_size_of_n@$0IA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x1800302F4 (--$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBraille.c)
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z @ 0x180030A10 (--$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@-$_Default_allocator_trai.c)
 *     ?_Change_array@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K1@Z @ 0x18004D738 (-_Change_array@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDe.c)
 */

char *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  __int64 v12; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v13; // rsi
  char *v14; // r14
  __int64 v15; // rdx
  SystemSettings::Accessibility::BrailleDeviceInfo *v16; // r8
  __int64 v17; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v19; // [rsp+70h] [rbp+8h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 7;
  v7 = 0x1FFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 7;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<128>(v7);
  v13 = (SystemSettings::Accessibility::BrailleDeviceInfo *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFF80uLL);
  try
  {
    std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
      v12,
      v14,
      a3);
    v19 = (SystemSettings::Accessibility::BrailleDeviceInfo *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v17, a2, v13);
      v19 = v13;
      v16 = (SystemSettings::Accessibility::BrailleDeviceInfo *)(v14 + 128);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v17, v15, v16);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
      v19,
      (SystemSettings::Accessibility::BrailleDeviceInfo *)(v14 + 128));
    std::_Deallocate<16,0>(v13, v7 << 7);
    throw;
  }
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Change_array(a1, v13, v8, v7, v13);
  return v14;
}
