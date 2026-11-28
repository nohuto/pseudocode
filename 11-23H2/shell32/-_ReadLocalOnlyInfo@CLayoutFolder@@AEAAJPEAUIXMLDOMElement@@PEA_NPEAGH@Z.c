/*
 * XREFs of ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x1803F0658
 * Callers:
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803EF198 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1803EF5D8 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringToOS@@YAKPEBG@Z @ 0x1803EE904 (-StringToOS@@YAKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_ReadLocalOnlyInfo(
        CLayoutFolder *this,
        struct IXMLDOMElement *a2,
        bool *a3,
        unsigned __int16 *a4,
        UINT cchBuf)
{
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  int v9; // r14d
  unsigned int (__fastcall *v10)(BSTR, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v11)(BSTR, OLECHAR *, VARIANTARG *); // rdi
  DWORD v12; // eax
  OLECHAR *v14; // [rsp+20h] [rbp-50h]
  OLECHAR *v15; // [rsp+20h] [rbp-50h]
  BSTR v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  AddRef = a2->lpVtbl[12].AddRef;
  v16 = SysAllocString(L"localonly");
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMElement *, BSTR, __int64 *))AddRef)(a2, v16, &v17);
  SysFreeString(v16);
  if ( !v9 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, BSTR *))v17)(
           v17,
           &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
           &v16);
    if ( v9 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v10 = *(unsigned int (__fastcall **)(BSTR, OLECHAR *, VARIANT *))(*(_QWORD *)v16 + 352LL);
      v14 = SysAllocString(L"alternatetargetrelative");
      LOBYTE(v10) = v10(v16, v14, &varIn) == 0;
      SysFreeString(v14);
      if ( (_BYTE)v10 )
      {
        *a3 = 1;
        memset(&pvarg, 0, sizeof(pvarg));
        v11 = *(unsigned int (__fastcall **)(BSTR, OLECHAR *, VARIANTARG *))(*(_QWORD *)v16 + 352LL);
        v15 = SysAllocString(L"LocalOnlyOS");
        LOBYTE(v11) = v11(v16, v15, &pvarg) == 0;
        SysFreeString(v15);
        if ( (_BYTE)v11 )
        {
          v12 = StringToOS(pvarg.bstrVal);
          *a3 = IsOS(v12);
          VariantClear(&pvarg);
        }
        if ( a4 )
          VariantToString(&varIn, a4, cchBuf);
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
