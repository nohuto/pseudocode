/*
 * XREFs of ?RemoveCloudItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x18057D234
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z @ 0x180579104 (--$emplace_back@U-$pair@HPEBG@std@@@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057C8E8 (-IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057C90C (-IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x180580C3C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::RemoveCloudItems(
        CEnumTask *this,
        struct IShellFolder2 *a2,
        struct IItemStore *a3,
        HDSA *a4,
        __int64 *a5)
{
  __int64 result; // rax
  HDSA v10; // r9
  int v11; // ebx
  int v12; // ebx
  int v13; // edx
  const struct tagITEMKEY *ItemPtr; // rdi
  const struct _tagpropertykey *v15; // r9
  const char *v16; // r9
  int v17; // [rsp+28h] [rbp-50h] BYREF
  const wchar_t *v18; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  result = 0LL;
  v10 = *a4;
  if ( v10 )
    v11 = *(_DWORD *)v10;
  else
    v11 = 0;
  v12 = v11 - 1;
  v13 = v12;
  while ( v13 >= 0 && (int)result >= 0 )
  {
    ItemPtr = (const struct tagITEMKEY *)DSA_GetItemPtr(*a4, v12);
    if ( !IsFolder(a3, ItemPtr, a2) && IsGraphFile(a3, ItemPtr, a2, v15) )
    {
      try
      {
        v17 = v12;
        v18 = L"unused";
        std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(a5, (__int64)&v17);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x579,
                               (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
                               v16);
      }
    }
    --v12;
    result = CEnumTask::_ShouldQuit(this);
  }
  return result;
}
