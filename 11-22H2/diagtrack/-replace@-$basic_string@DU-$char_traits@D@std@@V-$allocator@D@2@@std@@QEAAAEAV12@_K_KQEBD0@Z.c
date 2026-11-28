/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1801CB8B8
 * Callers:
 *     ?replace_substring@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x1801CBA38 (-replace_substring@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra.c)
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802B678C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1801318E4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_55b0f89b53a0342680e40398a0d39887_@@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_55b0f89b53a0342680e40398a0d39887_@@_K2PEBD2@Z @ 0x1801B8A90 (--$_Reallocate_grow_by@V_lambda_55b0f89b53a0342680e40398a0d39887_@@_K_KPEBD_K@-$basic_string@DU-.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

const void **__fastcall std::string::replace(
        _QWORD *Src,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        size_t Size)
{
  __int64 v9; // rcx
  _QWORD *v10; // rax
  char *v11; // rcx
  size_t v12; // r8
  char *v13; // rdx
  unsigned __int64 v15; // rbp
  _QWORD *v16; // rax
  char *v17; // rbx
  unsigned __int64 v18; // r8
  size_t v19; // r12
  char *v20; // rdx
  char *v21; // r13
  char *v22; // r9
  size_t v23; // rbx

  std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, a2);
  v9 = Src[2];
  if ( v9 - a2 < a3 )
    a3 = Src[2] - a2;
  if ( a3 == Size )
  {
    v10 = Src;
    if ( Src[3] >= 0x10uLL )
      v10 = (_QWORD *)*Src;
    v11 = (char *)v10 + a2;
    v12 = Size;
    v13 = a4;
LABEL_7:
    memmove_0(v11, v13, v12);
    return (const void **)Src;
  }
  v15 = v9 - a2 - a3;
  if ( Size < a3 )
  {
    v16 = Src;
    Src[2] = Size + v9 - a3;
    if ( Src[3] >= 0x10uLL )
      v16 = (_QWORD *)*Src;
    v17 = (char *)v16 + a2;
    memmove_0(v17, a4, Size);
    v13 = &v17[a3];
    v11 = &v17[Size];
    v12 = v15 + 1;
    goto LABEL_7;
  }
  v18 = Src[3];
  v19 = Size - a3;
  if ( Size - a3 <= v18 - v9 )
  {
    v20 = (char *)Src;
    Src[2] = v19 + v9;
    if ( v18 >= 0x10 )
      v20 = (char *)*Src;
    v21 = &v20[a2];
    v22 = &v20[a2 + a3];
    if ( &a4[Size] <= &v20[a2] || a4 > &v20[v9] )
    {
      v23 = Size;
    }
    else if ( v22 > a4 )
    {
      v23 = v22 - a4;
    }
    else
    {
      v23 = 0LL;
    }
    memmove_0(&v22[v19], v22, v15 + 1);
    memmove_0(v21, a4, v23);
    memcpy_0(&v21[v23], &a4[v23 + v19], Size - v23);
    return (const void **)Src;
  }
  return std::string::_Reallocate_grow_by<_lambda_55b0f89b53a0342680e40398a0d39887_,unsigned __int64,unsigned __int64,char const *,unsigned __int64>(
           (const void **)Src,
           Size - a3,
           v18,
           a2,
           a3,
           a4,
           Size);
}
