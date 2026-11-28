/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x180141B40
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     Internal_EnumUILanguages @ 0x18004ADA0 (Internal_EnumUILanguages.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1801413E0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1801416C0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801419D0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180141D08 @ 0x180141D08 (sub_180141D08.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        LCID a1,
        __int64 (__fastcall *a2)(_QWORD),
        int a3,
        const WCHAR *a4,
        const WCHAR *lpWideCharStr,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  unsigned int v11; // edi
  UINT v12; // eax
  UINT v13; // ebx

  v11 = 0;
  v12 = sub_1800762B8(a1, a3);
  v13 = v12;
  if ( !v12
    || !(unsigned int)sub_180141D08(v12, a4)
    || lpWideCharStr && !(unsigned int)sub_180141D08(v13, lpWideCharStr) )
  {
    return 0LL;
  }
  switch ( a9 )
  {
    case 0:
      return (unsigned int)a2(0LL);
    case 1:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD))a2)(0LL, a6);
    case 2:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))a2)(a6, a7, 0LL, a8);
    case 3:
      return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))a2)(a6, 0LL, 0LL, a7, a8);
    case 4:
      return ((unsigned int (__fastcall *)(_QWORD, __int64))a2)(0LL, a8);
  }
  return v11;
}
