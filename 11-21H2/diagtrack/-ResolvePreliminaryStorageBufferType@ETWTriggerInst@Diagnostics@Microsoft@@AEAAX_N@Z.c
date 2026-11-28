/*
 * XREFs of ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180109EBC
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180275F24 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  char v3; // bl
  __int64 v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rdx
  bool v7; // zf
  char v8; // al
  int v9; // eax
  __int16 v10; // [rsp+38h] [rbp+10h]

  v3 = 0;
  if ( a2
    || (((_WORD)qword_180404B6A - 2) & 0xFFFD) == 0
    && (v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 64LL))(this),
        *(_QWORD *)v4 == 0x5807CC3C541DAE91LL)
    && *(_DWORD *)(v4 + 8) == 1455580336
    && *(_DWORD *)(v4 + 12) == -388557284 )
  {
    v3 = 2;
    goto LABEL_13;
  }
  v5 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 64LL))(this);
  v6 = v5;
  if ( *v5 != 1330672410 )
  {
    switch ( *v5 )
    {
      case 0xC7DE053A:
        if ( v5[1] != *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
          || v5[2] != *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4 )
        {
          goto LABEL_19;
        }
        v9 = *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4];
        break;
      case 0x976A8310:
        if ( v5[1] != 1178638446 || v5[2] != 913832843 )
          goto LABEL_19;
        v9 = 1704685038;
        break;
      case 0x8DBEEE55:
        if ( v5[1] != 1103030968 || v5[2] != -89026920 )
          goto LABEL_19;
        v9 = 1433483744;
        break;
      case 0x780DDDC8:
        if ( v5[1] != 1468078241 || v5[2] != -1868146039 )
          goto LABEL_19;
        v9 = -1666691258;
        break;
      default:
        if ( *v5 != 1586753419 || v5[1] != 1494484288 || v5[2] != 1313505200 )
          goto LABEL_19;
        v9 = 1594545068;
        break;
    }
    v7 = v6[3] == v9;
LABEL_10:
    v8 = 1;
    if ( v7 )
      goto LABEL_11;
    goto LABEL_19;
  }
  if ( v5[1] == 1199737295 && v5[2] == -388177741 )
  {
    v7 = v5[3] == -1166670647;
    goto LABEL_10;
  }
LABEL_19:
  v8 = 0;
LABEL_11:
  if ( !v8 )
    v3 = 1;
LABEL_13:
  LOBYTE(v10) = 1;
  HIBYTE(v10) = v3;
  *(_WORD *)((char *)this + 273) = v10;
}
