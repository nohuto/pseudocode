/*
 * XREFs of ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::vAltUnlockNoNullSet(__int64 **this)
{
  __int64 *v1; // rcx
  __int64 v2; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  if ( v1 )
  {
    v3 = 0;
    v2 = *v1;
    HmgDecrementShareReferenceCountEx((__int64)v1, (__int64)&v3);
    if ( v3 )
    {
      GrepDeleteDC(v2, 0x2000000LL);
    }
  }
}
