/*
 * XREFs of _anonymous_namespace_::GetVersionText @ 0x18003F26C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180047070 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z @ 0x180029E50 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18003277C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180037B10 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180051578 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall anonymous_namespace_::GetVersionText(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _BYTE v14[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v15[240]; // [rsp+40h] [rbp-F8h] BYREF

  if ( a2 )
  {
    v3 = HIWORD(a2);
    v4 = WORD2(a2);
    v5 = WORD1(a2);
    v6 = (unsigned __int16)a2;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v14);
    v7 = std::basic_ostream<unsigned short>::operator<<(v15, (unsigned int)v3);
    v8 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v7);
    v9 = std::basic_ostream<unsigned short>::operator<<(v8, v4);
    v10 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v9);
    v11 = std::basic_ostream<unsigned short>::operator<<(v10, v5);
    v12 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v11);
    std::basic_ostream<unsigned short>::operator<<(v12, v6);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
      v14,
      a1);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v14);
  }
  else
  {
    std::wstring::wstring(a1, (__int64)L"0");
  }
  return a1;
}
