/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18003B5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C60C (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyStoreCache **v3; // rsi
  CStatusBarModuleInner **v5; // rbx
  CStatusBarModuleInner **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (struct IPropertyStoreCache **)((char *)this + 136);
  if ( *((_QWORD *)this + 17) )
  {
    v5 = (CStatusBarModuleInner **)((char *)this + 64);
    v6 = (CStatusBarModuleInner **)((char *)this + 64);
    if ( *((_QWORD *)this + 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &StatusBarModule_GetPropertiesWorkItemDispatch_Start, a3, 1LL, v10);
      CStatusBarModuleInner::OnPropertiesFetched(*v5, (const struct _tagpropertykey *)((char *)this + 108), *v3);
      v6 = v5;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v7, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop, v8, 1LL, v10);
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
