/*
 * XREFs of ?GetTextureMemoryLayoutData@CClipBrush@@UEBAJAEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@std@@$0A@@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@1@V21@1@Z
 *     ?_Clear_and_reserve_geometric@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@AEAAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

__int64 __fastcall CClipBrush::GetTextureMemoryLayoutData(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  void *v4; // rdi
  unsigned __int32 v5; // r15d
  __int64 v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  size_t v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  void *v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  v3 = *a3;
  v4 = 0LL;
  v17 = 0LL;
  v5 = 0;
  v18 = 0LL;
  a3[1] = v3;
  v7 = *(_QWORD *)(a1 + 88);
  v16 = 0LL;
  if ( !v7 )
  {
LABEL_6:
    if ( a3 != (__int64 *)&v16 )
    {
      v10 = v17 - (_QWORD)v4;
      v11 = 0xCCCCCCCCCCCCCCCDuLL * ((v17 - (__int64)v4) >> 3);
      if ( v11 > 0xCCCCCCCCCCCCCCCDuLL * ((a3[2] - *a3) >> 3) )
      {
        std::vector<CContent::LayoutData>::_Clear_and_reserve_geometric(a3, v11);
      }
      v12 = *a3;
      memmove_0((void *)*a3, v4, v10);
      a3[1] = v10 + v12;
    }
    goto LABEL_10;
  }
  v15 = 0LL;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v7 + 272LL))(v7, a2, &v14);
  v5 = v8;
  if ( v8 >= 0 )
  {
    std::vector<CContent::LayoutData>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CContent::LayoutData>>>,0>(
      &v16,
      &v19,
      0LL,
      (const void *)v14,
      *((__int64 *)&v14 + 1));
    if ( (_QWORD)v14 )
    {
      std::_Deallocate<16,0>((void *)v14, 8 * ((v15 - (__int64)v14) >> 3));
    }
    v4 = v16;
    goto LABEL_6;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x4Eu, 0LL);
  if ( (_QWORD)v14 )
  {
    std::_Deallocate<16,0>((void *)v14, 8 * ((v15 - (__int64)v14) >> 3));
  }
LABEL_10:
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, 8 * ((v18 - (__int64)v4) >> 3));
  }
  return v5;
}
