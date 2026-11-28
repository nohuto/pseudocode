/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C278C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char **i; // rcx
  __int64 v9; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int128 v13; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v15[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp+27h] BYREF

  v14[1] = a2;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(_QWORD **)(a1 + 64);
  v5 = (_QWORD *)*v4;
  v14[0] = v5;
  if ( v5 != v4 )
  {
    v6 = v5 + 4;
    v7 = v6[2];
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v13 = v6;
    *((_QWORD *)&v13 + 1) = v7;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v15, (__int64)&v13);
    std::string::append(a2);
    for ( i = (char **)v15; ; i = (char **)v16 )
    {
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(i);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v14);
      v9 = v14[0];
      if ( v14[0] == *(_QWORD *)(a1 + 64) )
        break;
      std::string::append(a2);
      v11 = (_QWORD *)(v9 + 32);
      v12 = v11[2];
      if ( v11[3] >= 8uLL )
        v11 = (_QWORD *)*v11;
      *(_QWORD *)&v13 = v11;
      *((_QWORD *)&v13 + 1) = v12;
      v15[0] = v13;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v16, (__int64)v15);
      std::string::append(a2);
    }
  }
  return a2;
}
