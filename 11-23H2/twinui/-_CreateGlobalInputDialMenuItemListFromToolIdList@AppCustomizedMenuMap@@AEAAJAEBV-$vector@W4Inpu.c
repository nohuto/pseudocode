/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18029C170
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010D618 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18010DD1C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180295E20 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180296C54 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1802A0378 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        __int64 a1,
        int **a2,
        __int64 a3)
{
  int *v4; // rbx
  int *v5; // r14
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  UINT v10; // esi
  void *v11; // rdi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  const char *v15; // r9
  const char *v17; // r9
  int v18; // [rsp+30h] [rbp-338h] BYREF
  void *v19[4]; // [rsp+38h] [rbp-330h] BYREF
  void *v20[5]; // [rsp+58h] [rbp-310h] BYREF
  void *v21[22]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    v6 = *v4;
    if ( *v4 > 5 )
    {
      v12 = v6 - 6;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
LABEL_20:
              InputDial::InputDialTraceProvider::Info(
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                "na",
                0x634u,
                "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
              goto LABEL_27;
            }
            v10 = 13306;
            v11 = &unk_1804D4D6C;
          }
          else
          {
            v10 = 13310;
            v11 = &unk_1804D4D3C;
          }
        }
        else
        {
          v10 = 13309;
          v11 = &unk_1804D4D38;
        }
      }
      else
      {
        v10 = 13308;
        v11 = &unk_1804D4D24;
      }
    }
    else if ( v6 == 5 )
    {
      v10 = 13304;
      v11 = &unk_1804D4D68;
    }
    else if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              goto LABEL_20;
            v10 = 13303;
            v11 = &unk_1804D4D60;
          }
          else
          {
            v10 = 13307;
            v11 = &unk_1804D4D70;
          }
        }
        else
        {
          v10 = 13305;
          v11 = &unk_1804D4D64;
        }
      }
      else
      {
        v10 = 13301;
        v11 = &unk_1804D4D5C;
      }
    }
    else
    {
      v10 = 13302;
      v11 = &unk_1804D4D58;
    }
    memset_0(Buffer, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, v10, Buffer, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x63B,
               (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
               v15);
    try
    {
      v18 = *v4;
      std::wstring::wstring(v19, v11);
      std::wstring::wstring(v20, Buffer);
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v21, (const struct InputDialToolInfo *)&v18);
      std::vector<InputDialMenuItem>::push_back(a3, v21);
      InputDialMenuItem::~InputDialMenuItem(v21);
      std::wstring::_Tidy(v20, 1, 0LL);
      std::wstring::_Tidy(v19, 1, 0LL);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x643,
                             (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v17);
    }
LABEL_27:
    ++v4;
  }
  return 0LL;
}
