/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x180408304
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x180407AD0 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  _WORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-24h] BYREF

  *a3 = 0;
  v5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v9, 2LL, v10);
  if ( !v6 )
  {
    if ( v9[0] == 65534 )
    {
      v6 = -2147024809;
    }
    else
    {
      if ( v9[0] == 65279 )
      {
        v5 = 2LL;
        v7 = 1;
      }
      else
      {
        v7 = 0;
      }
      *a3 = v7;
      v6 = 0;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v5, 0LL, 0LL);
  return v6;
}
