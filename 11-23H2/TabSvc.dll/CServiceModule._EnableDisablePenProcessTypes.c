/*
 * XREFs of ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ?GetManualOverride@@YAKXZ
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CServiceModule::_EnableDisablePenProcessTypes(CServiceModule *this, int a2)
{
  TRACEHANDLE Logger; // rcx
  int ManualOverride; // r15d
  TRACEHANDLE v6; // rcx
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

  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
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
    EtwLogTraceEvent(Logger, (__int64)&v16);
  }
  ManualOverride = GetManualOverride();
  v6 = WPP_GLOBAL_Control[1].Logger;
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
    EtwLogTraceEvent(v6, (__int64)&v16);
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
    {
      goto LABEL_9;
    }
    v14 = 1;
LABEL_10:
    ++v10;
    *((_DWORD *)v12 + 3) = v14;
    ++v11;
  }
  while ( v10 < 6 );
  return v9;
}
