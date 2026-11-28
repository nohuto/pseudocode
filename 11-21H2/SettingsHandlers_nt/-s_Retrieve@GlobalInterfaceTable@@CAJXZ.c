/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180181078
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18017F438 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FCB0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180180A80 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 GlobalInterfaceTable::s_Retrieve(void)
{
  HRESULT Instance; // ebx
  LPVOID v1; // rcx
  signed __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  Instance = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    v3 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&v3);
    v1 = (LPVOID)v3;
    if ( Instance >= 0 )
    {
      v1 = (LPVOID)v3;
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
              v3,
              0LL) )
        v1 = 0LL;
    }
    if ( v1 )
    {
      v3 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
    }
  }
  return (unsigned int)Instance;
}
