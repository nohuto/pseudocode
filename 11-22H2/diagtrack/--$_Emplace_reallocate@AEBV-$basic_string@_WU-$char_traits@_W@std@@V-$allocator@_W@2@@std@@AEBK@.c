/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180035B18
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x1800CBEA0 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18003C624 (--$_Destroy_range@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diag.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1800E8DCC (--$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Mi.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        __int64 *a1,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2,
        __int64 *a3,
        int *a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rsi
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v19; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // rcx
  __int64 result; // rax
  __int64 v22; // r8
  __int64 v23; // [rsp+20h] [rbp-58h]
  __m128i v24; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v25; // [rsp+80h] [rbp+8h]
  __int64 v26; // [rsp+88h] [rbp+10h]

  v8 = ((__int64)a2 - *a1) / 40;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v9 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v10 = v9 + 1;
  v11 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  if ( v11 > 0x666666666666666LL - (v11 >> 1) )
  {
    v13 = 0x666666666666666LL;
    v26 = 0x666666666666666LL;
  }
  else
  {
    v12 = (v11 >> 1) + v11;
    v13 = v10;
    if ( v12 >= v10 )
      v13 = v12;
    v26 = v13;
    if ( v13 > 0x666666666666666LL )
      std::_Throw_bad_array_new_length();
  }
  v23 = 40 * v13;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v13);
  v15 = v14 + 40 * v8;
  v16 = *a4;
  v17 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v17 = *a3;
  v18 = a3[2];
  v24.m128i_i64[0] = v17;
  v24.m128i_i64[1] = v18;
  try
  {
    std::wstring::wstring((_QWORD *)v15, &v24);
    *(_DWORD *)(v15 + 32) = v16;
    v25 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15;
    v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1[1];
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v22 = v14 + 24;
        do
        {
          *(_QWORD *)(v22 - 24) = 0LL;
          *(_QWORD *)(v22 - 8) = 0LL;
          *(_QWORD *)v22 = 0LL;
          *(_OWORD *)(v22 - 24) = *(_OWORD *)v20;
          *(_OWORD *)(v22 - 8) = *((_OWORD *)v20 + 1);
          *((_QWORD *)v20 + 2) = 0LL;
          *((_QWORD *)v20 + 3) = 7LL;
          *(_WORD *)v20 = 0;
          *(_DWORD *)(v22 + 8) = *((_DWORD *)v20 + 8);
          v22 += 40LL;
          v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v20 + 40);
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(v20, a2, v14);
      v25 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14;
      std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(a2, a1[1], v15 + 40);
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*a1);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v14;
    a1[1] = v14 + 40 * v10;
    a1[2] = v14 + v23;
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(v25);
    std::_Deallocate<16,0>(v14, 40 * v26);
    throw;
  }
  return result;
}
