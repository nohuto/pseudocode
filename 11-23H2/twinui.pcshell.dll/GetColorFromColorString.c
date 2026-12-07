/*
 * XREFs of GetColorFromColorString
 * Callers:
 *     ?GetBorderColor@TouchKeyboardExperienceManager@@AEBAKAEBUKBViewInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetColorFromColorString(char *a1)
{
  unsigned __int64 v2; // r8
  _BYTE *v3; // r14
  _BYTE *v4; // rbx
  __int64 v5; // rax
  char *v6; // r10
  unsigned __int64 v7; // rax
  char *v8; // r15
  char *i; // rdi
  __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rdi
  wchar_t *v13; // rcx
  wchar_t *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  wchar_t *v17; // rax
  wchar_t *v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  _BYTE *v21; // rbx
  const char *v22; // r9
  unsigned int v23; // ebx
  int v25; // [rsp+20h] [rbp-68h] BYREF
  __int128 v26; // [rsp+28h] [rbp-60h] BYREF
  _BYTE *v27; // [rsp+38h] [rbp-50h]
  const wchar_t *v28; // [rsp+40h] [rbp-48h]
  _BYTE v29[32]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = 0LL;
  v26 = 0LL;
  v3 = 0LL;
  v27 = 0LL;
  v28 = L",";
  v4 = 0LL;
  try
  {
    while ( 1 )
    {
      v5 = *((_QWORD *)a1 + 2);
      v6 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
      {
        v6 = *(char **)a1;
      }
      if ( v5 )
      {
        v7 = v5 - 1;
        if ( v2 <= v7 )
        {
          v8 = &v6[2 * v7 + 2];
          for ( i = &v6[2 * v2]; ; i = v11 + 2 )
          {
            v10 = (v8 - i) >> 1;
            v11 = 0LL;
            if ( v10 )
            {
              while ( *(_WORD *)i != 44 )
              {
                if ( v10 == 1 )
                {
                  goto LABEL_13;
                }
                --v10;
                i += 2;
              }
              v11 = i;
            }
LABEL_13:
            if ( !v11 )
            {
              break;
            }
            if ( *(_WORD *)v11 == 44 )
            {
              v12 = (v11 - v6) >> 1;
              goto LABEL_18;
            }
          }
        }
      }
      v12 = -1LL;
LABEL_18:
      if ( v12 == -1 )
      {
        break;
      }
      v13 = (wchar_t *)std::wstring::substr(a1, (__int64)v29, v2, v12 - v2);
      v16 = std::stoi(v13, v14, v15);
      v25 = v16;
      if ( v4 == v3 )
      {
        std::vector<int>::_Emplace_reallocate<int>((const void **)&v26, v4, &v25);
        v3 = v27;
        v4 = (_BYTE *)*((_QWORD *)&v26 + 1);
      }
      else
      {
        *(_DWORD *)v4 = v16;
        v4 += 4;
        *((_QWORD *)&v26 + 1) = v4;
      }
      std::wstring::_Tidy_deallocate((__int64)v29);
      v2 = v12 + 1;
    }
    v17 = (wchar_t *)std::wstring::substr(a1, (__int64)v29, v2, 0xFFFFFFFFFFFFFFFFuLL);
    v20 = std::stoi(v17, v18, v19);
    v25 = v20;
    if ( v4 == v3 )
    {
      std::vector<int>::_Emplace_reallocate<int>((const void **)&v26, v4, &v25);
      v21 = (_BYTE *)*((_QWORD *)&v26 + 1);
    }
    else
    {
      *(_DWORD *)v4 = v20;
      v21 = v4 + 4;
      *((_QWORD *)&v26 + 1) = v21;
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1621,
      (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v22);
    goto LABEL_32;
  }
  if ( (__int64)&v21[-v26] >> 2 == 3
    && *(_DWORD *)v26 <= 0xFFu
    && *(_DWORD *)(v26 + 4) <= 0xFFu
    && *(_DWORD *)(v26 + 8) <= 0xFFu )
  {
    v23 = *(unsigned __int8 *)v26 | (*(unsigned __int8 *)(v26 + 8) << 16) | (*(unsigned __int8 *)(v26 + 4) << 8);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v26);
    return v23;
  }
  else
  {
LABEL_32:
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v26);
    return 0LL;
  }
}
