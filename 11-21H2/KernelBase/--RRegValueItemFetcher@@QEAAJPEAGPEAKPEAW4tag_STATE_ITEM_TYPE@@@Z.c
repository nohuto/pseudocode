/*
 * XREFs of ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18000C344
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18000C3E8 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18000F430 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall RegValueItemFetcher::operator()(__int64 a1, WCHAR *a2, DWORD *a3, _DWORD *a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0;
  v6 = RegEnumValueW(*(HKEY *)a1, *(_DWORD *)(a1 + 8), a2, a3, 0LL, &v14, 0LL, 0LL);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( (v7 & 0x80000000) == 0 )
  {
    v9 = SettingsTypeSystem::StateRegTypeToStateType(v14);
    if ( v9 == 13 )
      *a4 = 3;
    else
      *a4 = v9 != 39 ? 2 : 0;
    ++*(_DWORD *)(a1 + 8);
    return 0LL;
  }
  else
  {
    if ( v7 != -2147024637 && v7 != -2147024662 )
    {
      Logging::LogReadSettingError(v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x71,
        (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)v7,
        v11);
      v10 = CommonHelper::ConvertToStateError(v7, -2147009082);
      v7 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)(unsigned int)v10,
          v12);
    }
    return v7;
  }
}
