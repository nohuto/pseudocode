/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E98C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021EA80 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021EBC0 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(
        Microsoft::Diagnostics::BuildStringMetadata *this)
{
  HKEY *v2; // rdi
  HKEY v3; // rsi
  unsigned __int32 v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+14h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  v2 = (HKEY *)((char *)this + 24);
  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v8 = 0;
    LastError = GetLastError();
    RegCloseKey(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
  }
  *v2 = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, v2);
  if ( v4 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v4,
      phkResult);
  Microsoft::Diagnostics::BuildStringMetadata::Update(this);
  return this;
}
