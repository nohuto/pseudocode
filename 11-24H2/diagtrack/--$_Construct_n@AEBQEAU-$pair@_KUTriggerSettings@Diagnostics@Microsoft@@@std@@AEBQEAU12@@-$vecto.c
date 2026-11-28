/*
 * XREFs of ??$_Construct_n@AEBQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@AEBQEAU12@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18018D66C
 * Callers:
 *     ??0?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18004C454 (--0-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KUTrig.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18012D3A8 (-_Buy_nonzero@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$p.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Construct_n<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> * const &,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  signed __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Buy_nonzero(a1, a2);
    v7 = *a4 - (_QWORD)*a3;
    v8 = *a1;
    memmove_0((void *)*a1, *a3, v7);
    result = v7 >> 3;
    a1[1] = v8 + 8 * (v7 >> 3);
  }
  return result;
}
