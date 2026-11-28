/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x180023B90
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F23A0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  __int64 v2; // rcx
  AutoFindFile *v3; // rax
  void *v4; // rax
  AutoFindFile *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  bool v8; // al
  AutoFindFile *v9; // [rsp+30h] [rbp-9h] BYREF
  __int64 v10; // [rsp+38h] [rbp-1h]
  _BYTE Src[32]; // [rsp+50h] [rbp+17h] BYREF
  int v12; // [rsp+70h] [rbp+37h]
  __int64 v13; // [rsp+78h] [rbp+3Fh]

  std::wstring::wstring(Src, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  v2 = *((_QWORD *)this + 2);
  v3 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v3 = *(AutoFindFile **)this;
  v9 = v3;
  v10 = v2;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  if ( *((_QWORD *)this + 6) )
  {
    v4 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    v5 = (AutoFindFile *)((char *)this + 32);
    v6 = *((_QWORD *)this + 6);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v5 = *(AutoFindFile **)v5;
    v9 = v5;
    v10 = v6;
    Microsoft::Diagnostics::WideStringStream::AppendString(v4);
  }
  v7 = Microsoft::Diagnostics::WideStringStream::str(Src);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  *((_QWORD *)this + 8) = FindFirstFileExW(
                            (LPCWSTR)v7,
                            FindExInfoBasic,
                            (char *)this + 76,
                            FindExSearchNameMatch,
                            0LL,
                            2u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v9);
  v8 = *((_QWORD *)this + 8) != -1LL;
  *((_BYTE *)this + 72) = v8;
  *((_BYTE *)this + 73) = v8;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
