/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180180324
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180180E88 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801802E8 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180180B18 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x180180BA0 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        Microsoft::Diagnostics::EndpointTypeState **a1,
        char *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // r12
  char *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::EndpointTypeState *v13; // rdi
  char *v14; // rsi
  char *v15; // rdx
  Microsoft::Diagnostics::EndpointTypeState *v16; // r8
  char *v17; // rcx
  char *result; // rax
  Microsoft::Diagnostics::EndpointTypeState *v19; // [rsp+60h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+10h]
  char *v21; // [rsp+78h] [rbp+20h]

  v4 = (a2 - (char *)*a1) / 184;
  v5 = 0xD37A6F4DE9BD37A7uLL * ((a1[1] - *a1) >> 3);
  v6 = 0x1642C8590B21642LL;
  if ( v5 == 0x1642C8590B21642LL )
    std::_Xlength_error("vector too long");
  v7 = v5 + 1;
  v8 = (0xD37A6F4DE9BD37A7uLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xD37A6F4DE9BD37A7uLL * ((a1[2] - *a1) >> 3) <= 0x1642C8590B21642LL - v8 )
  {
    v9 = v5 + 1;
    if ( v8 - 0x2C8590B21642C859LL * ((a1[2] - *a1) >> 3) >= v7 )
      v9 = v8 - 0x2C8590B21642C859LL * ((a1[2] - *a1) >> 3);
    if ( v9 > 0x1642C8590B21642LL )
      std::_Throw_bad_array_new_length();
    v6 = v9;
  }
  v20 = v6;
  v10 = 184 * v6;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(184 * v6);
  v13 = (Microsoft::Diagnostics::EndpointTypeState *)v11;
  v21 = v11;
  v14 = &v11[184 * v4];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      v12,
      v14);
    v19 = (Microsoft::Diagnostics::EndpointTypeState *)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v17, a2, v13);
      v19 = v13;
      v16 = (Microsoft::Diagnostics::EndpointTypeState *)(v14 + 184);
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v13;
    a1[1] = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v13 + 184 * v7);
    a1[2] = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v13 + v10);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v19,
      (Microsoft::Diagnostics::EndpointTypeState *)(v14 + 184));
    std::_Deallocate<16,0>(v21, 184 * v20);
    throw;
  }
  return result;
}
