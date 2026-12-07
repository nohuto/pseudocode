/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z
 * Callers:
 *     DataObj_SaveToFile
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IUnknown_SupportsInterface
 */

__int64 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  unsigned int v3; // ebx
  _BYTE v7[80]; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  if ( *((_QWORD *)a3 + 2)
    || !FindWindowW(L"VslToolTipWindow", 0LL)
    || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IDataObjectAsyncCapability)
    || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IPersist) )
  {
    return 1LL;
  }
  LOBYTE(v3) = ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v7, 1LL) != -2147467263;
  return v3;
}
