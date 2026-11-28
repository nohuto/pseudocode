/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800551D4
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180056840 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180055820 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800A91BC (--$append@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@.c)
 *     ??$_UIntegral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x18013164C (--$_UIntegral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  char v4; // r14
  int v5; // r12d
  __int64 *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rax
  int v12; // r15d
  const char *v13; // r9
  _UNICODE_STRING *v14; // rdx
  __int64 **v15; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD v18[3]; // [rsp+28h] [rbp-48h] BYREF
  char *v19[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v18[2] = a2;
  v4 = 0;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v5 = 1;
  std::string::reserve(a2);
  v6 = **(__int64 ***)(a1 + 48);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v4 = 1;
    v10 = v6 + 4;
    if ( (unsigned __int64)v6[7] >= 0x10 )
      v10 = (__int64 *)v6[4];
    v11 = v6[6];
    v18[0] = v10;
    v18[1] = v11;
    v12 = *((_DWORD *)v6 + 18);
    std::string::append(a2);
    std::_UIntegral_to_string<char,unsigned __int64>(v19);
    v5 |= 2u;
    std::string::append(a2);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v19);
    std::string::append(a2);
    v14 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v12 == *(_DWORD *)&v14->Length )
        break;
      v14 = (_UNICODE_STRING *)((char *)v14 + 24);
    }
    while ( v14 != &stru_18044F170 );
    if ( v14 == &stru_18044F170 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v13);
    std::string::append<std::string_view,0>(a2, &v14->Buffer);
    std::string::append<std::string_view,0>(a2, v18);
    std::string::append(a2);
    v15 = (__int64 **)v6[2];
    if ( *((_BYTE *)v15 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = j;
    }
  }
  if ( v4 )
  {
    v7 = a2[2] - 1LL;
    v8 = a2;
    if ( a2[3] >= 0x10uLL )
      v8 = (_QWORD *)*a2;
    a2[2] = v7;
    *((_BYTE *)v8 + v7) = 0;
  }
  return a2;
}
