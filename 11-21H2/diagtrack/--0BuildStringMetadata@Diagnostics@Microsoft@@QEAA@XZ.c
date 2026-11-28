/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021362C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180212694 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213720 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180213860 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
HKEY *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(HKEY *this)
{
  unsigned __int32 v2; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+14h]
  HKEY v8; // [rsp+60h] [rbp+18h] BYREF
  LSTATUS (__stdcall *v9)(HKEY); // [rsp+68h] [rbp+20h] BYREF

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 5));
  this[17] = 0LL;
  this[18] = (HKEY)7;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  if ( this[3] )
  {
    v8 = this[3];
    v6 = 0;
    LastError = GetLastError();
    v9 = RegCloseKey;
    wistd::invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))&v9, &v8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  this[3] = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, this + 3);
  if ( v2 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v2,
      phkResult);
  Microsoft::Diagnostics::BuildStringMetadata::Update((Microsoft::Diagnostics::BuildStringMetadata *)this);
  return this;
}
