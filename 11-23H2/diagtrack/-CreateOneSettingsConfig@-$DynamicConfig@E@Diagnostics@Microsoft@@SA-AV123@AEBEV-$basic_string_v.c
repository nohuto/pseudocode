/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800449D4
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180044E54 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802743C4 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180044ADC (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
        __int64 a1,
        _BYTE *a2,
        __int128 *a3)
{
  void *v5; // r8
  __int128 v6; // xmm0
  void *v7; // rax
  _QWORD v9[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v11; // [rsp+70h] [rbp+27h]
  int v12; // [rsp+80h] [rbp+37h] BYREF
  int v13; // [rsp+84h] [rbp+3Bh]

  v13 = HIDWORD(a1);
  v12 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned char>::m_forceOneSettingsConfigsToLocal )
    v12 = 196608;
  v5 = &qword_1804539B8;
  v6 = *a3;
  v7 = &qword_1804539B8;
  if ( (unsigned __int64)qword_1804539D0 >= 8 )
  {
    v7 = (void *)qword_1804539B8;
    v5 = (void *)qword_1804539B8;
  }
  LOBYTE(a2) = *a2;
  v9[0] = v7;
  v9[1] = qword_1804539C8;
  v10[1] = qword_1804539C8;
  v10[0] = v5;
  v11 = v6;
  LOWORD(v13) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    (_DWORD)a2,
    (unsigned int)&v12,
    (unsigned int)v10,
    (__int64)v9);
  return a1;
}
