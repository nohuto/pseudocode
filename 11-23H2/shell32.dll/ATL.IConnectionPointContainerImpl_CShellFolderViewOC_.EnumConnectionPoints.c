/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(
        struct IUnknown *a1,
        _QWORD *a2)
{
  _QWORD *v5; // rax
  __int64 (__fastcall ***v6)(void *, GUID *, _QWORD *); // rbx
  __int64 v7; // r14
  int v8; // edi
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  void *v11; // rsp
  __int64 *v12; // rdx
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // r8
  int v17; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp+8h] BYREF

  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = 0LL;
  v5 = operator new(0x40uLL);
  v6 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[4] = 0LL;
    v5[3] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 12) = 0;
    *v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_180827B18);
    CShellFolderViewOC::GetConnMap(&v17);
    v7 = v17;
    v18 = 0LL;
    if ( (unsigned int)v17 > 8 * (unsigned __int64)(unsigned int)v17 )
    {
      v8 = -2147024362;
LABEL_22:
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
LABEL_23:
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v18);
      return (unsigned int)v8;
    }
    v9 = (unsigned int)(8 * v17);
    if ( (unsigned int)(8 * v17) <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)(8 * v17)) )
    {
      v10 = v9 + 15;
      if ( v9 + 15 < v9 )
      {
        v10 = 0xFFFFFFFFFFFFFF0LL;
      }
      v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
      v12 = (__int64 *)&v17;
    }
    else
    {
      if ( v9 + 16 < v9 || (v13 = malloc(v9 + 16)) == 0LL )
      {
LABEL_21:
        v8 = -2147024882;
        goto LABEL_22;
      }
      *v13 = 0LL;
      v12 = v13 + 2;
      v18 = v13;
    }
    if ( v12 )
    {
      v14 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v15 = *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1LL )
      {
        v16 = v12;
        do
        {
          ++v14;
          *v16++ = (__int64)a1 + v15;
          v15 = *v14;
        }
        while ( *v14 != -1 );
      }
      v8 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             (__int64)v6,
             v12,
             (__int64)&v12[v7],
             a1,
             3);
      if ( v8 >= 0 )
      {
        v8 = (**v6)(v6, &IID_IEnumConnectionPoints, a2);
        if ( v8 >= 0 )
        {
          goto LABEL_23;
        }
      }
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  return 2147942414LL;
}
