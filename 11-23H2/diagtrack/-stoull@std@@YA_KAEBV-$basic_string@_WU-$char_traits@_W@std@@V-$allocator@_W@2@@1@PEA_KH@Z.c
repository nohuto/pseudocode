/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x1800AE05C
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800ADA5C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::stoull(wchar_t *String, wchar_t *a2, __int64 a3)
{
  int v3; // esi
  wchar_t *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  unsigned __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = a3;
  v4 = String;
  v5 = (_DWORD *)_o__errno(String, a2, a3);
  v6 = v5;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(wchar_t **)v4;
  *v5 = 0;
  result = wcstoull(v4, &EndPtr, v3);
  if ( v4 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoull argument");
    __debugbreak();
    goto LABEL_7;
  }
  if ( *v6 == 34 )
  {
LABEL_7:
    std::_Xout_of_range("stoull argument out of range");
    __debugbreak();
    JUMPOUT(0x1800AE0EELL);
  }
  return result;
}
