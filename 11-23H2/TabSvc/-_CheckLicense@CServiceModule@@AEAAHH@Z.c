/*
 * XREFs of ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x1800222EC (-EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x180022330 (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18002332C (-LicenseCheck@@YAHXZ.c)
 */

__int64 __fastcall CServiceModule::_CheckLicense(CPenProcessInfo **this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  struct _GUID *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int v11; // eax
  __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+22h] [rbp-3Eh]
  _BYTE v15[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v16; // [rsp+54h] [rbp-Ch]
  __int16 v17; // [rsp+56h] [rbp-Ah]

  v2 = a2;
  if ( !a2 )
    goto LABEL_15;
  v4 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v4 )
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
    EtwLogTraceEvent(v4, &v13);
  }
  v5 = CPenProcessInfo::Path(this[70]);
  v6 = WPP_GLOBAL_Control;
  if ( !v5 )
    v2 = 0;
  v7 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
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
    EtwLogTraceEvent(v7, &v13);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v2 )
    goto LABEL_15;
  v8 = *(_QWORD *)v6[3].Data4;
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
    EtwLogTraceEvent(v8, &v13);
  }
  v2 = LicenseCheck();
  v9 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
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
    EtwLogTraceEvent(v9, &v13);
  }
  if ( v2 )
    v10 = HIDWORD(qword_18003EBE8) | 0x80;
  else
LABEL_15:
    v10 = HIDWORD(qword_18003EBE8) & 0xFFFFFF7F;
  v11 = qword_18003EBF0;
  HIDWORD(qword_18003EBE8) = v10;
  if ( (unsigned int)qword_18003EBF0 > 0xFFFF )
    v11 = 0xFFFF;
  CTabTipProcessInfo::EnableDisableSettings((v11 << 8) | v10 & 0xCF);
  return v2;
}
