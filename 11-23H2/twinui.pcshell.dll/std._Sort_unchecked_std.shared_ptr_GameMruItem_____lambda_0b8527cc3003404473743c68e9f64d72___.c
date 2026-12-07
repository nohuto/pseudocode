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
        __int64 a4)
{
  char v4; // bl
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 *i; // rbx
  __int64 ***v10; // r15
  std::_Ref_count_base *v11; // r14
  __int64 v12; // r9
  __int64 ***v13; // r15
  __int64 *v14; // r8
  std::_Ref_count_base *v15; // rax
  _QWORD *v16; // rcx
  __int64 **v17; // rax
  __int64 *k; // rbp
  __int64 *v19; // rcx
  __int64 *j; // r14
  __int64 ***v21; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v22; // [rsp+28h] [rbp-20h]

  v4 = a4;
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
        v4);
      std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(v8, v7, v4);
      return;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
      &v21,
      (__int64 ***)v8,
      v7,
      a4);
    v10 = v21;
    v11 = v22;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v12) = v4;
    if ( (__int64)(((char *)v21 - (char *)v8) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v7 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(v22, v7, a3, v12);
      v7 = (unsigned __int64)v10;
    }
    else
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(v8, v21, a3, v12);
      v8 = (__int64 *)v11;
    }
    v5 = v7 - (_QWORD)v8;
  }
  if ( v8 != (__int64 *)v7 )
  {
    for ( i = v8 + 2; i != (__int64 *)v7; i += 2 )
    {
      v13 = (__int64 ***)*i;
      v14 = i;
      v15 = (std::_Ref_count_base *)i[1];
      *i = 0LL;
      i[1] = 0LL;
      v16 = (_QWORD *)*v8;
      v22 = v15;
      v17 = *v13;
      v21 = v13;
      if ( *v16 >= (__int64)v17 )
      {
        for ( j = i; ; v14 = j )
        {
          j -= 2;
          if ( *(_QWORD *)*j >= (__int64)*v13 )
          {
            break;
          }
          std::shared_ptr<KBViewInfo>::operator=(v14, j);
        }
      }
      else
      {
        for ( k = i; k != v8; std::shared_ptr<KBViewInfo>::operator=(v19, k) )
        {
          v19 = k;
          k -= 2;
        }
        v14 = v8;
      }
      std::shared_ptr<KBViewInfo>::operator=(v14, (__int64 *)&v21);
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
      }
    }
  }
}
