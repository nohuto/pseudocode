/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1801371E8
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ??$replace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@_K0AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801371B8 (--$replace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_tra.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180300274 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1803003E8 (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K2PEB_W2@Z @ 0x180188178 (--$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@-$basic_string@_W.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  _QWORD *v11; // rax
  char *v12; // rcx
  char *v13; // rdx
  size_t v14; // r8
  unsigned __int64 v16; // r12
  _QWORD *v17; // rax
  char *v18; // rdi
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r13
  char *v21; // r8
  char *v22; // rdx
  __int64 v23; // rdi
  char *v24; // [rsp+70h] [rbp+8h]

  v9 = a1[2];
  v10 = a3;
  if ( v9 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  else
  {
    v6 = a5;
    v5 = v9 - a2;
    if ( v9 - a2 < a3 )
      v10 = v9 - a2;
    if ( v10 == a5 )
    {
      v11 = a1;
      if ( a1[3] >= 8uLL )
        v11 = (_QWORD *)*a1;
      v12 = (char *)v11 + 2 * a2;
      v13 = a4;
      v14 = 2 * a5;
LABEL_8:
      memmove_0(v12, v13, v14);
      return (__int64)a1;
    }
  }
  v16 = v5 - v10;
  if ( v6 < v10 )
  {
    v17 = a1;
    a1[2] = v6 + v9 - v10;
    if ( a1[3] >= 8uLL )
      v17 = (_QWORD *)*a1;
    v18 = (char *)v17 + 2 * a2;
    memmove_0(v18, a4, 2 * v6);
    v14 = 2 * v16 + 2;
    v13 = &v18[2 * v10];
    v12 = &v18[2 * v6];
    goto LABEL_8;
  }
  v19 = a1[3];
  v20 = v6 - v10;
  if ( v6 - v10 <= v19 - v9 )
  {
    v21 = (char *)a1;
    a1[2] = v9 + v20;
    if ( v19 >= 8 )
      v21 = (char *)*a1;
    v24 = &v21[2 * a2];
    v22 = &v24[2 * v10];
    if ( &a4[2 * v6] <= v24 || a4 > &v21[2 * v9] )
    {
      v23 = v6;
    }
    else if ( v22 > a4 )
    {
      v23 = (v22 - a4) >> 1;
    }
    else
    {
      v23 = 0LL;
    }
    memmove_0(&v22[2 * v20], v22, 2 * v16 + 2);
    memmove_0(v24, a4, 2 * v23);
    memcpy_0(&v24[2 * v23], &a4[2 * v23 + 2 * v20], 2 * (v6 - v23));
    return (__int64)a1;
  }
  LOBYTE(a3) = 0;
  return std::wstring::_Reallocate_grow_by<_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_,unsigned __int64,unsigned __int64,wchar_t const *,unsigned __int64>(
           (_DWORD)a1,
           (int)v6 - (int)v10,
           a3,
           a2,
           v10,
           (__int64)a4,
           v6);
}
