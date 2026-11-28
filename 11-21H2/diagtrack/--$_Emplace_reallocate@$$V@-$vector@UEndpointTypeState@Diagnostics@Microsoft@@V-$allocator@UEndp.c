/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18018E4A0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18018EF64 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18018E464 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Get_size_of_n@$0LI@@std@@YA_K_K@Z @ 0x18018E994 (--$_Get_size_of_n@$0LI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18018ECB0 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18018ED38 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(
        Microsoft::Diagnostics::EndpointTypeState **a1,
        char *a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  size_t size_of; // rax
  char *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::EndpointTypeState *v13; // rsi
  char *v14; // r14
  char *v15; // rdx
  Microsoft::Diagnostics::EndpointTypeState *v16; // r8
  char *v17; // rcx
  char *result; // rax
  Microsoft::Diagnostics::EndpointTypeState *v19; // [rsp+60h] [rbp+8h]
  char *v20; // [rsp+78h] [rbp+20h]

  v4 = (a2 - (char *)*a1) / 184;
  v5 = 0xD37A6F4DE9BD37A7uLL * ((a1[1] - *a1) >> 3);
  v6 = 0x1642C8590B21642LL;
  if ( v5 == 0x1642C8590B21642LL )
    std::_Xlength_error("vector too long");
  v7 = v5 + 1;
  v8 = 0xD37A6F4DE9BD37A7uLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1642C8590B21642LL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
      v6 = v7;
  }
  size_of = std::_Get_size_of_n<184>(v6);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (Microsoft::Diagnostics::EndpointTypeState *)v11;
  v20 = v11;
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
    a1[2] = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v13 + 184 * v6);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v19,
      (Microsoft::Diagnostics::EndpointTypeState *)(v14 + 184));
    std::_Deallocate<16,0>(v20, 184 * v6);
    throw;
  }
  return result;
}
