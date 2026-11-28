/*
 * XREFs of ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803781A4
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18037BDA0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_CreateCustomCommandLinks(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v5);
  if ( (int)result >= 0 && (v5 & 0x200) != 0 )
    return (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, GUID *, char *))(*(_QWORD *)a2 + 56LL))(
             a2,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             (char *)this + 200);
  return result;
}
