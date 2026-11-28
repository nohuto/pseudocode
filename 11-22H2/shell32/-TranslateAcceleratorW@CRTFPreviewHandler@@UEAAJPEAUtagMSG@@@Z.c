/*
 * XREFs of ?TranslateAcceleratorW@CRTFPreviewHandler@@UEAAJPEAUtagMSG@@@Z @ 0x180407EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRTFPreviewHandler::TranslateAcceleratorW(CRTFPreviewHandler *this, struct tagMSG *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 13);
  result = 1LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  return result;
}
