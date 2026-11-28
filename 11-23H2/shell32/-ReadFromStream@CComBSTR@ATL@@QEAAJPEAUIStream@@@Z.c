/*
 * XREFs of ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1805F1490
 * Callers:
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1805F166C (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComBSTR::ReadFromStream(BSTR *this, struct IStream *a2)
{
  int v5; // eax
  struct IStreamVtbl *lpVtbl; // rcx
  int v7; // r15d
  int v8; // edi
  unsigned int v9; // edx
  BSTR v10; // rax
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+34h] [rbp-1Ch] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SysFreeString(*this);
  *this = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->lpVtbl->Seek)(a2, 0LL, 1LL, &v14);
  lpVtbl = a2->lpVtbl;
  v7 = v5;
  v12 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, int *))lpVtbl->Read)(a2, &v11, 4LL, &v12);
  if ( v8 < 0 )
    goto LABEL_18;
  if ( v12 != 4 || (v9 = v11, v11 < 2) )
  {
    v8 = -2147467259;
    goto LABEL_18;
  }
  if ( v11 > 0x100000 )
  {
    v8 = -2147024891;
    goto LABEL_18;
  }
  v11 -= 2;
  v10 = SysAllocStringByteLen(0LL, v9 - 2);
  *this = v10;
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_18;
  }
  v8 = ((__int64 (__fastcall *)(struct IStream *, BSTR, _QWORD, int *))a2->lpVtbl->Read)(a2, v10, v11, &v12);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v12 != v11 )
  {
LABEL_14:
    v8 = -2147467259;
    goto LABEL_15;
  }
  v8 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64, int *))a2->lpVtbl->Read)(a2, v13, 2LL, &v12);
  if ( v8 < 0 )
  {
LABEL_15:
    SysFreeString(*this);
    *this = 0LL;
LABEL_18:
    if ( v7 >= 0 )
      ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v14, 0LL, 0LL);
    return (unsigned int)v8;
  }
  if ( v12 != 2 )
    goto LABEL_14;
  return (unsigned int)v8;
}
