/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800474E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180047568 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IUnknown **v1; // rdi
  struct IPropertyStoreCache *v3; // r8
  CStatusBarModuleInner *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (struct IUnknown **)((char *)this + 136);
  v3 = (struct IPropertyStoreCache *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = (CStatusBarModuleInner *)*((_QWORD *)this + 8);
    if ( v4 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v4, &StatusBarModule_GetPropertiesWorkItemDispatch_Start, v3, 1LL, v8);
        v3 = (struct IPropertyStoreCache *)*((_QWORD *)this + 17);
        v4 = (CStatusBarModuleInner *)*((_QWORD *)this + 8);
      }
      CStatusBarModuleInner::OnPropertiesFetched(v4, (const struct _tagpropertykey *)((char *)this + 108), v3);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v5, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop, v6, 1LL, v8);
    }
  }
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v1, 0LL);
  return 0LL;
}
