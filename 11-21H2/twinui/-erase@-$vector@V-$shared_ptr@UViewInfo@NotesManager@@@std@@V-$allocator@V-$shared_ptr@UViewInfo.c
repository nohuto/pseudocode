/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1802ECC68
 * Callers:
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802C60FC (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802C6298 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E1F24 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rdi
  std::_Ref_count_base *v12; // rcx
  char v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = *(__int64 **)(a1 + 8);
  v7 = (__int64 *)(a3 + 16);
  if ( (__int64 *)(a3 + 16) != v6 )
  {
    do
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( &v14 != (char *)v7 )
      {
        v8 = v7[1];
        v7[1] = 0LL;
        v9 = *v7;
        *v7 = 0LL;
      }
      v10 = (std::_Ref_count_base *)*(v7 - 1);
      *(v7 - 1) = v8;
      *(v7 - 2) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v7 += 2;
    }
    while ( v7 != v6 );
    v6 = *(__int64 **)(a1 + 8);
  }
  v11 = v6 - 2;
  do
  {
    v12 = (std::_Ref_count_base *)v11[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v11 += 2;
  }
  while ( v11 != v6 );
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
