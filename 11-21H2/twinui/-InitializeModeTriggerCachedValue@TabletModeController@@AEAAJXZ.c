/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180070E68
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800703B8 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803DB164 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180046438 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v1; // rbx
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  __int64 result; // rax
  LSTATUS DWORD; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HKEY *)((char *)this + 752);
  if ( *((_QWORD *)this + 94) )
    return 0LL;
  ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v8, (HKEY *)this + 94);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x385,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)ShellSessionSubKey);
    return v4;
  }
  if ( (_BYTE)v8 )
    return 0LL;
  DWORD = SHRegGetDWORD(*v1, 0LL, L"ModeTriggerCachedValue", &v8);
  if ( DWORD >= 0 )
  {
    *((_DWORD *)this + 186) = v8;
    return 0LL;
  }
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38D,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
