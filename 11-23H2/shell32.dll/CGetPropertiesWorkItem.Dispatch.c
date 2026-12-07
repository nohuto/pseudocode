/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyStoreCache **v3; // rsi
  CStatusBarModuleInner **v5; // rbx
  CStatusBarModuleInner **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  v3 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) )
  {
    v5 = (CStatusBarModuleInner **)((char *)this + 64);
    v6 = (CStatusBarModuleInner **)((char *)this + 64);
    if ( *((_QWORD *)this + 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &StatusBarModule_GetPropertiesWorkItemDispatch_Start,
          a3,
          1u,
          &v10);
      }
      CStatusBarModuleInner::OnPropertiesFetched(*v5, (const struct _tagpropertykey *)((char *)this + 108), *v3);
      v6 = v5;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v7, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop, v8, 1u, &v10);
        v6 = v5;
      }
    }
  }
  else
  {
    v6 = (CStatusBarModuleInner **)((char *)this + 64);
  }
  *v6 = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v3, 0LL);
  return 0LL;
}
