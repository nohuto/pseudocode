/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18054DB50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800D5DC4 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18054B738 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x18054BA70 (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPo.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18054F854 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x180552028 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  _QWORD *v5; // rax
  __int64 (__fastcall ***v6)(void *, GUID *, _QWORD *); // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // edi
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  void *v12; // rsp
  int *v13; // rdx
  _QWORD *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rax
  int *v17; // r8
  int v18; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp+8h] BYREF

  if ( !a2 )
    return 2147500035LL;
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
    _InterlockedIncrement(&dword_1807585F8);
    CShellFolderViewOC::GetConnMap(&v18);
    v8 = v18;
    v19 = 0LL;
    if ( (unsigned int)v18 > 8 * (unsigned __int64)(unsigned int)v18 )
    {
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
      v9 = -2147024362;
LABEL_22:
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v19);
      return (unsigned int)v9;
    }
    v10 = (unsigned int)(8 * v18);
    if ( (unsigned int)(8 * v18) <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)(8 * v18), v7) )
    {
      v11 = v10 + 15;
      if ( v10 + 15 < v10 )
        v11 = 0xFFFFFFFFFFFFFF0LL;
      v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
      v13 = &v18;
    }
    else
    {
      if ( v10 + 16 < v10 || (v14 = malloc(v10 + 16)) == 0LL )
      {
LABEL_21:
        ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
        v9 = -2147024882;
        goto LABEL_22;
      }
      *v14 = 0LL;
      v13 = (int *)(v14 + 2);
      v19 = v14;
    }
    if ( v13 )
    {
      v15 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v16 = *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1LL )
      {
        v17 = v13;
        do
        {
          ++v15;
          *(_QWORD *)v17 = a1 + v16;
          v17 += 2;
          v16 = *v15;
        }
        while ( *v15 != -1 );
      }
      v9 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             v6,
             v13,
             &v13[2 * v8],
             a1,
             3);
      if ( v9 < 0 || (v9 = (**v6)(v6, &IID_IEnumConnectionPoints, a2), v9 < 0) )
        ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  return 2147942414LL;
}
