/*
 * XREFs of ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x18027E47C
 * Callers:
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$0 @ 0x180185EF4 (_cereal--JSONOutputArchive--JSONOutputArchive_--_1_--dtor$0.c)
 *     ??_E?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x18027F710 (--_E-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251A54 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>(
        __int64 a1)
{
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  void *v5; // rcx
  __int64 v6; // rdx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  void *v10; // rcx
  __int64 v11; // rdx
  _QWORD **v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rbx
  void *v15; // rcx
  __int64 v16; // rdx
  _QWORD **v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rcx
  void *v24; // [rsp+20h] [rbp-20h] BYREF
  void *v25; // [rsp+28h] [rbp-18h] BYREF

  std::_Deallocate<16,0>(*(void **)(a1 + 272), (*(_QWORD *)(a1 + 280) - *(_QWORD *)(a1 + 272)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  v2 = *(_QWORD ***)(a1 + 256);
  *v2[1] = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, 0x18uLL);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 256), 0x18uLL);
  v5 = *(void **)(a1 + 200);
  v6 = *(_QWORD *)(a1 + 208) - (_QWORD)v5;
  v25 = v5;
  v24 = (void *)(v6 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (v6 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v25, (unsigned __int64 *)&v24);
    v5 = v25;
  }
  operator delete(v5);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  v7 = *(_QWORD ***)(a1 + 184);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      std::_Deallocate<16,0>(v8, 0x20uLL);
      v8 = v9;
    }
    while ( v9 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 184), 0x20uLL);
  v10 = *(void **)(a1 + 128);
  v11 = *(_QWORD *)(a1 + 136) - (_QWORD)v10;
  v24 = v10;
  v25 = (void *)(v11 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (v11 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v24, (unsigned __int64 *)&v25);
    v10 = v24;
  }
  operator delete(v10);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v12 = *(_QWORD ***)(a1 + 112);
  *v12[1] = 0LL;
  v13 = *v12;
  if ( v13 )
  {
    do
    {
      v14 = (_QWORD *)*v13;
      std::_Deallocate<16,0>(v13, 0x20uLL);
      v13 = v14;
    }
    while ( v14 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 112), 0x20uLL);
  v15 = *(void **)(a1 + 64);
  v16 = *(_QWORD *)(a1 + 72) - (_QWORD)v15;
  v24 = v15;
  v25 = (void *)(v16 & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (v16 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v24, (unsigned __int64 *)&v25);
    v15 = v24;
  }
  operator delete(v15);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v17 = *(_QWORD ***)(a1 + 48);
  *v17[1] = 0LL;
  v18 = *v17;
  if ( v18 )
  {
    do
    {
      v19 = (_QWORD *)*v18;
      std::_Deallocate<16,0>(v18, 0x28uLL);
      v18 = v19;
    }
    while ( v19 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 48), 0x28uLL);
  v21 = *(_QWORD *)(a1 + 8);
  if ( v21 )
  {
    v22 = *(_QWORD *)(a1 + 16);
    while ( v21 != v22 )
    {
      v23 = *(_QWORD *)(v21 + 56);
      if ( v23 )
      {
        LOBYTE(v20) = v23 != v21;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v20);
        *(_QWORD *)(v21 + 56) = 0LL;
      }
      v21 += 64LL;
    }
    std::_Deallocate<16,0>(*(void **)(a1 + 8), (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8)) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
