/*
 * XREFs of ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001F664
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180022300 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x1800231B0 (-GetManualOverride@@YAKXZ.c)
 */

__int64 __fastcall CServiceModule::_EnableDisablePenProcessTypes(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  unsigned int ManualOverride; // r15d
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  CPenProcessInfo **v11; // rsi
  CPenProcessInfo *v12; // r14
  int v13; // eax
  int v14; // eax
  __int16 v16; // [rsp+20h] [rbp-60h] BYREF
  __int128 v17; // [rsp+22h] [rbp-5Eh]
  _BYTE v18[34]; // [rsp+32h] [rbp-4Eh]
  __int16 v19; // [rsp+54h] [rbp-2Ch]
  __int16 v20; // [rsp+56h] [rbp-2Ah]
  _DWORD v21[6]; // [rsp+58h] [rbp-28h] BYREF

  v4 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v4 )
  {
    v16 = 56;
    *(_OWORD *)&v18[16] = 0LL;
    v17 = 0LL;
    v19 = 0;
    *(_QWORD *)v18 = 0LL;
    v20 = 0;
    *(_QWORD *)&v18[26] = 0x61900020000LL;
    BYTE2(v17) = 1;
    *(_OWORD *)&v18[6] = MobTabEventGuid;
    WORD2(v17) = 1561;
    EtwLogTraceEvent(v4, &v16);
  }
  ManualOverride = GetManualOverride();
  v6 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v6 )
  {
    v16 = 56;
    *(_OWORD *)&v18[16] = 0LL;
    v17 = 0LL;
    v19 = 0;
    *(_QWORD *)v18 = 0LL;
    v20 = 0;
    *(_QWORD *)&v18[26] = 0x61900020000LL;
    BYTE2(v17) = 2;
    *(_OWORD *)&v18[6] = MobTabEventGuid;
    WORD2(v17) = 1561;
    EtwLogTraceEvent(v6, &v16);
  }
  v21[0] = a2;
  v7 = GetSystemMetrics(67) == 0;
  v21[3] = *((_DWORD *)this + 17);
  v8 = *((_DWORD *)this + 19);
  v9 = 0;
  v21[2] = !v7;
  v10 = 0;
  v21[4] = v8;
  v11 = (CPenProcessInfo **)((char *)this + 560);
  do
  {
    v12 = *v11;
    v21[1] = CPenProcessInfo::GetModifiedManualOverride(*v11, ManualOverride);
    v13 = (*(__int64 (__fastcall **)(CPenProcessInfo *, _DWORD *))(*(_QWORD *)v12 + 8LL))(v12, v21);
    if ( v10 <= 1 )
    {
      if ( !v9 && !v13 )
      {
LABEL_9:
        v14 = 0;
        goto LABEL_10;
      }
      v9 = 1;
    }
    if ( !v13 )
      goto LABEL_9;
    v14 = 1;
LABEL_10:
    ++v10;
    *((_DWORD *)v12 + 3) = v14;
    ++v11;
  }
  while ( v10 < 6 );
  return v9;
}
