/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z
 * Callees:
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z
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
  struct CKeyboardLayoutData *v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]
  struct CKeyboardLayoutData *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = (const unsigned __int16 *)(a1 + 264);
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v2 = *(const unsigned __int16 **)v2;
  }
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v11);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 248);
    *v4 = 0LL;
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
    v6 = v11;
    v7 = operator new(24LL);
    *(_OWORD *)v7 = 0LL;
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
    *((_QWORD *)v7 + 2) = v6;
    v9 = v6;
    v10 = (std::_Ref_count_base *)v7;
    v11 = 0LL;
    std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(&v11);
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v4,
      (__int64 *)&v9);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
  return (unsigned int)v3;
}
