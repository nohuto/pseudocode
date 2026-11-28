/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180020F74
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802275EC (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18002116C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__int128 *a1)
{
  void *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[4]; // [rsp+88h] [rbp-78h] BYREF
  int v10; // [rsp+A8h] [rbp-58h]
  __int64 v11; // [rsp+B0h] [rbp-50h]
  _QWORD Src[5]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v13[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+118h] [rbp+18h]

  std::wstring::wstring(v9, &LocaleName);
  v10 = 0x200000;
  v11 = 0LL;
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2);
  if ( *((_QWORD *)a1 + 1) )
  {
    v6 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(v9);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
  v13[0] = &std::_Func_impl_no_alloc<_lambda_8b1afaa59854151723ea30372ae5ab58_,bool,AutoFindFile const &>::`vftable';
  v14 = v13;
  v8[64] = 0;
  v3 = v9;
  if ( v9[3] >= 8uLL )
    v3 = (_QWORD *)v9[0];
  v7[0] = v3;
  v7[1] = v9[2];
  v4 = Src;
  if ( Src[3] >= 8uLL )
    v4 = (_QWORD *)Src[0];
  *(_QWORD *)&v6 = v4;
  *((_QWORD *)&v6 + 1) = Src[2];
  ((void (__fastcall *)(__int128 *, _QWORD *, _QWORD *, _BYTE *))Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern)(
    &v6,
    v7,
    v13,
    v8);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
}
