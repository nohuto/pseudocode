/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        int a3,
        unsigned int a4,
        char *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v11; // ebx
  __int64 v12; // rdx
  char *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v17; // [rsp+50h] [rbp-148h] BYREF
  const void *v18[4]; // [rsp+58h] [rbp-140h] BYREF
  const void *v19[5]; // [rsp+78h] [rbp-120h] BYREF
  int v20[44]; // [rsp+A0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    253,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  if ( a6 )
  {
    switch ( a6 )
    {
      case 1u:
        v13 = (char *)&unk_1804D4D64;
        break;
      case 2u:
        v13 = (char *)&unk_1804D4D60;
        break;
      case 3u:
        v13 = (char *)&unk_1804D4D58;
        break;
      case 4u:
        v13 = (char *)&unk_1804D4D68;
        break;
      case 5u:
        v13 = (char *)&unk_1804D4D2C;
        break;
      case 6u:
        v13 = (char *)&unk_1804D4D34;
        break;
      case 7u:
        v13 = (char *)&unk_1804D4D30;
        break;
      case 8u:
        v13 = (char *)&unk_1804D4D28;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          305,
          "Invalid Icon");
        v11 = -2147024809;
        v12 = 306LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
    }
  }
  else
  {
    v13 = (char *)&unk_1804D4D5C;
  }
  v17 = a7;
  std::wstring::wstring((__int64 *)v18, v13);
  std::wstring::wstring((__int64 *)v19, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v20, (const struct InputDialToolInfo *)&v17);
  v14 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v20);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      298LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v20);
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    return v15;
  }
  InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v20);
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v18, 1, 0LL);
  v11 = InputDialMenuStateModel::_DismissMenu(this);
  if ( v11 < 0 )
  {
    v12 = 301LL;
    goto LABEL_24;
  }
  return 0LL;
}
