/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x18007DE8C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800836EC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032CED0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  AutoFindFile *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  char *v11; // rdx
  const WCHAR *v12; // rax
  bool v13; // al
  __m128i v14; // [rsp+30h] [rbp-9h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp+17h] BYREF
  int v16; // [rsp+70h] [rbp+37h]
  __int64 v17; // [rsp+78h] [rbp+3Fh]

  std::wstring::wstring(Src, &LocaleName);
  v16 = 0x200000;
  v17 = 0LL;
  v4 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v4 = *(AutoFindFile **)this;
  v5 = *((_QWORD *)this + 2);
  v14.m128i_i64[0] = (__int64)v4;
  v14.m128i_i64[1] = v5;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v14, v2, v3);
  if ( *((_QWORD *)this + 6) )
  {
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"\\", v6, v7);
    v11 = (char *)this + 32;
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v11 = (char *)*((_QWORD *)this + 4);
    v14 = (__m128i)__PAIR128__(*((_QWORD *)this + 6), (unsigned __int64)v11);
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, &v14, v9, v10);
  }
  v12 = (const WCHAR *)Microsoft::Diagnostics::WideStringStream::str(Src, &v14);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  *((_QWORD *)this + 8) = FindFirstFileExW(v12, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
  v13 = *((_QWORD *)this + 8) != -1LL;
  *((_BYTE *)this + 72) = v13;
  *((_BYTE *)this + 73) = v13;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
