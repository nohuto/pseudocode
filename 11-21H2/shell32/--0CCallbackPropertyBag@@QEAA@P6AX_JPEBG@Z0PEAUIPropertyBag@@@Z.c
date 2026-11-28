/*
 * XREFs of ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x1800ED048
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C3AF0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180425780 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CCallbackPropertyBag *__fastcall CCallbackPropertyBag::CCallbackPropertyBag(
        CCallbackPropertyBag *this,
        void (*a2)(__int64, const unsigned __int16 *),
        __int64 a3,
        struct IPropertyBag *a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = CDUIViewFrame::s_PropertyWriteCallback;
  *((_QWORD *)this + 4) = a4;
  ((void (__fastcall *)(struct IPropertyBag *, void (*)(__int64, const unsigned __int16 *)))a4->lpVtbl->AddRef)(a4, a2);
  return this;
}
