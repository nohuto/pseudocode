/*
 * XREFs of re2::StringAppendV @ 0x1803434F0
 * Callers:
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1803435D8 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     _vsnprintf @ 0x180169E38 (_vsnprintf.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 */

void __fastcall re2::StringAppendV(_QWORD *Src, char *Format, va_list ArgList)
{
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // esi
  char *v10; // rdi
  int v11; // eax
  char Buffer[1024]; // [rsp+20h] [rbp-438h] BYREF

  v6 = 1024;
  v7 = vsnprintf(Buffer, 0x400uLL, Format, ArgList);
  v8 = v7;
  if ( v7 < 0 || (unsigned __int64)v7 >= 0x400 )
  {
    while ( 1 )
    {
      v9 = 2 * v6;
      if ( v8 >= 0 )
        v9 = v8 + 1;
      v10 = (char *)operator new[](v9);
      v11 = vsnprintf(v10, v9, Format, ArgList);
      v8 = v11;
      if ( v11 >= 0 && v11 < v9 )
        break;
      operator delete[](v10);
      v6 = v9;
    }
    std::string::append(Src, v10, v11);
    operator delete[](v10);
  }
  else
  {
    std::string::append(Src, Buffer, v7);
  }
}
