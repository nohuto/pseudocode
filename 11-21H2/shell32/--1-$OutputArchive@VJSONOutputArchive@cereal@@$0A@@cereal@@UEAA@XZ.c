/*
 * XREFs of ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x18006CC08
 * Callers:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x18006CAB8 (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$0 @ 0x1801505B3 (_cereal--JSONOutputArchive--JSONOutputArchive_--_1_--dtor$0.c)
 *     ??_E?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x180221080 (--_E-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>(
        _QWORD *a1)
{
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD **v8; // rcx
  _QWORD *v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rbx
  _QWORD *v14; // rbx
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rcx

  std::_Deallocate<16,0>(a1[34], (a1[35] - a1[34]) & 0xFFFFFFFFFFFFFFF8uLL);
  a1[34] = 0LL;
  a1[35] = 0LL;
  a1[36] = 0LL;
  v2 = (_QWORD **)a1[32];
  *v2[1] = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v13 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, 24LL);
      v3 = v13;
    }
    while ( v13 );
  }
  std::_Deallocate<16,0>(a1[32], 24LL);
  std::_Deallocate<16,0>(a1[25], (a1[26] - a1[25]) & 0xFFFFFFFFFFFFFFF8uLL);
  a1[25] = 0LL;
  a1[26] = 0LL;
  a1[27] = 0LL;
  v4 = (_QWORD **)a1[23];
  *v4[1] = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v14 = (_QWORD *)*v5;
      std::_Deallocate<16,0>(v5, 32LL);
      v5 = v14;
    }
    while ( v14 );
  }
  std::_Deallocate<16,0>(a1[23], 32LL);
  std::_Deallocate<16,0>(a1[16], (a1[17] - a1[16]) & 0xFFFFFFFFFFFFFFF8uLL);
  a1[16] = 0LL;
  a1[17] = 0LL;
  a1[18] = 0LL;
  v6 = (_QWORD **)a1[14];
  *v6[1] = 0LL;
  v7 = *v6;
  if ( v7 )
  {
    do
    {
      v15 = (_QWORD *)*v7;
      std::_Deallocate<16,0>(v7, 32LL);
      v7 = v15;
    }
    while ( v15 );
  }
  std::_Deallocate<16,0>(a1[14], 32LL);
  std::_Deallocate<16,0>(a1[8], (a1[9] - a1[8]) & 0xFFFFFFFFFFFFFFF8uLL);
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  v8 = (_QWORD **)a1[6];
  *v8[1] = 0LL;
  v9 = *v8;
  if ( v9 )
  {
    do
    {
      v16 = (_QWORD *)*v9;
      std::_Deallocate<16,0>(v9, 40LL);
      v9 = v16;
    }
    while ( v16 );
  }
  result = std::_Deallocate<16,0>(a1[6], 40LL);
  v12 = a1[1];
  if ( v12 )
  {
    v17 = a1[2];
    if ( v12 != v17 )
    {
      do
      {
        v18 = *(_QWORD *)(v12 + 56);
        if ( v18 )
        {
          LOBYTE(v11) = v18 != v12;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, v11);
          *(_QWORD *)(v12 + 56) = 0LL;
        }
        v12 += 64LL;
      }
      while ( v12 != v17 );
      v12 = a1[1];
    }
    result = std::_Deallocate<16,0>(v12, (a1[3] - v12) & 0xFFFFFFFFFFFFFFC0uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
  return result;
}
