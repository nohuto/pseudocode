/*
 * XREFs of ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 * Callers:
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_3
 *     DPA_DeletePtr
 *     DPA_Search
 *     SHGetIDListFromObject
 */

__int64 __fastcall CScopeDialog::_RemoveItemFromDataObjectsAndBasket(
        CScopeDialog *this,
        struct IShellItem *a2,
        int *a3)
{
  int Related; // ebx
  int v7; // eax
  PVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPBC v12; // r14
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF

  Related = IsAutoList(a2, (struct ICompositionProcessor *)a2, (int *)&ppv);
  if ( Related >= 0 )
  {
    if ( !(_DWORD)ppv || IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      Related = CoCreateInstance(
                  &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                  0LL,
                  1u,
                  &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                  &ppv);
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64))(*(_QWORD *)ppv + 64LL))(
                    ppv,
                    a2,
                    1LL);
        if ( Related >= 0 )
        {
          Related = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, int *))(**((_QWORD **)this + 19) + 104LL))(
                      *((_QWORD *)this + 19),
                      ppidl,
                      0LL,
                      a3);
          if ( Related >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 15) + 40LL))(
              *((_QWORD *)this + 15),
              a2);
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      Related = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
      if ( Related >= 0 )
      {
        v7 = DPA_Search(*((HDPA *)this + 20), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0);
        if ( v7 != -1 )
        {
          v8 = DPA_DeletePtr(*((HDPA *)this + 20), v7);
          CoTaskMemFree(v8);
          Related = BindCtx_CreateWithObjectParam_3(v10, v9, (LPBC *)&v14);
          if ( Related >= 0 )
          {
            v12 = (LPBC)v14;
            Related = GetRelatedItem<IIdentityName>(
                        (__int64)a2,
                        v14,
                        v11,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &ppv);
            if ( Related >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15), ppv);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)Related;
}
