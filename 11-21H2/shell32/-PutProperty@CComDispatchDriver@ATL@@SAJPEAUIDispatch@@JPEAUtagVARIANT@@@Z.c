/*
 * XREFs of ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1805503AC
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C294 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComDispatchDriver::PutProperty(struct IDispatch *a1, unsigned int a2, struct tagVARIANT *a3)
{
  __int64 result; // rax
  __int16 v6; // ax
  int v7; // [rsp+20h] [rbp-68h]
  _QWORD v8[2]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+64h] [rbp-24h]
  int v11; // [rsp+68h] [rbp-20h] BYREF

  if ( !a3 )
    return 2147500035LL;
  if ( !a1 )
    return 2147942487LL;
  v8[0] = a3;
  v9 = 1;
  v10 = 1;
  v8[1] = &v11;
  v6 = a3->vt - 9;
  v11 = -3;
  if ( (v6 & 0xFFFB) != 0 && (a3->vt & 0x6000) == 0
    || (result = ((__int64 (__fastcall *)(struct IDispatch *, _QWORD, GUID *, __int64, __int16, _QWORD *, _QWORD, _QWORD, _QWORD))a1->lpVtbl[2].QueryInterface)(
                   a1,
                   a2,
                   &GUID_NULL,
                   1024LL,
                   8,
                   v8,
                   0LL,
                   0LL,
                   0LL),
        (int)result < 0) )
  {
    LOWORD(v7) = 4;
    return ((__int64 (__fastcall *)(struct IDispatch *, _QWORD, GUID *, __int64, int, _QWORD *, _QWORD, _QWORD, _QWORD))a1->lpVtbl[2].QueryInterface)(
             a1,
             a2,
             &GUID_NULL,
             1024LL,
             v7,
             v8,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
