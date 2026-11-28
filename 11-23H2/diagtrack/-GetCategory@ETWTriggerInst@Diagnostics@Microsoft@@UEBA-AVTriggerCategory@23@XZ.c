/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801171C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rdi
  __int64 *v5; // rdi
  __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  char v11; // al
  __int64 v12; // rax
  __int64 v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 576);
  if ( v2 )
    v5 = (__int64 *)(v2 + 16);
  else
    v5 = (__int64 *)&unk_180453B38;
  v6 = (__int64)v5;
  if ( (unsigned __int64)v5[3] >= 8 )
    v6 = *v5;
  v7 = v5[2];
  v8 = 18LL;
  v14[0] = v6;
  v14[1] = v7;
  if ( v7 <= 0x12 )
    v8 = v7;
  v15 = *(_OWORD *)&off_1803735B8;
  if ( (unsigned int)_o__wcsnicmp(v6, L"MicrosoftTelemetry", v8) || (_DWORD)v7 != DWORD2(v15) )
  {
    v9 = 20LL;
    if ( v7 <= 0x14 )
      v9 = v7;
    v15 = *(_OWORD *)&off_1803735D8;
    if ( (unsigned int)_o__wcsnicmp(v6, L"WindowsCoreTelemetry", v9) || (_DWORD)v7 != DWORD2(v15) )
    {
      v10 = 4LL;
      if ( v7 <= 4 )
        v10 = v7;
      v15 = *(_OWORD *)&off_1803735C8;
      if ( (unsigned int)_o__wcsnicmp(v6, L"MSPG", v10) || (_DWORD)v7 != DWORD2(v15) )
      {
        v15 = *(_OWORD *)&off_180381930;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v14, (__int64 *)&v15) )
          goto LABEL_27;
      }
    }
  }
  v11 = *(_BYTE *)(a1 + 1080);
  if ( !v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
    if ( (v12 & 0x800000000000LL) != 0 )
    {
      *a2 = 3;
      return a2;
    }
    if ( (v12 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_27:
    *a2 = 0;
    return a2;
  }
  *a2 = v11;
  return a2;
}
