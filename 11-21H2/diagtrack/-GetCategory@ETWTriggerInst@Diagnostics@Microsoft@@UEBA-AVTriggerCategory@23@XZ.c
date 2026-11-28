/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x180275D80
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180129918 (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(_BYTE *a1, _BYTE *a2)
{
  __int128 v4; // xmm6
  char v5; // al
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)a1, &v8);
  v4 = v8;
  v9 = *(_OWORD *)&off_180343230;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v8, (__int64 *)&v9) )
  {
    v8 = v4;
    v9 = *(_OWORD *)&off_180343240;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v8, (__int64 *)&v9) )
    {
      v8 = v4;
      v9 = *(_OWORD *)&off_180343210;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v8, (__int64 *)&v9) )
      {
        v8 = v4;
        v9 = *(_OWORD *)&off_180343220;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v8, (__int64 *)&v9) )
          goto LABEL_13;
      }
    }
  }
  v5 = a1[1064];
  if ( !v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( (v6 & 0x800000000000LL) != 0 )
    {
      *a2 = 3;
      return a2;
    }
    if ( (v6 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_13:
    *a2 = 0;
    return a2;
  }
  *a2 = v5;
  return a2;
}
