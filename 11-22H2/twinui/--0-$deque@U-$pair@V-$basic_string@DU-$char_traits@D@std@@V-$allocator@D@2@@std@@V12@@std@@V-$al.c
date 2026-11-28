/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18002F608
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18002F4C0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002D970 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B844 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B8D4 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
        __int64 a1,
        _QWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  _QWORD **v8; // rax
  _QWORD *v9; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v13; // [rsp+60h] [rbp-48h] BYREF
  __int64 v14; // [rsp+70h] [rbp-38h]
  _QWORD *v15; // [rsp+78h] [rbp-30h]
  _QWORD v16[5]; // [rsp+80h] [rbp-28h] BYREF
  char v17; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v18; // [rsp+C8h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)a1 = v4;
  *v4 = 0LL;
  **(_QWORD **)a1 = a1;
  v18 = v11;
  v5 = a2[3];
  v6 = v5 + a2[4];
  v11[1] = 0LL;
  v11[0] = *a2;
  v11[2] = v6;
  v15 = v12;
  v12[1] = 0LL;
  v12[0] = v11[0];
  v12[2] = v5;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD ***)a1;
  v13 = 0LL;
  if ( v8 )
  {
    v9 = *v8;
    if ( v9 )
    {
      *(_QWORD *)&v13 = *v9;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v17, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v17);
    }
  }
  v14 = v7;
  std::deque<std::pair<std::string,std::string>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
    (__int128 *)a1,
    v16,
    (__int64)&v13,
    v12,
    v11);
  return a1;
}
