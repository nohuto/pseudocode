/*
 * XREFs of ?EnumerateInterfaces@EndpointInfo@@QEAAX$$QEAV?$function@$$A6A_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@@Z
 * Callers:
 *     ?SetAssignedResourceGroup@ResourceGroupInstance@@AEAAJH@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall EndpointInfo::EnumerateInterfaces(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char *v3; // rdi
  __int64 ***v4; // r12
  char *v5; // r14
  char *i; // rsi
  __int64 *v7; // r15
  __int64 *v8; // rax
  __int64 v9; // r11
  char *v10; // r10
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r13
  __int64 v17; // rcx
  char v18; // bl
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  char *v20; // [rsp+30h] [rbp-38h]
  __int64 v21[6]; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+B0h] [rbp+48h]
  __int64 ***v24; // [rsp+C0h] [rbp+58h]

  v2 = a2;
  v19 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = *(__int64 ****)(a1 + 104);
  v24 = *(__int64 ****)(a1 + 112);
  v5 = 0LL;
  for ( i = 0LL; v4 != v24; ++v4 )
  {
    v7 = **v4;
    v8 = (*v4)[1];
    v22 = v8;
    while ( v7 != v8 )
    {
      v9 = *v7;
      v10 = i;
      if ( i != v5 )
      {
        do
        {
          v11 = std::wstring::c_str(v9);
          v13 = std::wstring::c_str(v12, v11, *(_QWORD *)(v12 + 16));
          if ( v15 == *(_QWORD *)(v9 + 16) && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v13, v14, v15) )
          {
            break;
          }
          v10 += 32;
        }
        while ( v10 != v5 );
        v8 = v22;
      }
      if ( v10 == v5 )
      {
        if ( v5 == v3 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v19, (__int64)v5, v9);
          v3 = v20;
          v5 = (char *)*((_QWORD *)&v19 + 1);
          i = (char *)v19;
        }
        else
        {
          std::wstring::wstring(v5, v9);
          v5 += 32;
          *((_QWORD *)&v19 + 1) = v5;
        }
        v16 = std::wstring::wstring(v21, *v7);
        v17 = *(_QWORD *)(v2 + 56);
        if ( !v17 )
        {
          std::_Xbad_function_call();
          JUMPOUT(0x1800D96FELL);
        }
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 16LL))(v17, v16);
        std::wstring::_Tidy_deallocate((__int64)v16);
        if ( !v18 )
        {
          goto LABEL_18;
        }
        v8 = v22;
        v2 = a2;
      }
      ++v7;
    }
  }
LABEL_18:
  if ( i )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)i, (__int64)v5);
    std::_Deallocate<16,0>(i, (const struct std::nothrow_t *)((v3 - i) & 0xFFFFFFFFFFFFFFE0uLL));
  }
}
