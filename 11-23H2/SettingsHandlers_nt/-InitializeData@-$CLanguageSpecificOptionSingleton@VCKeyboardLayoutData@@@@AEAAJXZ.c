/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E2B38
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800E0D90 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x1800DF75C (--1-$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x1800EE778 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  int v3; // esi
  _QWORD *v4; // rdi
  std::_Ref_count_base *v5; // rcx
  struct CKeyboardLayoutData *v6; // rbx
  _DWORD *v7; // rax
  unsigned int v8; // edx
  struct CKeyboardLayoutData *v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]
  struct CKeyboardLayoutData *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v2 = (const unsigned __int16 *)(a1 + 200);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v12);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 184);
    *v4 = 0LL;
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    v6 = v12;
    v7 = operator new(0x18uLL);
    *(_OWORD *)v7 = 0LL;
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
    *((_QWORD *)v7 + 2) = v6;
    v10 = v6;
    v11 = (std::_Ref_count_base *)v7;
    v12 = 0LL;
    std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(&v12, v8);
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v4,
      (__int64 *)&v10);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  return (unsigned int)v3;
}
