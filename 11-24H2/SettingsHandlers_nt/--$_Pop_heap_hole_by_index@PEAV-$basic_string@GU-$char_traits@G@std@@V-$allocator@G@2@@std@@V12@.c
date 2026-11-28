/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x180123580
 * Callers:
 *     ??$_Make_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z @ 0x180122844 (--$_Make_heap_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less.c)
 *     ??$_Pop_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z @ 0x1801237BC (--$_Pop_heap_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180090368 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  __int64 v4; // r13
  __int64 v7; // r14
  __int64 v8; // rdi
  signed __int64 i; // rbx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v7; v8 = i )
  {
    v12 = 2 * i;
    LOBYTE(v13) = std::wstring::compare((_QWORD *)(a1 + 32 * (v12 + 2)), (unsigned __int16 *)(a1 + 32 * (v12 + 2) - 32));
    i = ((unsigned __int64)(unsigned int)~v13 >> 31) + 1 + v12;
    std::wstring::operator=(a1 + 32 * v8, a1 + 32 * i);
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    std::wstring::operator=(a1 + 32 * v8, 32 * a3 + a1 - 32);
    v8 = v4;
  }
  if ( a2 < v8 )
  {
    do
    {
      v14 = (v8 - 1) >> 1;
      LOBYTE(v15) = std::wstring::compare((_QWORD *)(a1 + 32 * v14), a4);
      if ( v15 >= 0 )
        break;
      std::wstring::operator=(a1 + 32 * v8, a1 + 32 * ((v8 - 1) >> 1));
      v8 = (v8 - 1) >> 1;
    }
    while ( a2 < v14 );
  }
  return std::wstring::operator=(a1 + 32 * v8, (__int64)a4);
}
