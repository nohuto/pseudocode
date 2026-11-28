/*
 * XREFs of ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@UDispatcherQueueController@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015FD78
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180160CF8 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2F28 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015FF64 (--0Composition@@QEAA@AEBUmake_private@0@$$QEAV-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>,winrt::Windows::System::DispatcherQueueController>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rax
  __int64 v8; // rdx
  _DWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx

  v7 = operator new(0x88uLL);
  v9 = v7;
  if ( v7 )
  {
    *(_OWORD *)v7 = 0LL;
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count_obj2<Composition>::`vftable';
    Composition::Composition(v7 + 4, v8, a3, a4);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 + 4;
  *a1 = v9 + 4;
  a1[1] = v9;
  if ( v9 != (_DWORD *)-16LL )
  {
    v11 = *((_QWORD *)v9 + 3);
    if ( !v11 || !*(_DWORD *)(v11 + 8) )
    {
      if ( v9 )
        _InterlockedIncrement(v9 + 2);
      v12 = (volatile signed __int32 *)a1[1];
      v13 = 0LL;
      v14 = 0LL;
      if ( v12 )
      {
        v13 = v10;
        v14 = a1[1];
        _InterlockedIncrement(v12 + 3);
      }
      *v10 = v13;
      v15 = (std::_Ref_count_base *)v10[1];
      v10[1] = v14;
      if ( v15 )
        std::_Ref_count_base::_Decwref(v15);
      if ( v12 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
    }
  }
  return a1;
}
