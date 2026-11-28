/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$2 @ 0x1802BB025
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFB08 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFF84 (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  void ***v5; // r14
  void **v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r12
  _BYTE *v9; // rbx
  __int64 v10; // rsi
  void **v11; // rbx

  v3 = a2[17];
  v4 = a2[15];
  std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v4 + 40 * v3, v4 + 80 * v3, v4);
  v5 = (void ***)a2[14];
  v6 = *v5;
  v7 = v4 + 80 * v3;
  if ( (void **)v7 != *v5 )
  {
    v8 = a2[5];
    v9 = (_BYTE *)(v7 - v8 + 36);
    v10 = 5 * v3;
    do
    {
      std::wstring::operator=((__int64)(v9 - 36), v7);
      *((_DWORD *)v9 - 1) = *(_DWORD *)&v9[v8 - 4];
      *v9 = v9[8 * v10];
      v7 += 40LL;
      v9 += 40;
    }
    while ( (void **)v7 != v6 );
  }
  v11 = (void **)a2[4];
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v11, *v5);
  *v5 = v11;
  throw;
}
