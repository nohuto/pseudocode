/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        _QWORD *a1,
        _OWORD *a2)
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
  __int64 v14; // rdi
  HSTRING v15; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  PCWSTR v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  HSTRING string; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v23[16]; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v24[240]; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v25[2]; // [rsp+130h] [rbp-A8h] BYREF
  __m128i v26; // [rsp+140h] [rbp-98h]
  _QWORD v27[2]; // [rsp+150h] [rbp-88h] BYREF
  __m128i v28; // [rsp+160h] [rbp-78h]
  _QWORD v29[2]; // [rsp+170h] [rbp-68h] BYREF
  __m128i si128; // [rsp+180h] [rbp-58h]
  _BYTE v31[32]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v29[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v27[0] = 0LL;
  v28 = si128;
  v25[0] = 0LL;
  v26 = si128;
  ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
                    a1 + 3,
                    (char *)v29);
  v5 = ActionSummary;
  if ( ActionSummary >= 0 )
  {
    v7 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, (char *)v27);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
             a1 + 6,
             (char *)v25);
      v10 = v9;
      if ( v9 >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_Devices_RadialController_ActionSeparator",
                               &string,
                               v11);
        v13 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
          v14 = std::operator<<<unsigned short>((__int64)v24, v29);
          v15 = string;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v17 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v14, (__int64)StringRawBuffer);
          v18 = std::operator<<<unsigned short>(v17, v27);
          v19 = WindowsGetStringRawBuffer(v15, 0LL);
          v20 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v18, (__int64)v19);
          std::operator<<<unsigned short>(v20, v25);
          v21 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v23,
                  (__int64)v31);
          std::wstring::operator=(a2, v21);
          std::wstring::_Tidy_deallocate((__int64)v31);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
          WindowsDeleteString(v15);
          std::wstring::_Tidy_deallocate((__int64)v25);
          std::wstring::_Tidy_deallocate((__int64)v27);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            124LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)ResourceStringById);
          WindowsDeleteString(string);
          std::wstring::_Tidy_deallocate((__int64)v25);
          std::wstring::_Tidy_deallocate((__int64)v27);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          121LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        120LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v7);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v29);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)(unsigned int)ActionSummary);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)v29);
    return v5;
  }
}
