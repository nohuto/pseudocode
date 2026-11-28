/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DAAFC
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1800769CC (-_Ufill@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801756B4 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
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
  __int64 v8; // rcx
  char *v9; // rsi
  _QWORD *v10; // r10
  _QWORD *v11; // rdx
  char *v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 result; // rax
  char *v16; // [rsp+20h] [rbp-38h]
  _OWORD *v17; // [rsp+68h] [rbp+10h]
  __int64 v18; // [rsp+78h] [rbp+20h]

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
  v9 = v7;
  v16 = v7;
  v18 = (__int64)&v7[48 * v2];
  try
  {
    v17 = std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Ufill(v8, (__int64)&v7[48 * v2], 300 - v2);
    v10 = (_QWORD *)a1[1];
    v11 = (_QWORD *)*a1;
    v12 = v9;
    if ( (_QWORD *)*a1 != v10 )
    {
      v13 = v11 + 5;
      v14 = v9 + 40;
      do
      {
        *(_QWORD *)v12 = *v11;
        *(v14 - 4) = *(v13 - 4);
        *(v14 - 1) = 0LL;
        *v14 = 0LL;
        *(_OWORD *)(v14 - 3) = *(_OWORD *)(v13 - 3);
        *(_OWORD *)(v14 - 1) = *(_OWORD *)(v13 - 1);
        *(v13 - 1) = 0LL;
        *v13 = 7LL;
        *((_WORD *)v13 - 12) = 0;
        v12 += 48;
        v14 += 6;
        v11 += 6;
        v13 += 6;
      }
      while ( v11 != v10 );
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>((__int64)v12, (__int64)v12);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = (__int64)v9;
    a1[1] = (__int64)(v9 + 14400);
    result = (__int64)&v9[48 * v5];
    a1[2] = result;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(v18, (__int64)v17);
    std::_Deallocate<16,0>(v16, 48 * v5);
    throw;
  }
  return result;
}
