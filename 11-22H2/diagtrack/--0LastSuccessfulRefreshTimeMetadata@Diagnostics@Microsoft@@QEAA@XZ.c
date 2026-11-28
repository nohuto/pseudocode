/*
 * XREFs of ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021EF14
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021EA80 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021F040 (-Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *__fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata(
        Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *this)
{
  HKEY *v2; // rdi
  HKEY v3; // rsi
  int v4; // eax
  int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+4Ch] [rbp+14h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 2) = 17;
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
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_pbrRegKeyName,
         0,
         0x80000000,
         v2);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)v4,
      phkResult);
  Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update(this);
  return this;
}
