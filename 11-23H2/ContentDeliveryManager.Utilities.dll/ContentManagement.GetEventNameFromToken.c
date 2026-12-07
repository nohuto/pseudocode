/*
 * XREFs of ?GetEventNameFromToken@ContentManagement@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?IsHighPriorityEvent@ContentManagement@@YA_NPEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SplitString
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ContentManagement::GetEventNameFromToken(__int64 a1, _WORD *a2)
{
  __int64 v3; // rcx
  const void **v4; // rdx
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+30h] [rbp-9h]
  __int128 v9; // [rsp+38h] [rbp-1h] BYREF
  __int64 v10; // [rsp+48h] [rbp+Fh]
  __int64 v11; // [rsp+58h] [rbp+1Fh]
  void *v12[4]; // [rsp+60h] [rbp+27h] BYREF

  v11 = a1;
  std::wstring::wstring((__int64)v12, a2);
  if ( !v12[2] )
  {
LABEL_13:
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)a1 = 0;
    goto LABEL_14;
  }
  anonymous_namespace_::SplitString(&v7, v12, L"?");
  v4 = (const void **)v7;
  if ( (__int64)(*((_QWORD *)&v7 + 1) - v7) >> 5 != 2 )
  {
LABEL_11:
    if ( v4 )
    {
      std::vector<std::wstring>::_Destroy(v3, v4, *((const void ***)&v7 + 1));
      operator delete(v7);
    }
    goto LABEL_13;
  }
  anonymous_namespace_::SplitString(&v9, (void **)(v7 + 32), L"=");
  if ( (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 5 != 2 )
  {
    if ( (_QWORD)v9 )
    {
      std::vector<std::wstring>::_Destroy(v3, (const void **)v9, *((const void ***)&v9 + 1));
      operator delete(v9);
    }
    v4 = (const void **)v7;
    goto LABEL_11;
  }
  std::wstring::wstring(a1, (void **)(v9 + 32));
  if ( (_QWORD)v9 )
  {
    std::vector<std::wstring>::_Destroy(v5, (const void **)v9, *((const void ***)&v9 + 1));
    operator delete(v9);
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( (_QWORD)v7 )
  {
    std::vector<std::wstring>::_Destroy(v5, (const void **)v7, *((const void ***)&v7 + 1));
    operator delete(v7);
    v7 = 0LL;
    v8 = 0LL;
  }
LABEL_14:
  std::wstring::_Tidy((const void **)v12, 1, 0LL);
  return a1;
}
