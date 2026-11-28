/*
 * XREFs of ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180129918
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x180275D80 (-GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AVTriggerCategory@23@XZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 536);
  if ( v2 )
    v3 = (_QWORD *)(v2 + 16);
  else
    v3 = &unk_180402838;
  v4 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  *a2 = v3;
  result = a2;
  a2[1] = v4;
  return result;
}
