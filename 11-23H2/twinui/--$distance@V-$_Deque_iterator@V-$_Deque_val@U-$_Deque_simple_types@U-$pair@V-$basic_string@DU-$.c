/*
 * XREFs of ??$distance@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180426C78
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x180426DD8 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_180426DD8.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B6F4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B784 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::distance<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+68h] [rbp+10h] BYREF
  __int128 *v11; // [rsp+70h] [rbp+18h]

  v11 = &v7;
  v7 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v4 = **(_QWORD ***)a2;
    if ( v4 )
    {
      *(_QWORD *)&v7 = *v4;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v9, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v9);
    }
  }
  v5 = *(_QWORD *)(a2 + 16);
  v8 = v5;
  if ( *a1 && !*(_QWORD *)*a1 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v10, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v10);
    v5 = v8;
  }
  return v5 - a1[2];
}
