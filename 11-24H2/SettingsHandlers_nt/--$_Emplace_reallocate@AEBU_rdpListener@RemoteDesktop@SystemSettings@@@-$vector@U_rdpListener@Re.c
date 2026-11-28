/*
 * XREFs of ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180257FE0
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180259864 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18004585C (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // r14
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  _QWORD *result; // rax
  void *v21; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 72;
  v7 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v8 = 0x38E38E38E38E38ELL;
  if ( v7 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x38E38E38E38E38ELL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<72>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  try
  {
    v15 = &v13[9 * v6];
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
    v15[8] = *(_QWORD *)(a3 + 64);
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v13;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v13, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 9;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[9 * v9];
    *(_QWORD *)(a1 + 16) = &v14[9 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 72 * v8);
    throw;
  }
  return result;
}
