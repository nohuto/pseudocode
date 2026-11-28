/*
 * XREFs of ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18039439C
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x180391E80 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x180392160 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x180394124 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180394324 (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180503E88 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x18059E2A8 (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::_GetRemoteStream(
        __int64 a1,
        char a2,
        __int64 a3,
        IBindCtx *a4,
        void **a5,
        struct _FILETIME *a6)
{
  HRESULT v8; // ebx
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // r9
  struct IShellItem *v11; // rcx
  int StorageHandlerViaMoniker; // eax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+4Ch] [rbp-14h]

  ppbc = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    ((void (__fastcall *)(IBindCtx *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    v8 = CreateBindCtx(0, &ppbc);
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  v16 = 16;
  v17 = 0LL;
  v18 = 0;
  if ( ((int (__fastcall *)(LPBC, int *))ppbc->lpVtbl->GetBindOptions)(ppbc, &v16) >= 0 )
  {
    HIDWORD(v17) = 0;
    ((void (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v16);
  }
  v11 = *(struct IShellItem **)(a1 + 32);
  if ( (a2 & 2) != 0 )
    StorageHandlerViaMoniker = CreateStorageHandlerViaMoniker(v11, ppbc, v9, v10, a5);
  else
    StorageHandlerViaMoniker = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, void **))v11->lpVtbl->BindToHandler)(
                                 v11,
                                 ppbc,
                                 &BHID_Storage,
                                 &GUID_0000000c_0000_0000_c000_000000000046,
                                 a5);
  v8 = StorageHandlerViaMoniker;
  if ( StorageHandlerViaMoniker >= 0 )
  {
    if ( (a2 & 4) != 0
      && (v8 = IShellItem_VerifyDownloadedItemType(*(struct IShellItem **)(a1 + 32), ppbc, &v14), v8 < 0) )
    {
      v8 = -(v14 != 0) - 2144927679;
    }
    else
    {
      _GetMTime((struct IStream *)*a5, a6);
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  return (unsigned int)v8;
}
