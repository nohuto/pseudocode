/*
 * XREFs of ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180150740
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180156B50 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18014EE3C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801521B0 (-GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV-$vector@HV-$alloc.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection(
        __int64 a1,
        volatile signed __int64 **a2)
{
  int AllThemesAsIndexList; // eax
  unsigned int v5; // ebx
  volatile signed __int64 *v6; // rcx
  char *v8; // rbx
  char *v9; // rsi
  unsigned int v10; // r9d
  volatile signed __int64 *v11; // r8
  signed __int64 v12; // rcx
  bool v13; // zf
  signed __int64 v14; // rax
  signed __int32 v15; // eax
  int v16; // eax
  volatile signed __int64 *v17; // rcx
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int64 *v21; // [rsp+70h] [rbp+30h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  AllThemesAsIndexList = SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(a1, &v18);
  v5 = AllThemesAsIndexList;
  if ( AllThemesAsIndexList >= 0 )
  {
    v9 = (char *)*((_QWORD *)&v18 + 1);
    v8 = (char *)v18;
    if ( (_QWORD)v18 != *((_QWORD *)&v18 + 1) )
    {
      do
      {
        v10 = *(_DWORD *)v8;
        v11 = *a2;
        v21 = v11;
        if ( v11 )
        {
          v12 = *((_QWORD *)v11 + 10);
          while ( v12 >= 0 )
          {
            if ( (_DWORD)v12 != 0x7FFFFFFF )
            {
              v14 = _InterlockedCompareExchange64(v11 + 10, v12 + 1, v12);
              v13 = v12 == v14;
              v12 = v14;
              if ( !v13 )
                continue;
            }
            goto LABEL_16;
          }
          do
            v15 = *(_DWORD *)(2 * v12 + 0x10);
          while ( v15 != 0x7FFFFFFF
               && v15 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v12 + 16), v15 + 1, v15) );
LABEL_16:
          v9 = (char *)*((_QWORD *)&v18 + 1);
        }
        v16 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(a1, (unsigned __int16 *)&v21, v10);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x121,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v16);
        v8 += 4;
      }
      while ( v8 != v9 );
      v8 = (char *)v18;
    }
    if ( v8 )
      std::_Deallocate<16,0>(v8, (v19 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFFCuLL);
    v17 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v17);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemesAsIndexList);
    if ( (_QWORD)v18 )
      std::_Deallocate<16,0>((char *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFFCuLL);
    v6 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v6);
    }
    return v5;
  }
}
