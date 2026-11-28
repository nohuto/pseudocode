/*
 * XREFs of ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213BB4
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180212694 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213720 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180213CE0 (-Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata(
        HKEY *this)
{
  int v2; // eax
  int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+14h]
  HKEY v8; // [rsp+60h] [rbp+18h] BYREF
  LSTATUS (__stdcall *v9)(HKEY); // [rsp+68h] [rbp+20h] BYREF

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::`vftable';
  this[5] = 0LL;
  *((_DWORD *)this + 2) = 17;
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
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_pbrRegKeyName,
         0,
         0x80000000,
         this + 3);
  if ( v2 > 0 )
    v2 = (unsigned __int16)v2 | 0x80070000;
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)v2,
      phkResult);
  Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update((Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *)this);
  return this;
}
