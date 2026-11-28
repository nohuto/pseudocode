/*
 * XREFs of StgCopyFileToStream @ 0x1805EB6FC
 * Callers:
 *     ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1805E84A0 (-_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StgCopyFileToStream(const WCHAR *a1, __int64 a2)
{
  HRESULT v3; // ebx
  IStream *v5; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateStreamOnFileEx(a1, 0x20u, 0, 0, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IStream *, __int64, __int64, _QWORD, _QWORD))v5->lpVtbl->CopyTo)(
           v5,
           a2,
           -1LL,
           0LL,
           0LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
