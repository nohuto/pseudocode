/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18000D19C
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18000CFBC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

int __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // edx
  int v3; // eax
  unsigned int v4; // ecx
  WCHAR *v5; // rbp
  char v6; // si
  unsigned __int64 v7; // rax
  int v8; // r15d
  __int64 v9; // r14
  LSTATUS v10; // eax
  signed int v11; // edi
  DWORD v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // eax
  _BYTE *v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-38h]
  const char *v19; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1[3];
  if ( *((_DWORD *)a1 + 4) < v2 )
    v3 = -1;
  else
    v3 = *((_DWORD *)a1 + 4) - v2;
  v4 = 0;
  if ( *((_DWORD *)a1 + 4) >= v2 )
    v4 = v3;
  if ( *a1 && v4 >= 0x1C )
  {
    v5 = (WCHAR *)(*a1 + 24LL);
    v6 = 0;
    v7 = ((unsigned __int64)v4 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v7) = 256;
  }
  cchName = v7;
  while ( 1 )
  {
    v8 = 0;
    if ( v6 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v9 = a1[5];
    v10 = RegEnumKeyExW(*(HKEY *)v9, *(_DWORD *)(v9 + 8), v5, &cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v11 < 0 )
    {
      if ( v11 != -2147024637 && v11 != -2147024662 )
      {
        Logging::LogReadSettingError(v11);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D,
          (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)(unsigned int)v11,
          v18);
        v16 = CommonHelper::ConvertToStateError(v11, -2147009083);
        v11 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D,
            (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            (const char *)(unsigned int)v16,
            v18);
      }
    }
    else
    {
      ++*(_DWORD *)(v9 + 8);
      v11 = 0;
      v8 = 1;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( v11 == -2147024637 )
      return -2147024637;
    if ( v11 >= 0 )
      break;
    if ( v11 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v11,
        (int)"itemFetcher",
        v19);
      return v11;
    }
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F,
               v18);
    v6 = 1;
    cchName = 256;
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
  }
  v12 = 2 * cchName + 26;
  *(_DWORD *)a1[3] += v12;
  if ( v6 )
  {
    v17 = (_BYTE *)a1[4];
    if ( !*v17 )
      *v17 = 1;
  }
  else
  {
    v13 = a1[1];
    if ( v13 )
      *(_QWORD *)(v13 + 16) = *a1;
    *(_DWORD *)*a1 = v8;
    *(_QWORD *)(*a1 + 8LL) = v5;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v14 = *a1 + v12;
    a1[1] = *a1;
    *a1 = v14;
  }
  return 0;
}
