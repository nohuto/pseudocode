/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x180042364
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(unsigned __int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  char *v6; // rsi
  _QWORD *v7; // r14
  unsigned __int64 v8; // r8
  void *v9; // rdx
  char v10; // r12
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  std::wstring::assign((char **)&v14, L"LibUSB-1.0:", 0xBuLL);
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v12, 0LL, (__int64)&v14);
  if ( *((_QWORD *)&v15 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v14, 2LL * *((_QWORD *)&v15 + 1) + 2);
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  std::wstring::assign((char **)&v14, L"USB Serial Device", 0x11uLL);
  v2 = *((_QWORD *)&v12 + 1);
  v3 = v13;
  if ( *((_QWORD *)&v12 + 1) == v13 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v12, *((__int64 *)&v12 + 1), (__int64)&v14);
    v3 = v13;
    v5 = *((_QWORD *)&v12 + 1);
    v4 = *((_QWORD *)&v15 + 1);
  }
  else
  {
    **((_OWORD **)&v12 + 1) = v14;
    *(_OWORD *)(v2 + 16) = v15;
    v4 = 7LL;
    LOWORD(v14) = 0;
    v5 = v2 + 32;
    *((_QWORD *)&v12 + 1) = v5;
  }
  if ( v4 >= 8 )
    std::_Deallocate<16,0>((char *)v14, 2 * v4 + 2);
  v6 = (char *)v12;
  v7 = (_QWORD *)v12;
  if ( (_QWORD)v12 == v5 )
  {
LABEL_17:
    if ( v6 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v6, v5);
      std::_Deallocate<16,0>(v6, (v3 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return 0;
  }
  else
  {
    while ( 1 )
    {
      *(_QWORD *)&v15 = 0LL;
      *((_QWORD *)&v15 + 1) = 7LL;
      LOWORD(v14) = 0;
      v8 = a1[2];
      if ( v8 >= v7[2] )
        v8 = v7[2];
      v9 = a1;
      if ( a1[3] >= 8 )
        v9 = (void *)*a1;
      std::wstring::assign((char **)&v14, v9, v8);
      v10 = std::operator==<unsigned short>((char *)&v14, v7);
      if ( *((_QWORD *)&v15 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)v14, 2LL * *((_QWORD *)&v15 + 1) + 2);
      if ( v10 )
        break;
      v7 += 4;
      if ( v7 == (_QWORD *)v5 )
        goto LABEL_17;
    }
    if ( v6 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v6, v5);
      std::_Deallocate<16,0>(v6, (v3 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return 1;
  }
}
