/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A9A64
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800A8F80 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800EB6B4 (--$append@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@.c)
 *     ??$_UIntegral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x180130F1C (--$_UIntegral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r12d
  __int64 *v6; // rbx
  __int64 v7; // rax
  char *v8; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rax
  int v12; // r15d
  char **v13; // rdx
  const char *v14; // r9
  _UNICODE_STRING *v15; // rdx
  __int64 **v16; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD v19[3]; // [rsp+28h] [rbp-48h] BYREF
  char *v20[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v19[2] = a2;
  v4 = 0;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v5 = 1;
  std::string::reserve((char **)a2, *(_QWORD *)(a1 + 56) << 10);
  v6 = **(__int64 ***)(a1 + 48);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v4 = 1;
    v10 = v6 + 4;
    if ( (unsigned __int64)v6[7] >= 0x10 )
      v10 = (__int64 *)v6[4];
    v11 = v6[6];
    v19[0] = v10;
    v19[1] = v11;
    v12 = *((_DWORD *)v6 + 18);
    std::string::append((_QWORD *)a2, "\"", 1uLL);
    std::_UIntegral_to_string<char,unsigned __int64>(v20);
    v5 |= 2u;
    v13 = v20;
    if ( v20[3] >= (char *)0x10 )
      v13 = (char **)v20[0];
    std::string::append((_QWORD *)a2, v13, (size_t)v20[2]);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
    std::string::append((_QWORD *)a2, "\"=\"", 3uLL);
    v15 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v12 == *(_DWORD *)&v15->Length )
        break;
      v15 = (_UNICODE_STRING *)((char *)v15 + 24);
    }
    while ( v15 != &stru_18044C170 );
    if ( v15 == &stru_18044C170 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v14);
    std::string::append<std::string_view,0>(a2, &v15->Buffer);
    std::string::append<std::string_view,0>(a2, v19);
    std::string::append((_QWORD *)a2, "\";", 2uLL);
    v16 = (__int64 **)v6[2];
    if ( *((_BYTE *)v16 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v16; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = j;
    }
  }
  if ( v4 )
  {
    v7 = *(_QWORD *)(a2 + 16) - 1LL;
    v8 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v8 = *(char **)a2;
    *(_QWORD *)(a2 + 16) = v7;
    v8[v7] = 0;
  }
  return a2;
}
