/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18004E7C4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18004E56C (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v4; // rax
  const ITEMIDLIST *v5; // rax
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR value[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 144LL))(*((_QWORD *)this + 10));
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      *(struct _GUID *)value = *a2;
      if ( (int)_GetOrCreateFolderTypeDescription(
                  (struct _GUID *)value,
                  &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                  &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v6 + 48LL))(v6, value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value[0]);
          CoTaskMemFree((LPVOID)value[0]);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 176LL))(*((_QWORD *)this + 10));
}
