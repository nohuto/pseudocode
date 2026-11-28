/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801CB0BC (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002A71C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18004DD5C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x1801A99C0 (--$_Insert_string@GU-$char_traits@G@std@@_K@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801CB330 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        __int64 a1,
        __int64 a2)
{
  int ActionSummary; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // ebx
  char **v14; // rdx
  __int64 *v15; // rsi
  HSTRING v16; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v18; // rax
  char **v19; // rdx
  __int64 *v20; // rsi
  PCWSTR v21; // rax
  __int64 *v22; // rax
  char **v23; // rdx
  __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  HSTRING string; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v27[16]; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v28[30]; // [rsp+40h] [rbp-198h] BYREF
  char *v29[2]; // [rsp+130h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+140h] [rbp-98h]
  unsigned __int64 v31; // [rsp+148h] [rbp-90h]
  char *v32[2]; // [rsp+150h] [rbp-88h] BYREF
  unsigned __int64 v33; // [rsp+160h] [rbp-78h]
  unsigned __int64 v34; // [rsp+168h] [rbp-70h]
  char *v35[2]; // [rsp+170h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+180h] [rbp-58h]
  unsigned __int64 v37; // [rsp+188h] [rbp-50h]
  char *v38; // [rsp+190h] [rbp-48h] BYREF
  unsigned __int64 v39; // [rsp+1A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  v33 = 0LL;
  v34 = 7LL;
  LOWORD(v32[0]) = 0;
  v30 = 0LL;
  v31 = 7LL;
  LOWORD(v29[0]) = 0;
  ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
                    a1 + 24,
                    v35);
  v5 = ActionSummary;
  if ( ActionSummary >= 0 )
  {
    v7 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v32);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1 + 48, v29);
      v10 = v9;
      if ( v9 >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                               &string,
                               v11);
        v13 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v27);
          v14 = v35;
          if ( v37 >= 8 )
            v14 = (char **)v35[0];
          v15 = std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
                  v28,
                  (__int64)v14,
                  v36);
          v16 = string;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v18 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v15, (__int64)StringRawBuffer);
          v19 = v32;
          if ( v34 >= 8 )
            v19 = (char **)v32[0];
          v20 = std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
                  v18,
                  (__int64)v19,
                  v33);
          v21 = WindowsGetStringRawBuffer(v16, 0LL);
          v22 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v20, (__int64)v21);
          v23 = v29;
          if ( v31 >= 8 )
            v23 = (char **)v29[0];
          std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(v22, (__int64)v23, v30);
          v24 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v27,
                  (__int64)&v38);
          if ( a2 != v24 )
          {
            v25 = *(_QWORD *)(a2 + 24);
            if ( v25 >= 8 )
              std::_Deallocate<16,0>(*(char **)a2, 2 * v25 + 2);
            *(_QWORD *)(a2 + 16) = 0LL;
            *(_QWORD *)(a2 + 24) = 7LL;
            *(_WORD *)a2 = 0;
            *(_OWORD *)a2 = *(_OWORD *)v24;
            *(_OWORD *)(a2 + 16) = *(_OWORD *)(v24 + 16);
            *(_QWORD *)(v24 + 16) = 0LL;
            *(_QWORD *)(v24 + 24) = 7LL;
            *(_WORD *)v24 = 0;
          }
          if ( v39 >= 8 )
            std::_Deallocate<16,0>(v38, 2 * v39 + 2);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v27);
          WindowsDeleteString(v16);
          if ( v31 >= 8 )
            std::_Deallocate<16,0>(v29[0], 2 * v31 + 2);
          v30 = 0LL;
          v31 = 7LL;
          LOWORD(v29[0]) = 0;
          if ( v34 >= 8 )
            std::_Deallocate<16,0>(v32[0], 2 * v34 + 2);
          v33 = 0LL;
          v34 = 7LL;
          LOWORD(v32[0]) = 0;
          if ( v37 >= 8 )
            std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)ResourceStringById);
          WindowsDeleteString(string);
          if ( v31 >= 8 )
            std::_Deallocate<16,0>(v29[0], 2 * v31 + 2);
          v30 = 0LL;
          v31 = 7LL;
          LOWORD(v29[0]) = 0;
          if ( v34 >= 8 )
            std::_Deallocate<16,0>(v32[0], 2 * v34 + 2);
          v33 = 0LL;
          v34 = 7LL;
          LOWORD(v32[0]) = 0;
          if ( v37 >= 8 )
            std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
          return v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        if ( v31 >= 8 )
          std::_Deallocate<16,0>(v29[0], 2 * v31 + 2);
        v30 = 0LL;
        v31 = 7LL;
        LOWORD(v29[0]) = 0;
        if ( v34 >= 8 )
          std::_Deallocate<16,0>(v32[0], 2 * v34 + 2);
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(v32[0]) = 0;
        if ( v37 >= 8 )
          std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v7);
      v30 = 0LL;
      v31 = 7LL;
      LOWORD(v29[0]) = 0;
      if ( v34 >= 8 )
        std::_Deallocate<16,0>(v32[0], 2 * v34 + 2);
      v33 = 0LL;
      v34 = 7LL;
      LOWORD(v32[0]) = 0;
      if ( v37 >= 8 )
        std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)(unsigned int)ActionSummary);
    v30 = 0LL;
    v31 = 7LL;
    LOWORD(v29[0]) = 0;
    v33 = 0LL;
    v34 = 7LL;
    LOWORD(v32[0]) = 0;
    if ( v37 >= 8 )
      std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
    return v5;
  }
}
