/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18002E444
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18002E0E0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18002E504 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800BDE9C (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  HRESULT Service; // ebx
  void **v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64); // rsi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64); // rdi
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64); // rsi
  __int64 v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 21) )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, (struct IBindCtx *)a2);
    Service = wil::ShellBindContextHelper::SetNamedBoolean(
                (wil::ShellBindContextHelper *)&ppbc,
                L"HeterogeneousContextMenu");
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IContextMenu **))(**((_QWORD **)this + 21) + 24LL))(
                  *((_QWORD *)this + 21),
                  ppbc,
                  &BHID_SFUIObject,
                  &GUID_000214e4_0000_0000_c000_000000000046,
                  a2);
      if ( Service >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
        {
          v15 = 0LL;
          v6 = *(void ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v15, &v14);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
          Service = IUnknown_QueryService(
                      (IUnknown *)*a2,
                      (const GUID *const)&SID_CtxQueryAssociations,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      v6);
          if ( Service < 0 )
            goto LABEL_14;
          v14 = 0LL;
          v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*((_QWORD *)this + 23);
          v8 = **v7;
          v9 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v14, &v13);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
          Service = v8(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, v9);
          if ( Service >= 0 )
          {
            v13 = 0LL;
            v10 = v14;
            v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL);
            v12 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v13, v17);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
            Service = v11(v10, v12);
            if ( Service >= 0 )
              Service = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v13);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
          if ( Service < 0 )
LABEL_14:
            SafeRelease<IContextMenu>(a2);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
