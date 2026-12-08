/*
 * XREFs of StgCopyFileToStream
 * Callers:
 *     ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall StgCopyFileToStream(const WCHAR *a1, struct IStream *a2)
{
  HRESULT v3; // ebx
  IStream *v5; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateStreamOnFileEx(a1, 0x20u, 0, 0, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IStream *, struct IStream *, __int64, _QWORD, _QWORD))v5->lpVtbl->CopyTo)(
           v5,
           a2,
           -1LL,
           0LL,
           0LL);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))a2->lpVtbl->Commit)(a2, 0LL);
    }
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
