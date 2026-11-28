/*
 * XREFs of ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801616F4
 * Callers:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180160D28 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x180027BD8 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18002CD18 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x1801606E4 (--$getline@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@YAAEAV-$basic_istream@GU-$char_traits@G.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 *__fastcall splitDelimitedString(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  signed __int64 v6; // rdi
  _QWORD *v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v11; // [rsp+1Ch] [rbp-E4h]
  _QWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-B8h]
  _QWORD *v16; // [rsp+68h] [rbp-98h]
  _DWORD *v17; // [rsp+80h] [rbp-80h]
  char *v18; // [rsp+98h] [rbp-68h]
  int v19; // [rsp+A0h] [rbp-60h]
  _BYTE v20[96]; // [rsp+B0h] [rbp-50h] BYREF
  char *v21[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+120h] [rbp+20h]
  unsigned __int64 v23; // [rsp+128h] [rbp+28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v12[0] = &std::basic_istringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(v20);
  std::basic_istream<unsigned short>::basic_istream<unsigned short>(v12, &v13, 0LL, 0LL);
  *(_QWORD *)((char *)v12 + *(int *)(v12[0] + 4LL)) = &std::basic_istringstream<unsigned short>::`vftable';
  *(int *)((char *)&v11 + *(int *)(v12[0] + 4LL)) = *(_DWORD *)(v12[0] + 4LL) - 144;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(&v13);
  v13 = &std::basic_stringbuf<unsigned short>::`vftable';
  v4 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v5 = 2;
  if ( v4 > 0x7FFFFFFF )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( v4 )
  {
    v6 = 2 * v4;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
    memcpy_0(v7, a2, v6);
    v18 = (char *)v7 + v6;
    *v15 = v7;
    *v16 = v7;
    *v17 = v6 >> 1;
    v5 = 3;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = v5;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21[0]) = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           (__int64)v12,
           (__int64)v21);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v9 + 4LL) + v9 + 16) & 6) != 0 || v8 >= 6 )
      break;
    if ( v22 )
    {
      if ( a1[1] == a1[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a1, a1[1], (__int64)v21);
      }
      else
      {
        std::wstring::wstring((_QWORD *)a1[1], (__int64)v21);
        a1[1] += 32LL;
      }
      ++v8;
    }
  }
  if ( v23 >= 8 )
    std::_Deallocate<16,0>(v21[0], 2 * v23 + 2);
  *(_QWORD *)((char *)v12 + *(int *)(v12[0] + 4LL)) = &std::basic_istringstream<unsigned short>::`vftable';
  *(int *)((char *)&v11 + *(int *)(v12[0] + 4LL)) = *(_DWORD *)(v12[0] + 4LL) - 144;
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>((__int64)&v13);
  std::basic_istream<unsigned short>::~basic_istream<unsigned short,std::char_traits<unsigned short>>(v14);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v20);
  return a1;
}
