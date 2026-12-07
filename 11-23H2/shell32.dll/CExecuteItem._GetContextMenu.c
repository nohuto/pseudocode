/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  HRESULT Service; // ebx
  __int64 *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rsi
  __int64 *v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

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
          v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             (__int64)&v15,
                             &v14);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
          Service = IUnknown_QueryService(
                      (IUnknown *)*a2,
                      (const GUID *const)&SID_CtxQueryAssociations,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      (void **)v6);
          if ( Service < 0 )
          {
            goto LABEL_14;
          }
          v14 = 0LL;
          v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 23);
          v8 = **v7;
          v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             (__int64)&v14,
                             &v13);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
          Service = v8(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, v9);
          if ( Service >= 0 )
          {
            v13 = 0LL;
            v10 = v14;
            v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
            v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                (__int64)&v13,
                                &v17);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
            Service = v11(v10, v12);
            if ( Service >= 0 )
            {
              Service = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v13);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
          if ( Service < 0 )
          {
LABEL_14:
            SafeRelease<IContextMenu>((__int64 *)a2);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
