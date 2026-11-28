/*
 * XREFs of ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18061B52C
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18061AD50 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateAdvancedDlgEventListener(const struct _GUID *a1, void **a2)
{
  struct _GUID *v3; // rax
  unsigned int v4; // ebx
  const struct _GUID *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = (struct _GUID *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v3;
  if ( v3 )
  {
    *(_QWORD *)&v3[1].Data1 = 0LL;
    *(_QWORD *)&v3->Data1 = &CAdvancedDlgEventListener::`vftable'{for `IRegTreeOptionsEventListener'};
    *(_QWORD *)v3->Data4 = &CAdvancedDlgEventListener::`vftable'{for `CObjectWithSite'};
    *(_DWORD *)v3[1].Data4 = 1;
    v6 = v3;
    v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))&v3->Data1)(
           v3,
           &GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e,
           a2);
  }
  else
  {
    v6 = 0LL;
    v4 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return v4;
}
