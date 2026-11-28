/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800AE3E0
 * Callers:
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180094E30 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801032EC (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@DU-$char.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x1801175EC (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     re2::AppendCCChar @ 0x1802DA300 (re2--AppendCCChar.c)
 *     re2::AppendLiteral @ 0x1802DA4A0 (re2--AppendLiteral.c)
 * Callees:
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z @ 0x18017EAE0 (--$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@-$basic_string@DU-$char_t.c)
 */

_QWORD *__fastcall std::string::append(_QWORD *Src, size_t Size, char a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  char *v8; // rdi

  v5 = Src[2];
  v6 = Src[3];
  if ( Size > v6 - v5 )
    return (_QWORD *)std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(
                       Src,
                       a3);
  Src[2] = v5 + Size;
  v7 = Src;
  if ( v6 >= 0x10 )
    v7 = (_QWORD *)*Src;
  v8 = (char *)v7 + v5;
  memset_0((char *)v7 + v5, a3, Size);
  v8[Size] = 0;
  return Src;
}
