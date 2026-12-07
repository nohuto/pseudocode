/*
 * XREFs of ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ
 * Callers:
 *     ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumNewItemSubCommands::_EnsureSubCommandCollection(IUnknown **this, const struct _GUID *a2)
{
  int Instance; // ebx
  struct IObjectCollection *v5; // [rsp+20h] [rbp-18h] BYREF

  Instance = 0;
  if ( !this[4] )
  {
    v5 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v5);
    if ( Instance >= 0 )
    {
      Instance = CEnumNewItemSubCommands::_CreateSubCommands(this, (struct _GUID *)v5);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, IUnknown **))v5->lpVtbl->QueryInterface)(
                     v5,
                     &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                     this + 4);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v5);
  }
  return (unsigned int)Instance;
}
