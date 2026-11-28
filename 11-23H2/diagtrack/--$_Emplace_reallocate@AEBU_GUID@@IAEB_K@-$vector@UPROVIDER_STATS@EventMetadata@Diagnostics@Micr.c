/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1802E2214
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800916C0 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1800CC918 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x18011C904 (--$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPRO.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x18014AD64 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3,
        int *a4,
        __int64 *a5)
{
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  size_t size_of; // rax
  char *v16; // rax
  char *v17; // rsi
  __int64 v18; // rdx
  int v19; // ecx
  _OWORD *v20; // rdx
  char *v21; // r8
  _OWORD *v22; // rcx
  __int64 v23; // r10
  char *result; // rax
  char *v25; // [rsp+58h] [rbp+10h]

  v9 = (unsigned __int64)a2 - *a1;
  v10 = (__int64)(a1[1] - *a1) >> 5;
  v11 = 0x7FFFFFFFFFFFFFFLL;
  if ( v10 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v12 = v10 + 1;
  v13 = (__int64)(a1[2] - *a1) >> 5;
  v14 = v13 >> 1;
  if ( v13 <= 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) )
  {
    v11 = v14 + v13;
    if ( v14 + v13 < v12 )
      v11 = v10 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v11);
  v16 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v25 = v16;
  try
  {
    v17 = &v16[v9 & 0xFFFFFFFFFFFFFFE0uLL];
    v18 = *a5;
    v19 = *a4;
    *(_OWORD *)v17 = *a3;
    *((_DWORD *)v17 + 4) = v19;
    *((_QWORD *)v17 + 3) = v18;
    v20 = (_OWORD *)a1[1];
    v21 = v16;
    v22 = (_OWORD *)*a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(v22, a2, v16);
      v21 = v17 + 32;
      v20 = (_OWORD *)a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(v22, v20, v21);
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array((__int64)a1, v23, v12, v11);
    result = v17;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v25, 32 * v11);
    throw;
  }
  return result;
}
