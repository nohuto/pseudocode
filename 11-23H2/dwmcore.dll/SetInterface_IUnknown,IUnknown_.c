/*
 * XREFs of ??$SetInterface@UIUnknown@@U1@@@YAXAEAPEAUIUnknown@@PEAU0@@Z
 * Callers:
 *     ?HrInit@CBitmapLock@@QEAAJPEAVIBitmapUnlock@@IIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@_NPEAUIUnknown@@@Z
 *     ?HrInit@CClientMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@IPEAXIPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SetInterface<IUnknown,IUnknown>(_QWORD *a1, struct IUnknown *a2)
{
  __int64 result; // rax

  *a1 = a2;
  if ( a2 )
  {
    return ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return result;
}
