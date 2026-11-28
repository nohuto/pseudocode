/*
 * XREFs of _lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_ @ 0x18015CE50
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180166930 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Delete_this @ 0x18016B030 (std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_--_Delete_this.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$2 @ 0x1802BF406 (_SystemSettings--Personalization--BackgroundChooseBackground--SetValue_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_(__int64 a1)
{
  HRESULT result; // eax
  __int64 v3; // rcx

  result = WindowsDeleteString(*(HSTRING *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
