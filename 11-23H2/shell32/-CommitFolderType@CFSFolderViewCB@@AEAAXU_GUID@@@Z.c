/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18056E6A0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2F70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18056EC9C (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18001CBF0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  const ITEMIDLIST *v4; // rax
  void *v5; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR value[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( !IsEqualGUID(&FOLDERTYPEID_Invalid, a2) )
  {
    v4 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 144LL))(*((_QWORD *)this + 11));
    if ( SHGetViewStatePropertyBag(v4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      *(struct _GUID *)value = *a2;
      if ( (int)_GetOrCreateFolderTypeDescription(
                  (struct _GUID *)value,
                  &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                  &v5) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v5 + 48LL))(v5, value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value[0]);
          CoTaskMemFree((LPVOID)value[0]);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 176LL))(*((_QWORD *)this + 11));
}
