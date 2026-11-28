/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021ECC4
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800DB340 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x18015D254 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  _FILETIME *v2; // rdi
  __int64 v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  int v7; // [rsp+20h] [rbp-60h]
  int v8[4]; // [rsp+30h] [rbp-50h] BYREF
  DWORD v9; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-3Ch] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-38h] BYREF
  int v12[4]; // [rsp+50h] [rbp-30h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_FILETIME *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)v8 = L"UpdateTimestamp";
  *(_QWORD *)&v8[2] = 15LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_180381090;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v12, (__int64)v8, (char *)this + 24) < 0
    || !*(_QWORD *)v2 )
  {
    *(_QWORD *)v8 = L"OobeCompleteTime";
    *(_QWORD *)&v8[2] = 16LL;
    *(_OWORD *)v12 = *(_OWORD *)v8;
    *(_OWORD *)v8 = *(_OWORD *)&off_1803810A0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v8, (__int64)v12, v2) < 0
      || !*(_QWORD *)v2 )
    {
      SystemTime = 0LL;
      v9 = 16;
      *(_QWORD *)v8 = L"EndTimeStamp";
      *(_QWORD *)&v8[2] = 12LL;
      *(_OWORD *)v12 = *(_OWORD *)v8;
      *(_OWORD *)v8 = *(_OWORD *)&off_180381080;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(v3, v8, (__m128i *)v12, &SystemTime, &v9) < 0 )
      {
        *(_QWORD *)v8 = L"InstallDate";
        *(_QWORD *)&v8[2] = 11LL;
        *(_OWORD *)v12 = *(_OWORD *)v8;
        *(_OWORD *)v8 = *(_OWORD *)&off_180381070;
        Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v8, v12, &v10);
        if ( Dword < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3C,
            (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
            (const char *)(unsigned int)Dword,
            v7);
        v4 = (_FILETIME)(10000000 * (v10 + 0x2B6109100LL));
      }
      else
      {
        SystemTimeToFileTime(&SystemTime, &FileTime);
        v4 = FileTime;
      }
      *v2 = v4;
    }
  }
  Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(this);
  return this;
}
