/*
 * XREFs of ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z @ 0x1800B6A88
 * Callers:
 *     ?loadValue@JSONInputArchive@cereal@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B5C64 (-loadValue@JSONInputArchive@cereal@@QEAAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??0Exception@cereal@@QEAA@PEBD@Z @ 0x18006BFD4 (--0Exception@cereal@@QEAA@PEBD@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800B6154 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall cereal::util::string_to_wstring(__int64 *lpWideCharStr, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  int cchWideChar; // edi
  WCHAR *v7; // rax
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF

  *lpWideCharStr = 0LL;
  lpWideCharStr[2] = 0LL;
  lpWideCharStr[3] = 7LL;
  *(_WORD *)lpWideCharStr = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), 0LL, 0);
    cchWideChar = v4;
    if ( v4 > 0 )
    {
      std::wstring::resize(lpWideCharStr, v4, v5);
      v7 = (WCHAR *)lpWideCharStr;
      if ( (unsigned __int64)lpWideCharStr[3] >= 8 )
        v7 = (WCHAR *)*lpWideCharStr;
      cchWideChar = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), v7, cchWideChar);
    }
    if ( !cchWideChar )
    {
      cereal::Exception::Exception(
        (cereal::Exception *)pExceptionObject,
        "String conversion failed to convert a non-empty ANSI string to Unicode.");
      throw (cereal::Exception *)pExceptionObject;
    }
  }
  return lpWideCharStr;
}
