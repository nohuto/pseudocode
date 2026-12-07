/*
 * XREFs of ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z
 * Callers:
 *     ?loadValue@JSONInputArchive@cereal@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0Exception@cereal@@QEAA@PEBD@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
WCHAR *__fastcall cereal::util::string_to_wstring(WCHAR *lpWideCharStr, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  int cchWideChar; // edi
  WCHAR *v7; // rax
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)lpWideCharStr = 0LL;
  *((_QWORD *)lpWideCharStr + 2) = 0LL;
  *((_QWORD *)lpWideCharStr + 3) = 7LL;
  *lpWideCharStr = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), 0LL, 0);
    cchWideChar = v4;
    if ( v4 > 0 )
    {
      std::wstring::resize(lpWideCharStr, (_BYTE *)v4, v5);
      v7 = lpWideCharStr;
      if ( *((_QWORD *)lpWideCharStr + 3) >= 8uLL )
      {
        v7 = *(WCHAR **)lpWideCharStr;
      }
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
