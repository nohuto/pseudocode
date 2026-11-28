/*
 * XREFs of ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x18066662C
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180666430 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SaveIsfToStream(struct IShellFolder *a1, struct IStream *a2)
{
  HRESULT v3; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, LPPERSISTSTREAM *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_00000109_0000_0000_c000_000000000046,
         &pPStm);
  if ( v3 >= 0 )
  {
    v3 = OleSaveToStream(pPStm, a2);
    ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
  }
  return (unsigned int)v3;
}
