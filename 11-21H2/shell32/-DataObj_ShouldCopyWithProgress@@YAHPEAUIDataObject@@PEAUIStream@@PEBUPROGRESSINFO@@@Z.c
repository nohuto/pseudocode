/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x1804B3130
 * Callers:
 *     DataObj_SaveToFile @ 0x1804B3314 (DataObj_SaveToFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IUnknown_SupportsInterface @ 0x1804B3900 (IUnknown_SupportsInterface.c)
 */

_BOOL8 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  return *((_QWORD *)a3 + 2)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IDataObjectAsyncCapability)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IPersist)
      || ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v6, 1LL) != -2147467263;
}
