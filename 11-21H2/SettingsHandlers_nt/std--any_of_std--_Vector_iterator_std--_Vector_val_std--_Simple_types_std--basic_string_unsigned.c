/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___ @ 0x180200FA0
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180201988 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___(
        const WCHAR *a1,
        const WCHAR *a2,
        int *a3)
{
  const WCHAR *v5; // r14
  const WCHAR *v6; // rcx
  int InstalledInputMethodsList; // eax
  __int64 i; // r15
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // r13
  signed int v12; // esi
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  unsigned int v15; // esi
  bool v16; // si
  HSTRING string; // [rsp+28h] [rbp-29h] BYREF
  __int128 v19; // [rsp+30h] [rbp-21h] BYREF
  __int64 v20; // [rsp+40h] [rbp-11h]
  __int64 v21; // [rsp+48h] [rbp-9h]
  __int64 v22[4]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v23[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v5 = a1;
  if ( a1 == a2 )
    return 0;
  while ( 1 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v6 = v5;
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v6 = *(const WCHAR **)v5;
    InstalledInputMethodsList = GetInstalledInputMethodsList(v6, &v19);
    *a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      for ( i = v19; i != *((_QWORD *)&v19 + 1); i += 32LL )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v9 = v5;
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v9 = *(const WCHAR **)v5;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, v9);
        v21 = v22[0];
        v10 = (const WCHAR *)i;
        if ( *(_QWORD *)(i + 24) >= 8uLL )
          v10 = *(const WCHAR **)i;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, v10);
        v11 = v23[0];
        v12 = -2147024769;
        if ( IsWGIGetInputMethodDescriptionPresent() )
          v12 = WGITransformInputMethodsForLanguage(v11, v21, &string);
        *a3 = v12;
        if ( v12 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
          {
            v12 = 0;
          }
          else
          {
            LastError = GetLastError();
            v12 = LastError;
            if ( LastError > 0 )
              v12 = (unsigned __int16)LastError | 0x80070000;
            if ( v12 >= 0 )
              v12 = -2147467259;
          }
          *a3 = v12;
        }
        v15 = (unsigned int)v12 >> 31;
        if ( string )
          WindowsDeleteString(string);
        if ( !(_BYTE)v15 )
          break;
      }
    }
    v16 = *a3 >= 0;
    if ( (_QWORD)v19 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v19, *((__int64 *)&v19 + 1));
      std::_Deallocate<16,0>((char *)v19, (v20 - v19) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    if ( v16 )
      break;
    v5 += 16;
    if ( v5 == a2 )
      return 0;
  }
  return 1;
}
