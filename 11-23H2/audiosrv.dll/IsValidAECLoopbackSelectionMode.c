/*
 * XREFs of ?IsValidAECLoopbackSelectionMode@@YA_NPEBG@Z
 * Callers:
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 *     ?GetCurrentLoopbackEndpointIdInternal@@YAJPEAGPEAPEAG@Z
 *     ?UpdateLoopbackEndpointChangeRegistration@CSharedStreamGroupProxy@@UEAAXXZ
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Lower_bound_duplicate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     __security_check_cookie
 */

char __fastcall IsValidAECLoopbackSelectionMode(unsigned __int16 *a1)
{
  char v1; // bl
  char v2; // di
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  void *v8; // rcx
  unsigned __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  void *v10; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h]
  _QWORD v13[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-10h]

  v1 = 0;
  LODWORD(v9) = 0;
  v2 = 0;
  if ( a1 )
  {
    std::wstring::wstring(v13, a1);
    v2 = 1;
    std::_Tree<std::_Tmap_traits<std::wstring,enum AEC_LOOPBACK_SELECTION_MODE,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>>,0>>::_Find_lower_bound<std::wstring>(
      v4,
      (__int64)v11,
      (__int64)v13);
    v6 = std::_Tree<std::_Tmap_traits<std::wstring,enum AEC_LOOPBACK_SELECTION_MODE,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>>,0>>::_Lower_bound_duplicate<std::wstring>(
           v5,
           v12,
           (__int64)v13);
    v7 = qword_1801D0098;
    if ( v6 )
    {
      v7 = v12;
    }
    if ( v7 != qword_1801D0098 )
    {
      v1 = 1;
    }
  }
  if ( (v2 & 1) != 0 && v14 >= 8 )
  {
    v8 = (void *)v13[0];
    v9 = 2 * v14 + 2;
    v10 = (void *)v13[0];
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v10, &v9);
      v8 = v10;
    }
    operator delete(v8);
  }
  return v1;
}
