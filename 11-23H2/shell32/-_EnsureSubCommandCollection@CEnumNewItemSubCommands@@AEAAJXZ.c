/*
 * XREFs of ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x18001ED7C
 * Callers:
 *     ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18001ED20 (-Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001EE00 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumNewItemSubCommands::_EnsureSubCommandCollection(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2)
{
  int Instance; // ebx
  struct IObjectCollection *v5; // [rsp+20h] [rbp-18h] BYREF

  Instance = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance((int)this, a2, (void **)&v5);
    if ( Instance >= 0 )
    {
      Instance = CEnumNewItemSubCommands::_CreateSubCommands(this, v5);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, char *))v5->lpVtbl->QueryInterface)(
                     v5,
                     &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                     (char *)this + 32);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v5);
  }
  return (unsigned int)Instance;
}
