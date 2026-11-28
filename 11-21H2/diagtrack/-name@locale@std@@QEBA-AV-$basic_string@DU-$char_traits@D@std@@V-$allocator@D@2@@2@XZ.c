/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801D6C38
 * Callers:
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801D641C (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _BYTE *v4; // rax
  char **v5; // rax
  int v6; // ecx
  int v7; // edi
  char *v9[4]; // [rsp+28h] [rbp-50h] BYREF
  char *v10[4]; // [rsp+48h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = (_BYTE *)std::_Yarn<char>::c_str(v2 + 40);
    v5 = (char **)std::string::string(v10, v4);
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v9[2] = 0LL;
    v5 = v9;
    v7 = 0;
    v9[3] = (char *)15;
    LOBYTE(v9[0]) = 0;
    v6 = 2;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v5;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = (char *)15;
  *(_BYTE *)v5 = 0;
  if ( v6 )
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
  if ( v7 )
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  return a2;
}
