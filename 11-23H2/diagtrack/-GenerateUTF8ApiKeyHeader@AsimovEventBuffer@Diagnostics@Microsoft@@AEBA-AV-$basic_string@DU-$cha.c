/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A6644
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F5B8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006AB70 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  char **i; // rcx
  _QWORD *v10; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // [rsp+38h] [rbp-19h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v16[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp+27h] BYREF

  v15[1] = (__int64)a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(__int64 **)(a1 + 64);
  v5 = *v4;
  v15[0] = v5;
  if ( (__int64 *)v5 != v4 )
  {
    v6 = (_QWORD *)(v5 + 32);
    v7 = v6;
    if ( v6[3] >= 8uLL )
      v7 = (_QWORD *)*v6;
    v8 = v6[2];
    *(_QWORD *)&v14 = v7;
    *((_QWORD *)&v14 + 1) = v8;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v16, (__int64)&v14);
    std::string::append(a2);
    for ( i = (char **)v16; ; i = (char **)v17 )
    {
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(i);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v15);
      v10 = (_QWORD *)v15[0];
      if ( v15[0] == *(_QWORD *)(a1 + 64) )
        break;
      std::string::append(a2);
      v12 = v10 + 4;
      if ( v10[7] >= 8uLL )
        v12 = (_QWORD *)v10[4];
      v13 = v10[6];
      *(_QWORD *)&v14 = v12;
      *((_QWORD *)&v14 + 1) = v13;
      v16[0] = v14;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v17, (__int64)v16);
      std::string::append(a2);
    }
  }
  return a2;
}
