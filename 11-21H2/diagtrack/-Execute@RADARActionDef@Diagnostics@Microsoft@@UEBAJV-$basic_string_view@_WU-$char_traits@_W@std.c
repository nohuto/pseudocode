/*
 * XREFs of ?Execute@RADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E1800
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x1802E1960 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::Execute(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 result; // rax
  __int64 v18; // [rsp+40h] [rbp-88h] BYREF
  char v19; // [rsp+48h] [rbp-80h]
  _QWORD v20[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-58h] BYREF
  int v23; // [rsp+90h] [rbp-38h]
  __int64 v24; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    std::wstring::wstring(Src, &LocaleName);
    v23 = 0x200000;
    v24 = 0LL;
    if ( *(_BYTE *)(a1 + 168) )
    {
      v9 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"-wait ", v7, v8);
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 160));
      Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" ", v11, v12);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"-watson", v7, v8);
    v18 = *(_QWORD *)(a1 + 160);
    v19 = 1;
    v13 = Src;
    if ( Src[3] >= 8uLL )
      v13 = (_QWORD *)Src[0];
    v20[0] = v13;
    v20[1] = Src[2];
    v14 = (_QWORD *)(a1 + 128);
    v15 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v14 = (_QWORD *)*v14;
    v21[0] = v14;
    v21[1] = v15;
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
      a4,
      a3,
      (unsigned int)v21,
      (unsigned int)v20,
      (__int64)&v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v16);
  }
  return result;
}
