/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180017A7C
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180018090 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18001A9E0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18014B354 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // rbp
  unsigned int v5; // ecx
  char v6; // si
  WCHAR *v7; // rbp
  unsigned __int64 v8; // rax
  int v9; // r14d
  __int64 v10; // r15
  LSTATUS v11; // eax
  signed int v12; // edi
  int v14; // eax
  DWORD v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _BYTE *v19; // rax
  const char *lpType; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cchValueName; // [rsp+78h] [rbp+10h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = 0;
    v7 = (WCHAR *)(v4 + 6);
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v7 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  v9 = 0;
  cchValueName = v8;
  if ( v6 )
    goto LABEL_37;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 40);
    Type = 0;
    v11 = RegEnumValueW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchValueName, 0LL, &Type, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      v14 = SettingsTypeSystem::StateRegTypeToStateType(Type);
      if ( v14 == 13 )
        v9 = 3;
      else
        v9 = v14 != 39 ? 2 : 0;
      ++*(_DWORD *)(v10 + 8);
      v12 = 0;
    }
    else if ( v12 != -2147024637 && v12 != -2147024662 )
    {
      Logging::LogReadSettingError(v12);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x71,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v12);
      v18 = CommonHelper::ConvertToStateError(v12, -2147009082);
      v12 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)(unsigned int)v18);
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v12 == -2147024637 )
      return 2147942659LL;
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v12,
        (unsigned __int64)"itemFetcher",
        lpType);
      return (unsigned int)v12;
    }
    if ( v12 >= 0 )
      break;
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F);
    v6 = 1;
    cchValueName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v9 = 0;
LABEL_37:
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  }
  v15 = 2 * cchValueName + 26;
  **(_DWORD **)(a1 + 24) += v15;
  if ( v6 )
  {
    v19 = *(_BYTE **)(a1 + 32);
    if ( !*v19 )
      *v19 = 1;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( v16 )
      *(_QWORD *)(v16 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v17 = *(_QWORD *)a1 + v15;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v17;
  }
  return 0LL;
}
