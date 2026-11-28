/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C3AF0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800B7340 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180108100 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x1800ED048 (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v13; // ebx
  IUnknown **v15; // rsi
  __int64 v16; // rax
  IUnknown *v17; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rdi
  void *v21; // rcx
  CCallbackPropertyBag *v22; // rax
  void (*v23)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v24; // rsi
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-18h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return (unsigned int)QISearch(this - 6, &stru_18061F2E0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(this - 6, &stru_18061F2E0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
      if ( v11 )
        return (unsigned int)IUnknown_QueryService(*(this - 5), a2, a3, a4);
    }
    v15 = this - 6;
    ppvOut = 0LL;
    v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v16 )
      v17 = v15[12];
    else
      v17 = v15[16];
    v13 = IUnknown_QueryService(v17, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      v19 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
      v20 = v19;
      if ( !v19 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad allocation";
        pExceptionObject[0] = &std::bad_alloc::`vftable';
        throw (std::bad_alloc *)pExceptionObject;
      }
      v21 = ppvOut;
      *(_QWORD *)v19 = &CCallbackPropertyBag::`vftable';
      v19[2] = 1;
      *((_QWORD *)v19 + 2) = v15;
      *((_QWORD *)v19 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
      *((_QWORD *)v19 + 4) = v21;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
      v13 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v20)(v20, a3, a4);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v20 + 16LL))(v20);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    if ( this[28] )
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
               this[28],
               a3,
               a4);
    v13 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      v24 = (v22 = (CCallbackPropertyBag *)operator new(0x28uLL)) != 0LL
          ? CCallbackPropertyBag::CCallbackPropertyBag(v22, v23, (__int64)(this - 6), (struct IPropertyBag *)ppvOut)
          : 0LL;
      this[28] = (IUnknown *)v24;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      v13 = v24 == 0LL ? 0x8007000E : 0;
      if ( v24 )
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
                 this[28],
                 a3,
                 a4);
    }
  }
  return (unsigned int)v13;
}
