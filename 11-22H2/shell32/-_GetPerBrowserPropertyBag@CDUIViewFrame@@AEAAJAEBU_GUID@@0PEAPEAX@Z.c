/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180012C8C
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180012DF0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003D8A0 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // ebx
  HANDLE ProcessHeap; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  void *v13; // rcx
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF

  ppvOut = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v7 )
    v8 = (IUnknown *)*((_QWORD *)this + 13);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 17);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    v12 = v11;
    if ( !v11 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    pExceptionObject[3] = v11;
    v13 = ppvOut;
    *(_QWORD *)v11 = &CCallbackPropertyBag::`vftable';
    v11[2] = 1;
    *((_QWORD *)v11 + 2) = this;
    *((_QWORD *)v11 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
    *((_QWORD *)v11 + 4) = v13;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
    v9 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v12)(v12, a3, a4);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
