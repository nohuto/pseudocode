/*
 * XREFs of re2::AddUGroup @ 0x18028FE24
 * Callers:
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     re2::ParseCCName @ 0x1802915AC (re2--ParseCCName.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802920E0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180054A88 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18014DA30 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x18028A114 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x18028B370 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddUGroup(re2::CharClassBuilder *this, __int64 a2, int a3, unsigned int a4)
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
  __int64 v16; // rax
  __int64 v17; // rbp
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // r14
  int v21; // r8d
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v23[16]; // [rsp+28h] [rbp-40h] BYREF
  char *v24; // [rsp+38h] [rbp-30h] BYREF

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
    re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v23);
    re2::AddUGroup((re2::CharClassBuilder *)v23);
    if ( (a4 & 0x804) != 4 )
      re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v23, 10, 10);
    re2::CharClassBuilder::Negate((re2::CharClassBuilder *)v23);
    v11 = v24;
    v12 = *(_QWORD *)v24;
    v22 = *(_QWORD *)v24;
    while ( (char *)v12 != v11 )
    {
      re2::CharClassBuilder::AddRange(this, *(_DWORD *)(v12 + 28), *(_DWORD *)(v12 + 32));
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v22);
      v11 = v24;
      v12 = v22;
    }
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v24);
  }
  else
  {
    v13 = 0;
    v14 = 0LL;
    v15 = 0;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v16 = *(_QWORD *)(a2 + 16);
      v17 = 0LL;
      do
      {
        v18 = *(unsigned __int16 *)(v16 + v17);
        if ( (unsigned int)v14 < v18 )
          re2::CharClassBuilder::AddRangeFlags(this, v14, v18 - 1, a4);
        v16 = *(_QWORD *)(a2 + 16);
        v14 = (unsigned int)*(unsigned __int16 *)(v16 + v17 + 2) + 1;
        ++v15;
        v17 += 4LL;
      }
      while ( v15 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v19 = *(_QWORD *)(a2 + 32);
      v20 = 0LL;
      do
      {
        v21 = *(_DWORD *)(v20 + v19);
        if ( (int)v14 < v21 )
        {
          re2::CharClassBuilder::AddRangeFlags(this, v14, v21 - 1, a4);
          v19 = *(_QWORD *)(a2 + 32);
        }
        v14 = (unsigned int)(*(_DWORD *)(v20 + v19 + 4) + 1);
        ++v13;
        v20 += 8LL;
      }
      while ( v13 < *(_DWORD *)(a2 + 40) );
    }
    if ( (int)v14 <= 1114111 )
      re2::CharClassBuilder::AddRangeFlags(this, v14, 1114111, a4);
  }
}
