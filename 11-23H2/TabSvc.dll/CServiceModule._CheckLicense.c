/*
 * XREFs of ?_CheckLicense@CServiceModule@@AEAAHH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z
 *     ?LicenseCheck@@YAHXZ
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ
 */

__int64 __fastcall CServiceModule::_CheckLicense(CPenProcessInfo **this, unsigned int a2)
{
  unsigned int v2; // ebx
  TRACEHANDLE Logger; // rcx
  const unsigned __int16 *v5; // rax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  TRACEHANDLE v7; // rax
  __int64 v8; // rcx
  TRACEHANDLE v9; // rcx
  unsigned int v10; // ecx
  int v11; // eax
  __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+22h] [rbp-3Eh]
  _BYTE v15[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v16; // [rsp+54h] [rbp-Ch]
  __int16 v17; // [rsp+56h] [rbp-Ah]

  v2 = a2;
  if ( !a2 )
  {
    goto LABEL_15;
  }
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    v13 = 56;
    *(_OWORD *)&v15[16] = 0LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    *(_QWORD *)&v15[26] = 0x61500020000LL;
    BYTE2(v14) = 1;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1557;
    EtwLogTraceEvent(Logger, (__int64)&v13);
  }
  v5 = CPenProcessInfo::Path(this[70]);
  v6 = WPP_GLOBAL_Control;
  if ( !v5 )
  {
    v2 = 0;
  }
  v7 = WPP_GLOBAL_Control[1].Logger;
  if ( v7 )
  {
    v13 = 56;
    *(_OWORD *)&v15[16] = 0LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    *(_QWORD *)&v15[26] = 0x61500020000LL;
    BYTE2(v14) = 2;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1557;
    EtwLogTraceEvent(v7, (__int64)&v13);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v2 )
  {
    goto LABEL_15;
  }
  v8 = v6[1].Logger;
  if ( v8 )
  {
    v13 = 56;
    *(_OWORD *)&v15[16] = 0LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    *(_QWORD *)&v15[26] = 0x61400020000LL;
    BYTE2(v14) = 1;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1556;
    EtwLogTraceEvent(v8, (__int64)&v13);
  }
  v2 = LicenseCheck();
  v9 = WPP_GLOBAL_Control[1].Logger;
  if ( v9 )
  {
    v13 = 56;
    *(_OWORD *)&v15[16] = 0LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    *(_QWORD *)&v15[26] = 0x61400020000LL;
    BYTE2(v14) = 2;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1556;
    EtwLogTraceEvent(v9, (__int64)&v13);
  }
  if ( v2 )
  {
    v10 = HIDWORD(qword_18003EBE8) | 0x80;
  }
  else
  {
LABEL_15:
    v10 = HIDWORD(qword_18003EBE8) & 0xFFFFFF7F;
  }
  v11 = qword_18003EBF0;
  HIDWORD(qword_18003EBE8) = v10;
  if ( (unsigned int)qword_18003EBF0 > 0xFFFF )
  {
    v11 = 0xFFFF;
  }
  CTabTipProcessInfo::EnableDisableSettings((v11 << 8) | v10 & 0xCF);
  return v2;
}
