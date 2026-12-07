/*
 * XREFs of ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Bt_state_t<unsigned short const *>::_Bt_state_t<unsigned short const *>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2 + 1;
  *(_QWORD *)a1 = *a2;
  std::vector<unsigned int>::vector<unsigned int>((void **)(a1 + 8), (__int64)(a2 + 1));
  *(_QWORD *)(a1 + 32) = v2[3];
  return a1;
}
