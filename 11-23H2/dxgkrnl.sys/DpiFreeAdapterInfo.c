/*
 * XREFs of DpiFreeAdapterInfo
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 *     DpiGetAdapterInfo
 * Callees:
 *     DxgkFreeUnicodeString
 */

void __fastcall DpiFreeAdapterInfo(_BYTE *a1)
{
  if ( *a1 )
  {
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 8));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 24));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 40));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 72));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 88));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 56));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 184));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 200));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 120));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 9);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 216));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 232));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 17);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 18);
  }
}
