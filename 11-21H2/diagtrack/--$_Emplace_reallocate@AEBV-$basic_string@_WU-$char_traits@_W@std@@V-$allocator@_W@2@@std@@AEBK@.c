/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180088AAC
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18003F2C8 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x180088CB4 (--$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Mi.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x1801320F4 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rsi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  __m128i v27; // [rsp+40h] [rbp-48h] BYREF
  int v28; // [rsp+90h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+10h]

  v7 = (unsigned __int128)((a2 - *a1) * (__int128)0x6666666666666667LL) >> 64;
  v8 = ((unsigned __int64)v7 >> 63) + (v7 >> 4);
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v9 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v10 = v9 + 1;
  v11 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  if ( v11 > 0x666666666666666LL - (v11 >> 1) )
  {
    v13 = 0x666666666666666LL;
    v24 = 0x666666666666666LL;
  }
  else
  {
    v12 = (v11 >> 1) + v11;
    v13 = v10;
    if ( v12 >= v10 )
      v13 = v12;
    v24 = v13;
    if ( v13 > 0x666666666666666LL )
      std::_Throw_bad_array_new_length();
  }
  v25 = 40 * v13;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v13);
  v15 = v14;
  v26 = v14;
  v16 = v14 + 40 * v8;
  v28 = *a4;
  v17 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  try
  {
    v27.m128i_i64[0] = (__int64)a3;
    v27.m128i_i64[1] = v17;
    std::wstring::wstring((_QWORD *)v16, &v27);
    *(_DWORD *)(v16 + 32) = v28;
    v29 = v16;
    v18 = a1[1];
    v19 = v15;
    v20 = *a1;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(v20, a2, v15);
      v29 = v15;
      v19 = v16 + 40;
      v18 = a1[1];
      v20 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(v20, v18, v19);
    if ( *a1 )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v21, *a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v15;
    a1[1] = v15 + 40 * v10;
    v22 = v15 + v25;
    a1[2] = v15 + v25;
    result = v16;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v22, v29, v16 + 40);
    std::_Deallocate<16,0>(v26, 40 * v24);
    throw;
  }
  return result;
}
