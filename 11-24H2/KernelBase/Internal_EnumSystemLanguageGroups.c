/*
 * XREFs of Internal_EnumSystemLanguageGroups @ 0x1801349A0
 * Callers:
 *     EnumSystemLanguageGroupsW @ 0x180134320 (EnumSystemLanguageGroupsW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FC0 (NlsDispatchAnsiEnumProc.c)
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 *     GetStringTableEntry @ 0x180091950 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumSystemLanguageGroups(
        __int64 (__fastcall *a1)(_QWORD, wchar_t *, WCHAR *, __int64, __int64),
        unsigned int a2,
        __int64 a3,
        int a4)
{
  DWORD v8; // ecx
  unsigned int i; // ebx
  int v10; // eax
  wchar_t Buffer[8]; // [rsp+50h] [rbp-258h] BYREF
  WCHAR v13[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( !a1 )
  {
    v8 = 87;
LABEL_17:
    SetLastError_0(v8);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v8 = 1004;
    goto LABEL_17;
  }
  if ( !a4 && !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  for ( i = 1; i <= 0x11; ++i )
  {
    if ( (unsigned int)GetStringTableEntry(i, v13, 260, 3) && !_itow_s(i, Buffer, 4uLL, 16) )
    {
      v10 = a4
          ? a1(i, Buffer, v13, 1LL, a3)
          : NlsDispatchAnsiEnumProc(
              *(unsigned int *)gpSysLocHashN,
              (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
              a2,
              Buffer,
              v13,
              i,
              1u,
              a3,
              3);
      if ( v10 != 1 )
        break;
    }
  }
  return 1LL;
}
