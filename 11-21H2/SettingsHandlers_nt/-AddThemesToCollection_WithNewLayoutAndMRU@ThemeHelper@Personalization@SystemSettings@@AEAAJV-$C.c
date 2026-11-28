/*
 * XREFs of ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1801508B0
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180156B50 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800C8A38 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NQEBGAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18014EE3C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801521B0 (-GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV-$vector@HV-$alloc.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152E20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetThemeCategory@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAW4tagTHEMECAT@@@Z @ 0x180153F30 (-GetThemeCategory@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAW4tagTHEMECAT@@@Z.c)
 *     ?GetAsVector@ThemeMRU@@QEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180160C30 (-GetAsVector@ThemeMRU@@QEAA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
        __int64 **this,
        volatile signed __int64 **a2,
        int a3,
        int a4,
        int a5)
{
  SystemSettings::Personalization::ThemeHelper *v6; // r14
  int AllThemesAsIndexList; // eax
  unsigned int v8; // ebx
  volatile signed __int64 *v9; // rcx
  int v11; // r15d
  char *v12; // r12
  __int64 v13; // r13
  char *v14; // rdi
  unsigned int v15; // r14d
  __int64 *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  OLECHAR *v20; // rbx
  BSTR v21; // rcx
  volatile signed __int64 *v22; // r8
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rax
  signed __int32 v26; // eax
  int v27; // eax
  char *i; // rax
  char *j; // rcx
  int *v30; // rbx
  int ThemeCategory; // r14d
  unsigned int v32; // r9d
  volatile signed __int64 *v33; // r8
  signed __int64 v34; // rcx
  signed __int64 v35; // rax
  signed __int32 v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  char *v39; // rbx
  volatile signed __int64 *v40; // rcx
  int *v41; // rbx
  unsigned int v42; // r9d
  volatile signed __int64 *v43; // r8
  signed __int64 v44; // rcx
  signed __int64 v45; // rax
  signed __int32 v46; // eax
  int v47; // eax
  unsigned int *v48; // rbx
  unsigned int v49; // r9d
  volatile signed __int64 *v50; // r8
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int32 v53; // eax
  int v54; // eax
  char *v55; // rbx
  volatile signed __int64 *v56; // rcx
  void *v57[2]; // [rsp+28h] [rbp-71h] BYREF
  __int64 v58; // [rsp+38h] [rbp-61h]
  int v59; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v60; // [rsp+48h] [rbp-51h] BYREF
  char *v61; // [rsp+50h] [rbp-49h] BYREF
  __int64 v62; // [rsp+58h] [rbp-41h]
  __int64 v63; // [rsp+60h] [rbp-39h]
  int v64; // [rsp+68h] [rbp-31h] BYREF
  int v65; // [rsp+6Ch] [rbp-2Dh] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-29h] BYREF
  volatile signed __int64 *v67; // [rsp+78h] [rbp-21h] BYREF
  volatile signed __int64 *v68; // [rsp+80h] [rbp-19h] BYREF
  volatile signed __int64 *v69; // [rsp+88h] [rbp-11h] BYREF
  volatile signed __int64 *v70; // [rsp+90h] [rbp-9h] BYREF
  int v71[20]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v6 = (SystemSettings::Personalization::ThemeHelper *)this;
  *(_OWORD *)v57 = 0LL;
  v58 = 0LL;
  AllThemesAsIndexList = SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(this, v57);
  v8 = AllThemesAsIndexList;
  if ( AllThemesAsIndexList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemesAsIndexList);
    if ( v57[0] )
      std::_Deallocate<16,0>((char *)v57[0], (v58 - (unsigned __int64)v57[0]) & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
    }
    return v8;
  }
  v11 = 0;
  ThemeMRU::GetAsVector((char *)v6 + 768, &v61);
  v12 = v61;
  v13 = v62;
  v14 = (char *)v57[1];
LABEL_8:
  if ( v12 != (char *)v13 )
  {
    v59 = 0;
    if ( (int)SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(v6, v71) < 0
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v6 + 25) + 64LL))(*((_QWORD *)v6 + 25), &v59) < 0 )
    {
      goto LABEL_54;
    }
    v15 = 0;
    if ( v59 <= 0 )
      goto LABEL_53;
    while ( 1 )
    {
      v60 = 0LL;
      v16 = this[25];
      v17 = *v16;
      v60 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 **))(v17 + 72))(v16, v15, &v60) >= 0 )
      {
        bstrString = 0LL;
        v18 = *v60;
        bstrString = 0LL;
        v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, BSTR *))(v18 + 280))(v60, 0xFFFFFFFFLL, &bstrString);
        v20 = bstrString;
        if ( v19 >= 0 )
        {
          v21 = (BSTR)&pszDefault;
          if ( bstrString )
            v21 = bstrString;
          if ( std::operator==<unsigned short>((char *)v21, v12) )
          {
            if ( v20 )
              SysFreeString(v20);
            if ( v60 )
              (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
            if ( v11 < a5 )
            {
              v22 = *a2;
              v67 = v22;
              if ( v22 )
              {
                v23 = *((_QWORD *)v22 + 10);
                while ( v23 >= 0 )
                {
                  if ( (_DWORD)v23 != 0x7FFFFFFF )
                  {
                    v25 = _InterlockedCompareExchange64(v22 + 10, v23 + 1, v23);
                    v24 = v23 == v25;
                    v23 = v25;
                    if ( !v24 )
                      continue;
                  }
                  goto LABEL_36;
                }
                do
                  v26 = *(_DWORD *)(2 * v23 + 0x10);
                while ( v26 != 0x7FFFFFFF
                     && v26 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v23 + 16), v26 + 1, v26) );
LABEL_36:
                v14 = (char *)v57[1];
                v13 = v62;
              }
              v27 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                      (__int64)this,
                      (unsigned __int16 *)&v67,
                      v15);
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x141,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                  (const char *)(unsigned int)v27);
              for ( i = (char *)v57[0]; i != v14 && *(_DWORD *)i != v15; i += 4 )
                ;
              if ( i != v14 )
              {
                for ( j = i + 4; j != v14; j += 4 )
                {
                  if ( *(_DWORD *)j != v15 )
                  {
                    *(_DWORD *)i = *(_DWORD *)j;
                    i += 4;
                  }
                }
                if ( i != v14 )
                  v14 = i;
                v57[1] = v14;
              }
              ++v11;
            }
LABEL_53:
            v6 = (SystemSettings::Personalization::ThemeHelper *)this;
LABEL_54:
            v12 += 32;
            goto LABEL_8;
          }
        }
        if ( v20 )
          SysFreeString(v20);
      }
      if ( v60 )
        (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
      if ( (int)++v15 >= v59 )
        goto LABEL_53;
    }
  }
  v30 = (int *)v57[0];
  while ( v30 != (int *)v14 )
  {
    ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(v6, *v30, (enum tagTHEMECAT *)&v64);
    if ( ThemeCategory < 0 )
    {
      v38 = 334LL;
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeCategory);
      v39 = v61;
      if ( v61 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v61, v62);
        std::_Deallocate<16,0>(v39, (v63 - (_QWORD)v39) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      if ( v57[0] )
        std::_Deallocate<16,0>((char *)v57[0], (v58 - (unsigned __int64)v57[0]) & 0xFFFFFFFFFFFFFFFCuLL);
      v40 = *a2;
      if ( *a2 )
      {
        *a2 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v40);
      }
      return (unsigned int)ThemeCategory;
    }
    if ( v64 == 1 && v11 < a5 && a4 > 0 )
    {
      v32 = *v30;
      v33 = *a2;
      v68 = v33;
      if ( v33 )
      {
        v34 = *((_QWORD *)v33 + 10);
        while ( v34 >= 0 )
        {
          if ( (_DWORD)v34 != 0x7FFFFFFF )
          {
            v35 = _InterlockedCompareExchange64(v33 + 10, v34 + 1, v34);
            v24 = v34 == v35;
            v34 = v35;
            if ( !v24 )
              continue;
          }
          goto LABEL_69;
        }
        do
          v36 = *(_DWORD *)(2 * v34 + 0x10);
        while ( v36 != 0x7FFFFFFF
             && v36 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v34 + 16), v36 + 1, v36) );
LABEL_69:
        v14 = (char *)v57[1];
      }
      v6 = (SystemSettings::Personalization::ThemeHelper *)this;
      v37 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
              (__int64)this,
              (unsigned __int16 *)&v68,
              v32);
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x152,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v37);
      memmove_0(v30, v30 + 1, v14 - (char *)(v30 + 1));
      v14 -= 4;
      v57[1] = v14;
      ++v11;
    }
    else
    {
      ++v30;
      v6 = (SystemSettings::Personalization::ThemeHelper *)this;
    }
  }
  v41 = (int *)v57[0];
  while ( v41 != (int *)v14 )
  {
    ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(v6, *v41, (enum tagTHEMECAT *)&v65);
    if ( ThemeCategory < 0 )
    {
      v38 = 354LL;
      goto LABEL_75;
    }
    if ( v65 == 2 && v11 < a5 && a3 > 0 )
    {
      v42 = *v41;
      v43 = *a2;
      v69 = v43;
      if ( v43 )
      {
        v44 = *((_QWORD *)v43 + 10);
        while ( v44 >= 0 )
        {
          if ( (_DWORD)v44 != 0x7FFFFFFF )
          {
            v45 = _InterlockedCompareExchange64(v43 + 10, v44 + 1, v44);
            v24 = v44 == v45;
            v44 = v45;
            if ( !v24 )
              continue;
          }
          goto LABEL_96;
        }
        do
          v46 = *(_DWORD *)(2 * v44 + 0x10);
        while ( v46 != 0x7FFFFFFF
             && v46 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v44 + 16), v46 + 1, v46) );
LABEL_96:
        v14 = (char *)v57[1];
      }
      v6 = (SystemSettings::Personalization::ThemeHelper *)this;
      v47 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
              (__int64)this,
              (unsigned __int16 *)&v69,
              v42);
      if ( v47 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x166,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v47);
      memmove_0(v41, v41 + 1, v14 - (char *)(v41 + 1));
      v14 -= 4;
      v57[1] = v14;
      ++v11;
    }
    else
    {
      ++v41;
      v6 = (SystemSettings::Personalization::ThemeHelper *)this;
    }
  }
  v48 = (unsigned int *)v57[0];
  while ( v48 != (unsigned int *)v14 )
  {
    if ( v11 >= a5 )
    {
      ++v48;
    }
    else
    {
      v49 = *v48;
      v50 = *a2;
      v70 = v50;
      if ( v50 )
      {
        v51 = *((_QWORD *)v50 + 10);
        while ( v51 >= 0 )
        {
          if ( (_DWORD)v51 != 0x7FFFFFFF )
          {
            v52 = _InterlockedCompareExchange64(v50 + 10, v51 + 1, v51);
            v24 = v51 == v52;
            v51 = v52;
            if ( !v24 )
              continue;
          }
          goto LABEL_113;
        }
        do
          v53 = *(_DWORD *)(2 * v51 + 0x10);
        while ( v53 != 0x7FFFFFFF
             && v53 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v51 + 16), v53 + 1, v53) );
LABEL_113:
        v14 = (char *)v57[1];
      }
      v54 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
              (__int64)v6,
              (unsigned __int16 *)&v70,
              v49);
      if ( v54 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x176,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v54);
      memmove_0(v48, v48 + 1, v14 - (char *)(v48 + 1));
      v14 -= 4;
      v57[1] = v14;
      ++v11;
    }
  }
  v55 = v61;
  if ( v61 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v61, v62);
    std::_Deallocate<16,0>(v55, (v63 - (_QWORD)v55) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v57[0] )
    std::_Deallocate<16,0>((char *)v57[0], (v58 - (unsigned __int64)v57[0]) & 0xFFFFFFFFFFFFFFFCuLL);
  v56 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v56);
  }
  return 0LL;
}
