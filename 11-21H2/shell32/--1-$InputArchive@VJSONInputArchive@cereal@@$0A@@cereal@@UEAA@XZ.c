/*
 * XREFs of ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x18021F998
 * Callers:
 *     _cereal::JSONInputArchive::JSONInputArchive_::_1_::dtor$0 @ 0x18021F6DE (_cereal--JSONInputArchive--JSONInputArchive_--_1_--dtor$0.c)
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x1802207D8 (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 *     ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x180220FC0 (--_G-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  _QWORD **v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  _QWORD *v18; // rsi
  _QWORD *v19; // rcx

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
  std::_Deallocate<16,0>(*(void **)(a1 + 64), (*(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v13 = *(_QWORD ***)(a1 + 48);
  *v13[1] = 0LL;
  v14 = *v13;
  if ( v14 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      std::_Deallocate<16,0>(v14, 0x28uLL);
      v14 = v15;
    }
    while ( v15 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 48), 0x28uLL);
  v17 = *(_QWORD **)(a1 + 8);
  if ( v17 )
  {
    v18 = *(_QWORD **)(a1 + 16);
    if ( v17 != v18 )
    {
      do
      {
        v19 = (_QWORD *)v17[7];
        if ( v19 )
        {
          LOBYTE(v16) = v19 != v17;
          (*(void (__fastcall **)(_QWORD *, __int64))(*v19 + 32LL))(v19, v16);
          v17[7] = 0LL;
        }
        v17 += 8;
      }
      while ( v17 != v18 );
      v17 = *(_QWORD **)(a1 + 8);
    }
    std::_Deallocate<16,0>(v17, (*(_QWORD *)(a1 + 24) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
