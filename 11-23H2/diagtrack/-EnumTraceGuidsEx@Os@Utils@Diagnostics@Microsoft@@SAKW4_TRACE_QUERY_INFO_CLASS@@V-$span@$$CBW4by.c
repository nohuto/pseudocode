/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800DEA84
 * Callers:
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180140B44 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180140EF8 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        __int64 a3)
{
  char *v6; // rsi
  unsigned __int64 v7; // r8
  int i; // esi
  ULONG v9; // ecx
  __int64 v10; // rsi
  char *v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v14; // rbp
  char *v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  char *v20; // rax
  size_t v21; // rbx
  char *v22; // rax
  size_t v23; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(char **)(a3 + 8);
  v7 = (unsigned __int64)&v6[-*(_QWORD *)a3];
  if ( v7 < 0x200 )
  {
    if ( *(_QWORD *)(a3 + 16) - *(_QWORD *)a3 >= 0x200uLL )
    {
      v19 = 512 - v7;
      memset_0(v6, 0, 512 - v7);
      *(_QWORD *)(a3 + 8) = &v6[v19];
    }
    else
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, 0x200uLL);
    }
  }
  ReturnLength = 0;
  for ( i = 0; i < 5; ++i )
  {
    v9 = EnumerateTraceGuidsEx(
           TraceQueryInfoClass,
           *(PVOID *)(a2 + 8),
           *(_DWORD *)a2,
           *(PVOID *)a3,
           *(_DWORD *)(a3 + 8) - *(_DWORD *)a3,
           &ReturnLength);
    if ( !v9 )
    {
      v10 = *(_QWORD *)(a3 + 8);
      v11 = *(char **)a3;
      v12 = v10 - *(_QWORD *)a3;
      if ( ReturnLength < v12 )
      {
        v22 = &v11[ReturnLength];
      }
      else
      {
        if ( ReturnLength <= v12 )
          return 0LL;
        if ( (unsigned __int64)ReturnLength > *(_QWORD *)(a3 + 16) - (_QWORD)v11 )
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, ReturnLength);
          return 0LL;
        }
        v23 = ReturnLength - v12;
        memset_0(*(void **)(a3 + 8), 0, v23);
        v22 = (char *)(v23 + v10);
      }
      *(_QWORD *)(a3 + 8) = v22;
      return 0LL;
    }
    if ( v9 != 122 )
    {
      *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
      return v9;
    }
    v14 = *(_QWORD *)(a3 + 8);
    v15 = *(char **)a3;
    v16 = v14 - *(_QWORD *)a3;
    v17 = v16;
    if ( ReturnLength >= v16 )
      v17 = ReturnLength;
    v18 = v17 + 512;
    if ( v18 < v16 )
    {
      v20 = &v15[v18];
    }
    else
    {
      if ( v18 <= v16 )
        continue;
      if ( v18 > *(_QWORD *)(a3 + 16) - (_QWORD)v15 )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, v18);
        continue;
      }
      v21 = v18 - v16;
      memset_0(*(void **)(a3 + 8), 0, v21);
      v20 = (char *)(v21 + v14);
    }
    *(_QWORD *)(a3 + 8) = v20;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x9AC,
           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           (const char *)0x7A);
}
