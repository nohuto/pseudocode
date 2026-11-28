/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180076098
 * Callers:
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180279D14 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x18027A088 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18007627C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        PVOID *a3)
{
  char *v6; // rsi
  char *v7; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdi
  size_t v10; // rdi
  char *v11; // rax
  int i; // esi
  ULONG v13; // ecx
  char *v14; // rsi
  char *v15; // rdx
  unsigned __int64 v16; // rcx
  size_t v17; // rdi
  char *v18; // rax
  char *v20; // rbp
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rdi
  size_t v25; // rdi
  char *v26; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = (char *)a3[1];
  v7 = (char *)*a3;
  v8 = v6 - (_BYTE *)*a3;
  v9 = v8;
  if ( v8 < 0x200 )
    v9 = 512LL;
  if ( v9 < v8 )
  {
    v11 = &v7[v9];
LABEL_7:
    a3[1] = v11;
    goto LABEL_8;
  }
  if ( v9 > v8 )
  {
    if ( v9 > (_BYTE *)a3[2] - v7 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, v9);
      goto LABEL_8;
    }
    v10 = v9 - v8;
    memset_0(v6, 0, v10);
    v11 = &v6[v10];
    goto LABEL_7;
  }
LABEL_8:
  ReturnLength = 0;
  for ( i = 0; i < 5; ++i )
  {
    v13 = EnumerateTraceGuidsEx(
            TraceQueryInfoClass,
            *(PVOID *)(a2 + 8),
            *(_DWORD *)a2,
            *a3,
            *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
            &ReturnLength);
    if ( !v13 )
    {
      v14 = (char *)a3[1];
      v15 = (char *)*a3;
      v16 = v14 - (_BYTE *)*a3;
      if ( ReturnLength < v16 )
      {
        v18 = &v15[ReturnLength];
LABEL_15:
        a3[1] = v18;
      }
      else if ( ReturnLength > v16 )
      {
        if ( ReturnLength <= (unsigned __int64)((_BYTE *)a3[2] - v15) )
        {
          v17 = ReturnLength - v16;
          memset_0(a3[1], 0, v17);
          v18 = &v14[v17];
          goto LABEL_15;
        }
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, ReturnLength);
      }
      return 0LL;
    }
    if ( v13 != 122 )
    {
      a3[1] = *a3;
      return v13;
    }
    v20 = (char *)a3[1];
    v21 = (char *)*a3;
    v22 = v20 - (_BYTE *)*a3;
    v23 = v22;
    if ( ReturnLength >= v22 )
      v23 = ReturnLength;
    v24 = v23 + 512;
    if ( v24 < v22 )
    {
      v26 = &v21[v24];
      goto LABEL_24;
    }
    if ( v24 <= v22 )
      continue;
    if ( v24 <= (_BYTE *)a3[2] - v21 )
    {
      v25 = v24 - v22;
      memset_0(a3[1], 0, v25);
      v26 = &v20[v25];
LABEL_24:
      a3[1] = v26;
      continue;
    }
    std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, v24);
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x93D,
           (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
           (const char *)0x7A);
}
