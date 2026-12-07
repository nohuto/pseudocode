/*
 * XREFs of ?GetWindowTabAllotment@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 * Callers:
 *     ?SyncWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace@AEB_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEB_K@Z
 *     ??$find@X@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@1@AEB_K@Z
 *     ??0?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetWindowTabAllotment(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // r13
  const unsigned __int8 *v10; // r8
  __int64 v11; // rax
  void **v12; // rax
  void *v13; // rcx
  _QWORD **v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  _BYTE v18[16]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  _QWORD **v20; // [rsp+38h] [rbp-38h]
  void *v21; // [rsp+48h] [rbp-28h]
  __int128 v22; // [rsp+50h] [rbp-20h]
  unsigned __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+48h]
  void *v25; // [rsp+C0h] [rbp+50h] BYREF

  v24 = a2;
  v3 = 0LL;
  v4 = *((_QWORD *)this + 90);
  v5 = *((int *)this + 198);
  if ( v4 >= qword_1808349C0[v5] )
  {
    v4 = qword_1808349C0[v5];
  }
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)&v19);
  v6 = 0LL;
  if ( !v4 )
  {
    goto LABEL_11;
  }
  do
  {
    v7 = (*((_QWORD *)this + 88) - 1LL) & ((v6 + *((_QWORD *)this + 89)) >> 1);
    v8 = ((_DWORD)v6 + *((_DWORD *)this + 178)) & 1;
    v9 = *((_QWORD *)this + 87);
    v10 = (const unsigned __int8 *)(*(_QWORD *)(v9 + 8 * v7) + 8 * v8);
    v11 = v3 + 1;
    if ( *(_QWORD *)v10 != v24 )
    {
      v11 = v3;
    }
    v3 = v11;
    v12 = (void **)std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::find<void>(
                     &v19,
                     &v23,
                     v10);
    if ( *v12 == v20 )
    {
      std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 const &>(
        &v19,
        (__int64)v18,
        (unsigned __int8 *)(*(_QWORD *)(v9 + 8 * v7) + 8 * v8));
      if ( *((_QWORD *)this + 90) < ++v4 )
      {
        v4 = *((_QWORD *)this + 90);
      }
    }
    ++v6;
  }
  while ( v6 < v4 );
  if ( !v3 )
  {
LABEL_11:
    v3 = 1LL;
  }
  v13 = v21;
  v23 = (v22 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL;
  v25 = v21;
  if ( v23 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v25, &v23);
    v13 = v25;
  }
  operator delete(v13);
  v21 = 0LL;
  v22 = 0LL;
  v14 = v20;
  *v20[1] = 0LL;
  v15 = *v14;
  if ( v15 )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      std::_Deallocate<16,0>(v15, 0x18uLL);
      v15 = v16;
    }
    while ( v16 );
  }
  std::_Deallocate<16,0>(v20, 0x18uLL);
  return v3;
}
