/*
 * XREFs of ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z @ 0x1802881DC
 * Callers:
 *     ?loadValue@JSONInputArchive@cereal@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18028785C (-loadValue@JSONInputArchive@cereal@@QEAAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x18002CB38 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??0Exception@cereal@@QEAA@PEBD@Z @ 0x18024DEE8 (--0Exception@cereal@@QEAA@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall cereal::util::string_to_wstring(__int64 *lpWideCharStr, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 cchWideChar; // rsi
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  unsigned __int64 v9; // rcx
  _QWORD *v10; // r8
  _WORD *v11; // rdi
  WCHAR *v12; // rax
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-30h] BYREF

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
      v7 = lpWideCharStr[2];
      if ( v4 > v7 )
      {
        v9 = v4 - v7;
        if ( v9 > lpWideCharStr[3] - v7 )
        {
          LOBYTE(v5) = 0;
          std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
            lpWideCharStr,
            v4 - v7,
            v5,
            v4 - v7);
        }
        else
        {
          lpWideCharStr[2] = v4;
          v10 = lpWideCharStr;
          if ( (unsigned __int64)lpWideCharStr[3] >= 8 )
            v10 = (_QWORD *)*lpWideCharStr;
          v11 = (_WORD *)v10 + v7;
          if ( v9 )
          {
            while ( v9 )
            {
              *v11++ = 0;
              --v9;
            }
          }
          *((_WORD *)v10 + v4) = 0;
        }
      }
      else
      {
        v8 = lpWideCharStr;
        if ( (unsigned __int64)lpWideCharStr[3] >= 8 )
          v8 = (_QWORD *)*lpWideCharStr;
        lpWideCharStr[2] = cchWideChar;
        *((_WORD *)v8 + cchWideChar) = 0;
      }
      v12 = (WCHAR *)lpWideCharStr;
      if ( (unsigned __int64)lpWideCharStr[3] >= 8 )
        v12 = (WCHAR *)*lpWideCharStr;
      LODWORD(cchWideChar) = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), v12, cchWideChar);
    }
    if ( !(_DWORD)cchWideChar )
    {
      cereal::Exception::Exception(
        (cereal::Exception *)pExceptionObject,
        "String conversion failed to convert a non-empty ANSI string to Unicode.");
      throw (cereal::Exception *)pExceptionObject;
    }
  }
  return lpWideCharStr;
}
