/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18006D614
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006D120 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800C6964 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$defaul.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r13
  _QWORD *v16; // r12
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // rcx
  _QWORD *v21; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // r8
  __int64 *v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // [rsp+20h] [rbp-58h]
  char *v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+80h] [rbp+8h]
  __int64 v32; // [rsp+88h] [rbp+10h]
  __int64 v33; // [rsp+98h] [rbp+20h]

  v6 = ((__int64)a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v33 = v7 + 1;
  v10 = (a1[2] - *a1) >> 3;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v11 = (v10 >> 1) + v10;
    v12 = v9;
    if ( v11 >= v9 )
      v12 = v11;
    if ( v12 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = v12;
  }
  v32 = v8;
  v29 = 8 * v8;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v8);
  v14 = v13;
  v30 = (char *)v13;
  v15 = 8 * v6;
  v16 = (_QWORD *)(v13 + 8 * v6);
  v17 = v16 + 1;
  v18 = *a3;
  *a3 = 0LL;
  *v16 = v18;
  v19 = (__int64 *)a1[1];
  v20 = (__int64 *)*a1;
  if ( a2 == v19 )
  {
    v21 = (_QWORD *)v13;
    while ( v20 != v19 )
    {
      v23 = *v20;
      *v20 = 0LL;
      *v21++ = v23;
      ++v20;
    }
  }
  else
  {
    try
    {
      v25 = (_QWORD *)v13;
      while ( v20 != a2 )
      {
        v24 = *v20;
        *v20 = 0LL;
        *v25++ = v24;
        ++v20;
      }
      std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v25, v25);
      v31 = v14;
      v26 = (__int64 *)a1[1];
      if ( a2 != v26 )
      {
        v27 = (__int64 *)((char *)a2 + (_QWORD)&v16[v15 / 0xFFFFFFFFFFFFFFF8uLL] - v14);
        do
        {
          v28 = *v27;
          *v27 = 0LL;
          *v17++ = v28;
          ++v27;
        }
        while ( v27 != v26 );
      }
      std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v17, v17);
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v31, v16 + 1);
      std::_Deallocate<16,0>(v30, 8 * v32);
      throw;
    }
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *a1 = v14;
  a1[1] = v14 + 8 * v33;
  a1[2] = v14 + v29;
  return v16;
}
