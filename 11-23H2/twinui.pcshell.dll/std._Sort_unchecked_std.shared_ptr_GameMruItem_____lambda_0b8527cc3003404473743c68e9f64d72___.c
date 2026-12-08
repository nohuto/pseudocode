/*
 * XREFs of std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callers:
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     std::_Make_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Partition_by_median_guess_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 */

void __fastcall std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 *i; // rbx
  __int64 ***v10; // r15
  std::_Ref_count_base *v11; // r14
  __int64 ***v12; // r15
  tagRECT *v13; // r8
  std::_Ref_count_base *v14; // rax
  _QWORD *v15; // rcx
  __int64 **v16; // rax
  __int64 *k; // rbp
  tagRECT *v18; // rcx
  __int64 *j; // r14
  __int64 ***v20; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v21; // [rsp+28h] [rbp-20h]

  v5 = a2 - (_QWORD)a1;
  v7 = a2;
  v8 = a1;
  while ( (__int64)(v5 & 0xFFFFFFFFFFFFFFF0uLL) > 512 )
  {
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        (__int64)v8,
        v7,
        a4);
      std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(v8, v7, a4);
      return;
    }
    std::_Partition_by_median_guess_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
      &v20,
      (__int64 ***)v8,
      v7);
    v10 = v20;
    v11 = v21;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v20 - (char *)v8) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v7 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        (__int64 *)v21,
        v7,
        a3,
        a4);
      v7 = (unsigned __int64)v10;
    }
    else
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        v8,
        (unsigned __int64)v20,
        a3,
        a4);
      v8 = (__int64 *)v11;
    }
    v5 = v7 - (_QWORD)v8;
  }
  if ( v8 != (__int64 *)v7 )
  {
    for ( i = v8 + 2; i != (__int64 *)v7; i += 2 )
    {
      v12 = (__int64 ***)*i;
      v13 = (tagRECT *)i;
      v14 = (std::_Ref_count_base *)i[1];
      *i = 0LL;
      i[1] = 0LL;
      v15 = (_QWORD *)*v8;
      v21 = v14;
      v16 = *v12;
      v20 = v12;
      if ( *v15 >= (__int64)v16 )
      {
        for ( j = i; ; v13 = (tagRECT *)j )
        {
          j -= 2;
          if ( *(_QWORD *)*j >= (__int64)*v12 )
          {
            break;
          }
          std::shared_ptr<KBViewInfo>::operator=(v13, j);
        }
      }
      else
      {
        for ( k = i; k != v8; std::shared_ptr<KBViewInfo>::operator=(v18, k) )
        {
          v18 = (tagRECT *)k;
          k -= 2;
        }
        v13 = (tagRECT *)v8;
      }
      std::shared_ptr<KBViewInfo>::operator=(v13, (__int64 *)&v20);
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
    }
  }
}
