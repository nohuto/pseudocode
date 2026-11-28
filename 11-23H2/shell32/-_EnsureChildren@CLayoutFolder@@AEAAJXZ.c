/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803EF198
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EDFB0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EEFF8 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1803EC7B8 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1803EF5D8 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x1803F0658 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_EnsureChildren(HDPA *this)
{
  int v2; // edi
  HDPA v3; // rsi
  __int64 (__fastcall *v4)(HDPA, BSTR, __int64 *); // rdi
  HDPA v5; // rax
  int v6; // esi
  CLayoutFolder *v7; // rcx
  CLayoutFolderChild *v8; // rax
  CLayoutFolderChild *v9; // rbx
  struct IXMLDOMElement *v10; // rcx
  bool v12; // [rsp+30h] [rbp-40h] BYREF
  CLayoutFolderChild *v13; // [rsp+38h] [rbp-38h]
  struct IXMLDOMElement *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  BSTR v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[12] )
  {
    v3 = this[80];
    v4 = *(__int64 (__fastcall **)(HDPA, BSTR, __int64 *))(*(_QWORD *)v3 + 296LL);
    v16 = SysAllocString(L"childpages");
    v2 = v4(v3, v16, &v17);
    SysFreeString(v16);
    if ( !v2 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(v17, &v15);
      if ( !v2 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &cItemGrow);
        if ( v2 >= 0 )
        {
          v5 = DPA_Create(cItemGrow);
          this[12] = v5;
          if ( v5 )
          {
            v2 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= cItemGrow )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v15 + 56LL))(
                     v15,
                     (unsigned int)v6,
                     &v16);
              if ( !v2 )
              {
                v12 = 0;
                v2 = (**(__int64 (__fastcall ***)(BSTR, GUID *, struct IXMLDOMElement **))v16)(
                       v16,
                       &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                       &v14);
                if ( v2 >= 0 )
                {
                  v2 = CLayoutFolder::_ReadLocalOnlyInfo(v7, v14, &v12, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v8 = (CLayoutFolderChild *)operator new(0x10uLL);
                    v9 = v8;
                    v13 = v8;
                    if ( v8 )
                    {
                      v10 = v14;
                      *((_BYTE *)v8 + 8) = v12;
                      *(_QWORD *)v8 = v10;
                      ((void (__fastcall *)(struct IXMLDOMElement *))v10->lpVtbl->AddRef)(v10);
                    }
                    else
                    {
                      v9 = 0LL;
                    }
                    if ( v9 )
                    {
                      if ( DPA_InsertPtr(this[12], 0x7FFFFFFF, v9) == -1 )
                      {
                        v2 = -2147024882;
                        CLayoutFolderChild::`scalar deleting destructor'(v9);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  ((void (__fastcall *)(struct IXMLDOMElement *))v14->lpVtbl->Release)(v14);
                }
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v6;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v2;
}
