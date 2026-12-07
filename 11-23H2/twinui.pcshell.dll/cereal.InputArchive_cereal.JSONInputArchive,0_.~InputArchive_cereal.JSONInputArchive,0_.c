/*
 * XREFs of ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 * Callers:
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z
 *     _cereal::JSONInputArchive::JSONInputArchive_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

void __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::~InputArchive<cereal::JSONInputArchive,0>(__int64 a1)
{
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rbx
  _QWORD **v6; // rcx
  _QWORD *v7; // rbx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rsi
  _QWORD *v15; // rbx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rsi
  void *v18; // rcx
  std::_Ref_count_base *v19; // rcx
  _QWORD *v20; // rsi
  _QWORD *v21; // rbx
  unsigned __int64 v22; // [rsp+50h] [rbp+30h] BYREF
  void *v23; // [rsp+58h] [rbp+38h] BYREF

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
      v15 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, 0x20uLL);
      v3 = v15;
    }
    while ( v15 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 240), 0x20uLL);
  std::_Deallocate<16,0>(*(void **)(a1 + 192), (*(_QWORD *)(a1 + 200) - *(_QWORD *)(a1 + 192)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  v4 = *(_QWORD ***)(a1 + 176);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( *v4 )
  {
    do
    {
      v16 = v5[6];
      v17 = (_QWORD *)*v5;
      if ( v16 >= 0x10 )
      {
        v18 = (void *)v5[3];
        v22 = v16 + 1;
        v23 = v18;
        if ( v16 + 1 >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&v23, &v22);
          v18 = v23;
        }
        operator delete(v18);
      }
      v5[5] = 0LL;
      v5[6] = 15LL;
      *((_BYTE *)v5 + 24) = 0;
      std::_Deallocate<16,0>(v5, 0x38uLL);
      v5 = v17;
    }
    while ( v17 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 176), 0x38uLL);
  std::_Deallocate<16,0>(*(void **)(a1 + 128), (*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v6 = *(_QWORD ***)(a1 + 112);
  *v6[1] = 0LL;
  v7 = *v6;
  if ( *v6 )
  {
    do
    {
      v19 = (std::_Ref_count_base *)v7[4];
      v20 = (_QWORD *)*v7;
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
      std::_Deallocate<16,0>(v7, 0x28uLL);
      v7 = v20;
    }
    while ( v20 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 112), 0x28uLL);
  v8 = *(void **)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 72) - (_QWORD)v8;
  v23 = v8;
  v22 = v9 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (v9 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v23, &v22);
    v8 = v23;
  }
  operator delete(v8);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v10 = *(_QWORD ***)(a1 + 48);
  *v10[1] = 0LL;
  v11 = *v10;
  if ( v11 )
  {
    do
    {
      v21 = (_QWORD *)*v11;
      std::_Deallocate<16,0>(v11, 0x28uLL);
      v11 = v21;
    }
    while ( v21 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 48), 0x28uLL);
  v13 = *(_QWORD *)(a1 + 8);
  if ( v13 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    while ( v13 != v14 )
    {
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v13,
        v12);
      v13 += 64LL;
    }
    std::_Deallocate<16,0>(*(void **)(a1 + 8), (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8)) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
