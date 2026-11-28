/*
 * XREFs of ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1806559CC
 * Callers:
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x18047F160 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051DC84 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802565C4 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180655854 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 */

char __fastcall IsDisjunctiveNormalFormWordPrefixCondition(struct ICondition *a1)
{
  char v2; // si
  char v3; // r14
  struct IConditionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  struct ICondition *v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  struct IEnumUnknown *v11; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v10) < 0 )
    return 0;
  v3 = 1;
  if ( v10 == 1 )
  {
    lpVtbl = a1->lpVtbl;
    v11 = 0LL;
    GetSubConditions = lpVtbl->GetSubConditions;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v11, &v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
    v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           v6);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      v2 = 1;
      do
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)SHNextObjectFromEnumUnknown(v11, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v9) < 0 )
          break;
        v2 = IsConjunctiveWordPrefixCondition(v9);
      }
      while ( v2 );
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    if ( v7 < 0 )
      return 0;
  }
  else
  {
    v2 = IsConjunctiveWordPrefixCondition(a1);
  }
  if ( !v2 )
    return 0;
  return v3;
}
