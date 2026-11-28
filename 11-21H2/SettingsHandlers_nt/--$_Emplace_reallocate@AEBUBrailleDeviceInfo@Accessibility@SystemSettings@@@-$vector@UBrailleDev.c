/*
 * XREFs of ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180027A34
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180031ACC (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180043068 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x180029190 (--$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBraille.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
        SystemSettings::Accessibility::BrailleDeviceInfo **a1,
        SystemSettings::Accessibility::BrailleDeviceInfo *a2,
        __int64 a3)
{
  signed __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  size_t v12; // rsi
  _QWORD *v13; // r15
  char *v14; // r14
  SystemSettings::Accessibility::BrailleDeviceInfo *v15; // rdx
  _QWORD *v16; // r8
  SystemSettings::Accessibility::BrailleDeviceInfo *v17; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v18; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v19; // r13
  char *v20; // rcx
  char *result; // rax
  __int64 v22; // rcx
  char *v23; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 7;
  v7 = 0x1FFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 7;
  if ( v9 <= 0x1FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
      v11 = v10;
    if ( v11 > 0x1FFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v7 = v11;
  }
  v25 = v7;
  v12 = v7 << 7;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFF80uLL);
  try
  {
    ((void (*)(void))std::wstring::wstring)();
    std::wstring::wstring(v14 + 32, a3 + 32);
    std::wstring::wstring(v14 + 64, a3 + 64);
    std::wstring::wstring(v14 + 96, a3 + 96);
    v23 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFF80uLL);
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v17, a2, v13);
      v23 = (char *)v13;
      v16 = v14 + 128;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v17, v15, v16);
    v18 = *a1;
    if ( *a1 )
    {
      v19 = a1[1];
      if ( v18 != v19 )
      {
        do
        {
          SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v18);
          v18 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v18 + 128);
        }
        while ( v18 != v19 );
        v18 = *a1;
      }
      std::_Deallocate<16,0>((char *)v18, (a1[2] - v18) & 0xFFFFFFFFFFFFFF80uLL);
    }
    *a1 = (SystemSettings::Accessibility::BrailleDeviceInfo *)v13;
    a1[1] = (SystemSettings::Accessibility::BrailleDeviceInfo *)&v13[16 * v8];
    v20 = (char *)v13 + v12;
    a1[2] = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v13 + v12);
    result = v14;
  }
  catch ( ... )
  {
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(v20, v23, v14 + 128);
    std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(v22, v13, v25);
    throw;
  }
  return result;
}
