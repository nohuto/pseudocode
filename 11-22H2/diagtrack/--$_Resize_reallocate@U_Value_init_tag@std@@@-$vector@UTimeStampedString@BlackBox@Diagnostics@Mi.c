/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801E70EC
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7540 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x180153410 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x180163D88 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  size_t size_of; // rax
  char *v7; // rax
  char *v8; // rsi
  _QWORD *v9; // r10
  char *v10; // r9
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  __int64 result; // rax
  char *v15; // [rsp+20h] [rbp-38h]
  _OWORD *v16; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+78h] [rbp+20h]

  v2 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 4);
  v4 = v3 >> 1;
  v5 = 0x555555555555555LL;
  if ( v3 <= 0x555555555555555LL - (v3 >> 1) )
  {
    v5 = v4 + v3;
    if ( v4 + v3 < 0x12C )
      v5 = 300LL;
  }
  size_of = std::_Get_size_of_n<48>(v5);
  v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v8 = v7;
  v15 = v7;
  v17 = (__int64)&v7[48 * v2];
  try
  {
    v16 = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
            (__int64)&v7[48 * v2],
            300 - v2);
    v9 = (_QWORD *)a1[1];
    v10 = v8;
    v11 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 != v9 )
    {
      v12 = v11 + 5;
      v13 = v8 + 40;
      do
      {
        *(_QWORD *)v10 = *v11;
        *(v13 - 4) = *(v12 - 4);
        *(v13 - 3) = 0LL;
        *(v13 - 1) = 0LL;
        *v13 = 0LL;
        *(_OWORD *)(v13 - 3) = *(_OWORD *)(v12 - 3);
        *(_OWORD *)(v13 - 1) = *(_OWORD *)(v12 - 1);
        *(v12 - 1) = 0LL;
        *v12 = 7LL;
        *((_WORD *)v12 - 12) = 0;
        v10 += 48;
        v13 += 6;
        v11 += 6;
        v12 += 6;
      }
      while ( v11 != v9 );
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>((__int64)v10, (__int64)v10);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = (__int64)v8;
    a1[1] = (__int64)(v8 + 14400);
    result = (__int64)&v8[48 * v5];
    a1[2] = result;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(v17, (__int64)v16);
    std::_Deallocate<16,0>(v15, 48 * v5);
    throw;
  }
  return result;
}
