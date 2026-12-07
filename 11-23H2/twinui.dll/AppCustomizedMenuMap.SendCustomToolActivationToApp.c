/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callers:
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppCustomizedMenuMap::SendCustomToolActivationToApp(__int64 **this, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v12, a2);
  if ( (__int64 *)v12 != *this )
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v10, (__int64 **)(v12 + 40));
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v5, v10, a3, &v12, &v13) )
    {
      v6 = (const unsigned __int16 *)(this + 27);
      if ( (unsigned __int64)this[30] >= 8 )
      {
        v6 = *(const unsigned __int16 **)v6;
      }
      v7 = MenuSection::Invoke(
             *(MenuSection **)(v10[0] + 16LL * (unsigned int)v12),
             *(unsigned int *)(168LL * (unsigned int)v13
                             + *(_QWORD *)(*(_QWORD *)(v10[0] + 16LL * (unsigned int)v12) + 8LL)),
             v6);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          886LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v7);
        std::vector<std::shared_ptr<MenuSection>>::_Tidy(v10);
        return v8;
      }
    }
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v10);
  }
  return 0LL;
}
