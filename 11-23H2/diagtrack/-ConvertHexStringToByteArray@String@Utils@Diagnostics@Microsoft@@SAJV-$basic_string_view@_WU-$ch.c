/*
 * XREFs of ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255B08
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255C00 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800A1E00 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180255834 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToByteArray(__int128 *a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rdx
  int v6; // ebx
  _BYTE *v8; // rbp
  _BYTE *v9; // rdx
  unsigned __int64 v10; // rbx
  char *v11; // rax
  size_t v12; // rbx
  __int128 v13; // xmm0
  unsigned int v14; // r8d
  const void *v15; // rdx
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( (v2 & 1) != 0 )
  {
    v5 = 384LL;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !v2 )
  {
    v5 = 385LL;
    goto LABEL_3;
  }
  v8 = *(_BYTE **)(a2 + 8);
  v9 = *(_BYTE **)a2;
  v10 = v2 >> 1;
  if ( v10 >= v8 - v9 )
  {
    if ( v10 <= v8 - v9 )
      goto LABEL_14;
    if ( v10 > *(_QWORD *)(a2 + 16) - (_QWORD)v9 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((const void **)a2, v10);
      goto LABEL_14;
    }
    v12 = v10 - (v8 - v9);
    memset_0(v8, 0, v12);
    v11 = &v8[v12];
  }
  else
  {
    v11 = &v9[v10];
  }
  *(_QWORD *)(a2 + 8) = v11;
LABEL_14:
  v13 = *a1;
  v14 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  v15 = *(const void **)a2;
  v18 = 0;
  *(_OWORD *)v16 = v13;
  v6 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(v16, (__int64)v15, v14, &v18);
  if ( v6 < 0 )
  {
    v5 = 389LL;
    goto LABEL_4;
  }
  return 0LL;
}
