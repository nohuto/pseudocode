/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180036A64
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036460 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180107568 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180135A8C (--$_Uninitialized_move@PEAV-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_del.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        Microsoft::Diagnostics::TriggerFilterInst ***a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rsi
  _QWORD *v15; // r15
  __int64 v16; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v17; // r8
  Microsoft::Diagnostics::TriggerFilterInst **v18; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v19; // rdx
  Microsoft::Diagnostics::TriggerFilterInst **v20; // rbx
  Microsoft::Diagnostics::TriggerFilterInst **v21; // r14
  unsigned __int64 v22; // rdx
  Microsoft::Diagnostics::TriggerFilterInst *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+70h] [rbp+8h]
  __int64 v30; // [rsp+78h] [rbp+10h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v6 = (Microsoft::Diagnostics::TriggerFilterInst **)a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_22;
  v8 = v7 + 1;
  v31 = v7 + 1;
  v9 = a1[2] - *a1;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
    v30 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
      v11 = v10;
    v30 = v11;
    if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
  }
  v12 = 8 * v11;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v11);
  v14 = v13;
  v28 = v13;
  v15 = (_QWORD *)(v13 + 8 * v6);
  v16 = *a3;
  *a3 = 0LL;
  *v15 = v16;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = (Microsoft::Diagnostics::TriggerFilterInst **)v13;
    while ( v18 != v17 )
    {
      v24 = *v18;
      *v18 = 0LL;
      *v19++ = v24;
      ++v18;
    }
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        v18,
        a2,
        v13);
      v29 = v14;
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        a2,
        a1[1],
        v26);
    }
    catch ( ... )
    {
      std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Destroy(v27, v29, v15 + 1);
      std::_Deallocate<16,0>(v28, 8 * v30);
      throw;
    }
  }
  v20 = *a1;
  if ( *a1 )
  {
    v21 = a1[1];
    if ( v20 != v21 )
    {
      do
      {
        if ( *v20 )
          Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v20, (unsigned int)v19);
        ++v20;
      }
      while ( v20 != v21 );
      v20 = *a1;
    }
    v22 = ((char *)a1[2] - (char *)v20) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v22 < 0x1000 )
      goto LABEL_16;
    v22 += 39LL;
    v25 = (__int64)*(v20 - 1);
    if ( (unsigned __int64)v20 - v25 - 8 <= 0x1F )
    {
      v20 = (Microsoft::Diagnostics::TriggerFilterInst **)*(v20 - 1);
LABEL_16:
      operator delete(v20, v22);
      goto LABEL_17;
    }
    _o__invalid_parameter_noinfo_noreturn(v25, v22);
    __debugbreak();
LABEL_22:
    std::_Xlength_error("vector too long");
  }
LABEL_17:
  *a1 = (Microsoft::Diagnostics::TriggerFilterInst **)v14;
  a1[1] = (Microsoft::Diagnostics::TriggerFilterInst **)(v14 + 8 * v31);
  a1[2] = (Microsoft::Diagnostics::TriggerFilterInst **)(v14 + v12);
  return v15;
}
