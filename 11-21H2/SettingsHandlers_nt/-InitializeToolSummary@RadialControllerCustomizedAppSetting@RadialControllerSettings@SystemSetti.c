/*
 * XREFs of ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070
 * Callers:
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801AF704 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002A71C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18004DD5C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x1801A99C0 (--$_Insert_string@GU-$char_traits@G@std@@_K@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801A9C8C (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801AA374 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this)
{
  _WORD *v2; // rdx
  __int64 *v3; // rbx
  _WORD *v4; // rdx
  unsigned __int64 v5; // r8
  struct Windows::Data::Input::RadialControllerTool **v6; // rax
  unsigned __int64 v7; // rsi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // ebx
  int v12; // edi
  int i; // ebx
  __int64 v14; // r15
  PCWSTR StringRawBuffer; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rdi
  char **v19; // rbx
  unsigned __int64 v20; // rdx
  HSTRING string; // [rsp+20h] [rbp-178h] BYREF
  Windows::Data::Input::RadialControllerTool *v22[3]; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v24[30]; // [rsp+50h] [rbp-148h] BYREF
  char *v25[3]; // [rsp+140h] [rbp-58h] BYREF
  unsigned __int64 v26; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (_WORD *)((char *)this + 272);
  if ( *((_QWORD *)this + 37) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 36) = 0LL;
  *v2 = 0;
  v3 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance() + 288);
  v4 = (_WORD *)*((_QWORD *)this + 31);
  v25[2] = 0LL;
  v26 = 7LL;
  LOWORD(v25[0]) = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  std::wstring::assign(v25, v4, v5);
  v6 = (struct Windows::Data::Input::RadialControllerTool **)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                                                               v3,
                                                               (__int64)v25);
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(v22, v6);
  if ( v26 >= 8 )
    std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
  v7 = 0x8E38E38E38E38E39uLL * ((v22[1] - v22[0]) >> 4);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                         &string,
                         v8);
  v10 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v12 = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
    for ( i = 0; i < (int)v7; ++i )
    {
      v14 = 144LL * i;
      if ( *(_QWORD *)((char *)v22[0] + v14 + 56) )
      {
        if ( v12 > 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>(v24, (__int64)StringRawBuffer);
        }
        v16 = (_QWORD *)((char *)v22[0] + v14 + 40);
        v17 = v16[2];
        if ( v16[3] >= 8uLL )
          v16 = (_QWORD *)*v16;
        std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(v24, (__int64)v16, v17);
        ++v12;
      }
    }
    v18 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v23,
            (__int64)v25);
    v19 = (char **)((char *)this + 272);
    if ( (SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)((char *)this + 272) != (SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)v18 )
    {
      v20 = *((_QWORD *)this + 37);
      if ( v20 >= 8 )
        std::_Deallocate<16,0>(*v19, 2 * v20 + 2);
      *((_QWORD *)this + 36) = 0LL;
      *((_QWORD *)this + 37) = 7LL;
      *(_WORD *)v19 = 0;
      *(_OWORD *)v19 = *(_OWORD *)v18;
      *((_OWORD *)this + 18) = *(_OWORD *)(v18 + 16);
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 7LL;
      *(_WORD *)v18 = 0;
    }
    if ( v26 >= 8 )
      std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)v22);
    return v10;
  }
}
