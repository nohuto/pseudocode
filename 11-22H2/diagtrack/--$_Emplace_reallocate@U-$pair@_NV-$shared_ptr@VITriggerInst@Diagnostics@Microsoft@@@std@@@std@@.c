/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800C8460
 * Callers:
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18006CAFC (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800DE4CC (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Micros.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  char *v12; // rdi
  char *v13; // r14
  _QWORD *v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rsi
  _QWORD *v21; // rdx
  char *v22; // [rsp+20h] [rbp-58h]
  unsigned __int64 v23; // [rsp+28h] [rbp-50h]
  __int64 v24; // [rsp+80h] [rbp+8h]
  char *v25; // [rsp+88h] [rbp+10h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v6 = ((__int64)a2 - *a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v23 = v7 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 > 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v24 = 0xAAAAAAAAAAAAAAALL;
    v11 = -16LL;
    v26 = -16LL;
LABEL_30:
    v12 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
    v25 = v12;
    goto LABEL_11;
  }
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
    v10 = v9 + v8;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v11 = 24 * v10;
  v26 = 24 * v10;
  v24 = v10;
  if ( 24 * v10 >= 0x1000 )
    goto LABEL_30;
  if ( v11 )
  {
    v12 = (char *)operator new(v11);
    v25 = v12;
  }
  else
  {
    v12 = 0LL;
    v25 = 0LL;
  }
  v24 = v10;
LABEL_11:
  v13 = &v12[24 * v6];
  try
  {
    *v13 = *a3;
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 1) = *((_QWORD *)a3 + 1);
    *((_QWORD *)v13 + 2) = *((_QWORD *)a3 + 2);
    *((_QWORD *)a3 + 1) = 0LL;
    *((_QWORD *)a3 + 2) = 0LL;
    v22 = &v12[24 * v6];
    v14 = (_QWORD *)a1[1];
    v15 = (_QWORD *)*a1;
    if ( a2 == v14 )
    {
      if ( v15 != v14 )
      {
        v21 = v12 + 8;
        do
        {
          *((_BYTE *)v21 - 8) = *(_BYTE *)v15;
          *v21 = 0LL;
          v21[1] = 0LL;
          *v21 = v15[1];
          v21[1] = v15[2];
          v15[1] = 0LL;
          v15[2] = 0LL;
          v21 += 3;
          v15 += 3;
        }
        while ( v15 != v14 );
      }
    }
    else
    {
      if ( v15 != a2 )
      {
        v17 = v12 + 8;
        do
        {
          *((_BYTE *)v17 - 8) = *(_BYTE *)v15;
          *v17 = 0LL;
          v17[1] = 0LL;
          *v17 = v15[1];
          v17[1] = v15[2];
          v15[1] = 0LL;
          v15[2] = 0LL;
          v17 += 3;
          v15 += 3;
        }
        while ( v15 != a2 );
      }
      v22 = v12;
      v18 = (_QWORD *)a1[1];
      if ( a2 != v18 )
      {
        v19 = v13 + 32;
        v20 = (char *)&a2[-3 * v6] - v12;
        do
        {
          *((_BYTE *)v19 - 8) = *((_BYTE *)v19 + v20 - 32);
          *v19 = 0LL;
          v19[1] = 0LL;
          *v19 = *(_QWORD *)((char *)v19 + v20 - 24);
          v19[1] = *(_QWORD *)((char *)v19 + v20 - 16);
          *(_QWORD *)((char *)v19 + v20 - 24) = 0LL;
          *(_QWORD *)((char *)v19 + v20 - 16) = 0LL;
          v19 += 3;
        }
        while ( (_QWORD *)((char *)v19 + v20 - 32) != v18 );
      }
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
      v22,
      v13 + 24);
    std::_Deallocate<16,0>(v25, 24 * v24);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
      *a1,
      a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
  }
  *a1 = v12;
  a1[1] = &v12[24 * v23];
  a1[2] = &v12[v26];
  return &v12[24 * v6];
}
