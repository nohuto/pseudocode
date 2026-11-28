/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180418948
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180418808 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _ValidateUri(struct IUri *a1)
{
  int v2; // ebx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IUri *, LPCWCH *))a1->GetSchemeName)(a1, &lpString1);
  if ( v2 )
  {
    if ( v2 >= 0 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v2 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v2 = ((__int64 (__fastcall *)(struct IUri *, int *))a1->GetProperties)(a1, &v4);
      if ( v2 >= 0 )
      {
        if ( (v4 & 0x141) != 0x141 || (v4 & 0x14080) != 0 )
          v2 = -2147024809;
        else
          v2 = 0;
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return (unsigned int)v2;
}
