/*
 * XREFs of ??$SafeRelease@UIPreviewHandlerFrame@@@@YAXPEAPEAUIPreviewHandlerFrame@@@Z @ 0x180407840
 * Callers:
 *     ??1CRTFPreviewHandler@@AEAA@XZ @ 0x180407878 (--1CRTFPreviewHandler@@AEAA@XZ.c)
 *     ?SetSite@CRTFPreviewHandler@@UEAAJPEAUIUnknown@@@Z @ 0x180407E70 (-SetSite@CRTFPreviewHandler@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IPreviewHandlerFrame>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
