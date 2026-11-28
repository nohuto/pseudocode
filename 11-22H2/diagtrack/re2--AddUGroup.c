/*
 * XREFs of re2::AddUGroup @ 0x1802CCD5C
 * Callers:
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     re2::ParseCCName @ 0x1802CE430 (re2--ParseCCName.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CE60C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180159704 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1802C70B8 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C73B8 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1802C82C4 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CCCDC (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddUGroup(re2::CharClassBuilder *this, __int64 a2, int a3, __int16 a4)
{
  int v7; // ebx
  int v8; // r14d
  __int64 v9; // rbp
  __int64 v10; // r14
  char *v11; // rcx
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r14d
  __int64 v16; // rbp
  unsigned int v17; // r8d
  __int64 v18; // r14
  int v19; // r8d
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v21[16]; // [rsp+28h] [rbp-40h] BYREF
  char *v22; // [rsp+38h] [rbp-30h] BYREF

  if ( a3 == 1 )
  {
    v7 = 0;
    v8 = 0;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v9 = 0LL;
      do
      {
        re2::CharClassBuilder::AddRangeFlags(
          this,
          *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v9),
          *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v9 + 2),
          a4);
        ++v8;
        v9 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v10 = 0LL;
      do
      {
        re2::CharClassBuilder::AddRangeFlags(
          this,
          *(unsigned int *)(v10 + *(_QWORD *)(a2 + 32)),
          *(_DWORD *)(v10 + *(_QWORD *)(a2 + 32) + 4),
          a4);
        ++v7;
        v10 += 8LL;
      }
      while ( v7 < *(_DWORD *)(a2 + 40) );
    }
  }
  else if ( (a4 & 1) != 0 )
  {
    re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v21);
    re2::AddUGroup((re2::CharClassBuilder *)v21);
    if ( (a4 & 0x804) != 4 )
      re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v21, 10, 10);
    re2::CharClassBuilder::Negate((re2::CharClassBuilder *)v21);
    v11 = v22;
    v12 = *(_QWORD *)v22;
    v20 = *(_QWORD *)v22;
    while ( (char *)v12 != v11 )
    {
      re2::CharClassBuilder::AddRange(this, *(_DWORD *)(v12 + 28), *(_DWORD *)(v12 + 32));
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v20);
      v11 = v22;
      v12 = v20;
    }
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v22);
  }
  else
  {
    v13 = 0;
    v14 = 0LL;
    v15 = 0;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v16 = 0LL;
      do
      {
        v17 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v16);
        if ( (unsigned int)v14 < v17 )
          re2::CharClassBuilder::AddRangeFlags(this, v14, v17 - 1, a4);
        v14 = (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v16 + 2) + 1;
        ++v15;
        v16 += 4LL;
      }
      while ( v15 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v18 = 0LL;
      do
      {
        v19 = *(_DWORD *)(v18 + *(_QWORD *)(a2 + 32));
        if ( (int)v14 < v19 )
          re2::CharClassBuilder::AddRangeFlags(this, v14, v19 - 1, a4);
        v14 = (unsigned int)(*(_DWORD *)(v18 + *(_QWORD *)(a2 + 32) + 4) + 1);
        ++v13;
        v18 += 8LL;
      }
      while ( v13 < *(_DWORD *)(a2 + 40) );
    }
    if ( (int)v14 <= 1114111 )
      re2::CharClassBuilder::AddRangeFlags(this, v14, 1114111, a4);
  }
}
