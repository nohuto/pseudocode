/*
 * XREFs of ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x18027E1D4
 * Callers:
 *     _cereal::JSONInputArchive::JSONInputArchive_::_1_::dtor$0 @ 0x18027DF7A (_cereal--JSONInputArchive--JSONInputArchive_--_1_--dtor$0.c)
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x18027EFE4 (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 *     ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x18027F650 (--_G-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251A54 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::~InputArchive<cereal::JSONInputArchive,0>(__int64 a1)
{
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  void *v6; // rbx
  unsigned __int64 v7; // rdx
  void *v8; // rsi
  _QWORD **v9; // rcx
  _QWORD *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // rsi
  void *v13; // rcx
  __int64 v14; // rdx
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // rcx
  void *v22; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-30h] BYREF

  std::_Deallocate<16,0>(*(void **)(a1 + 256), (*(_QWORD *)(a1 + 264) - *(_QWORD *)(a1 + 256)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  v2 = *(_QWORD ***)(a1 + 240);
  *v2[1] = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, 0x20uLL);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 240), 0x20uLL);
  std::_Deallocate<16,0>(*(void **)(a1 + 192), (*(_QWORD *)(a1 + 200) - *(_QWORD *)(a1 + 192)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  v5 = *(_QWORD *)(a1 + 176);
  **(_QWORD **)(v5 + 8) = 0LL;
  v6 = *(void **)v5;
  if ( *(_QWORD *)v5 )
  {
    do
    {
      v7 = *((_QWORD *)v6 + 6);
      v8 = *(void **)v6;
      if ( v7 >= 0x10 )
        std::_Deallocate<16,0>(*((void **)v6 + 3), v7 + 1);
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 15LL;
      *((_BYTE *)v6 + 24) = 0;
      std::_Deallocate<16,0>(v6, 0x38uLL);
      v6 = v8;
    }
    while ( v8 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 176), 0x38uLL);
  std::_Deallocate<16,0>(*(void **)(a1 + 128), (*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v9 = *(_QWORD ***)(a1 + 112);
  *v9[1] = 0LL;
  v10 = *v9;
  if ( *v9 )
  {
    do
    {
      v11 = (std::_Ref_count_base *)v10[4];
      v12 = (_QWORD *)*v10;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      std::_Deallocate<16,0>(v10, 0x28uLL);
      v10 = v12;
    }
    while ( v12 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 112), 0x28uLL);
  v13 = *(void **)(a1 + 64);
  v14 = *(_QWORD *)(a1 + 72) - (_QWORD)v13;
  v22 = v13;
  v23 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (v14 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v22, &v23);
    v13 = v22;
  }
  operator delete(v13);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v15 = *(_QWORD ***)(a1 + 48);
  *v15[1] = 0LL;
  v16 = *v15;
  if ( v16 )
  {
    do
    {
      v17 = (_QWORD *)*v16;
      std::_Deallocate<16,0>(v16, 0x28uLL);
      v16 = v17;
    }
    while ( v17 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 48), 0x28uLL);
  v19 = *(_QWORD *)(a1 + 8);
  if ( v19 )
  {
    v20 = *(_QWORD *)(a1 + 16);
    while ( v19 != v20 )
    {
      v21 = *(_QWORD *)(v19 + 56);
      if ( v21 )
      {
        LOBYTE(v18) = v21 != v19;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 32LL))(v21, v18);
        *(_QWORD *)(v19 + 56) = 0LL;
      }
      v19 += 64LL;
    }
    std::_Deallocate<16,0>(*(void **)(a1 + 8), (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8)) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
