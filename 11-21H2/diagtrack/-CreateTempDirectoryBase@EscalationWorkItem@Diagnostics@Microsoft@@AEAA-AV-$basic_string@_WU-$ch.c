/*
 * XREFs of ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180020D6C
 * Callers:
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801209DC (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(__int64 a1, _OWORD *a2)
{
  _QWORD *UtcTemporaryPath; // rax
  __int64 v5; // rcx
  void *appended; // rax
  void *v7; // rcx
  void *v8; // rbx
  void *v9; // rax
  _WORD *v10; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-61h] BYREF
  __int128 v13; // [rsp+40h] [rbp-49h]
  _OWORD *v14; // [rsp+50h] [rbp-39h]
  _BYTE v15[16]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v16; // [rsp+68h] [rbp-21h] BYREF
  __int128 v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+88h] [rbp-1h]
  __int64 v19; // [rsp+90h] [rbp+7h]
  _BYTE Src[32]; // [rsp+98h] [rbp+Fh] BYREF

  v14 = a2;
  std::wstring::wstring(&v16, &LocaleName);
  v18 = 0x200000;
  v19 = 0LL;
  LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 32;
  UtcTemporaryPath = (_QWORD *)Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
  v5 = UtcTemporaryPath[2];
  if ( UtcTemporaryPath[3] >= 8uLL )
    UtcTemporaryPath = (_QWORD *)*UtcTemporaryPath;
  *(_QWORD *)&v13 = UtcTemporaryPath;
  *((_QWORD *)&v13 + 1) = v5;
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&v16);
  v7 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
  v8 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  v13 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), v15);
  v9 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v8);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  v10[16] = SystemTimeAsFileTime.dwHighDateTime;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  *a2 = v16;
  a2[1] = v17;
  *(_QWORD *)&v17 = 0LL;
  *((_QWORD *)&v17 + 1) = 7LL;
  LOWORD(v16) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
  return a2;
}
