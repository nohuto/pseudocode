/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x180034C00
 * Callers:
 *     ??$?0PEBK$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@PEBK0AEBV?$allocator@K@1@@Z @ 0x180029D58 (--$-0PEBK$0A@@-$vector@KV-$allocator@K@std@@@std@@QEAA@PEBK0AEBV-$allocator@K@1@@Z.c)
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800C8CA0 (--$_Construct_n@AEBI@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CBC0C (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Construct_n@$$V@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAX_K@Z @ 0x1801A72CC (--$_Construct_n@$$V@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISION.c)
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x18004F288 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(v1);
  return result;
}
