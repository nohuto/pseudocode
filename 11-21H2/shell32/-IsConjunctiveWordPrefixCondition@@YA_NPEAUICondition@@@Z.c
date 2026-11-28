/*
 * XREFs of ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805A7824
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FCBE0 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803F9950 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805A799C (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5204 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1805A7F34 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

char __fastcall IsConjunctiveWordPrefixCondition(struct ICondition *a1)
{
  bool i; // si
  char v3; // r14
  struct IConditionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  struct ICondition *v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+2Ch] [rbp-14h] BYREF
  struct IEnumUnknown *v12; // [rsp+30h] [rbp-10h] BYREF

  i = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v10) < 0 )
    return 0;
  v3 = 1;
  if ( v10 == 3 )
  {
    i = IsWordPrefixLeafCondition(a1);
  }
  else
  {
    if ( v10 )
      return 0;
    lpVtbl = a1->lpVtbl;
    v12 = 0LL;
    GetSubConditions = lpVtbl->GetSubConditions;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v12, &v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
    v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           v6);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      for ( i = 1; i; i = v11 == 3 && IsWordPrefixLeafCondition(v9) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)SHNextObjectFromEnumUnknown(v12, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v9) < 0 )
          break;
        v7 = ((__int64 (__fastcall *)(struct ICondition *, int *))v9->lpVtbl->GetConditionType)(v9, &v11);
        if ( v7 < 0 )
          break;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    if ( v7 < 0 )
      return 0;
  }
  if ( !i )
    return 0;
  return v3;
}
