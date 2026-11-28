/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x18040E69C
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18040FC20 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180025C80 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180069948 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DE4C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  const void *v5; // rcx
  int v6; // ebx
  struct IShellFolder *v7; // r14
  unsigned int v8; // r13d
  unsigned int lpVtbl; // r15d
  unsigned int v10; // esi
  HLOCAL v11; // rdi
  const ITEMIDLIST *v12; // rdx
  __int64 v13; // r15
  int v14; // r15d
  unsigned int v16; // [rsp+30h] [rbp-50h]
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-40h]
  unsigned __int16 **v19; // [rsp+48h] [rbp-38h]
  struct IShellFolder *ppv; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v22; // [rsp+60h] [rbp-20h] BYREF

  v19 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v6 = SHGetItemArrayFromDataObj(a2, &v22, (struct _IDA **)&ppv);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = -2147467259;
  v7 = ppv;
  if ( !LODWORD(ppv->lpVtbl) )
    goto LABEL_27;
  v8 = 1;
  v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v5, 64, 1uLL, &hMem);
  if ( v6 < 0 )
    goto LABEL_27;
  lpVtbl = (unsigned int)v7->lpVtbl;
  v16 = (unsigned int)v7->lpVtbl;
  v6 = SHBindToObject(
         0LL,
         (LPCITEMIDLIST)((char *)v7 + HIDWORD(v7->lpVtbl)),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&ppv);
  if ( v6 < 0 )
  {
    v11 = hMem;
    goto LABEL_26;
  }
  v10 = 0;
  v11 = hMem;
  while ( v10 < lpVtbl )
  {
    v21 = 0LL;
    v12 = 0LL;
    if ( v10 == -1 || v10 < LODWORD(v7->lpVtbl) )
      v12 = (const ITEMIDLIST *)((char *)v7 + *((unsigned int *)&v7[1].lpVtbl + v10));
    v6 = DisplayNameOfAsString(ppv, v12, 0x8000u, &v21);
    if ( v6 < 0 )
      goto LABEL_21;
    v13 = -1LL;
    do
      ++v13;
    while ( v21[v13] );
    v14 = v13 + 1;
    hMem = 0LL;
    v18 = v14 + v8;
    if ( is_mul_ok(v14 + v8, 2uLL) )
    {
      v6 = CTLocalAllocPolicy::Realloc(
             &hMem,
             ((v14 + v8) * (unsigned __int128)2uLL) >> 64,
             v11,
             2LL * (v14 + v8),
             &hMem);
      if ( v6 >= 0 )
      {
        v11 = hMem;
        v6 = StringCchCopyW((char *)hMem + 2 * v8 - 2, v14, (char *)v21);
        lpVtbl = v16;
        if ( v6 >= 0 )
        {
          v8 = v18;
          *((_WORD *)v11 + v18 - 1) = 0;
        }
        goto LABEL_21;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    lpVtbl = v16;
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
    ++v10;
    if ( v6 < 0 )
      break;
  }
  ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  if ( v6 < 0 )
  {
LABEL_26:
    LocalFree(v11);
    goto LABEL_27;
  }
  *v19 = (unsigned __int16 *)v11;
  if ( a4 )
    *a4 = lpVtbl;
LABEL_27:
  ReleaseStgMediumHGLOBAL(v5, &v22);
  return (unsigned int)v6;
}
