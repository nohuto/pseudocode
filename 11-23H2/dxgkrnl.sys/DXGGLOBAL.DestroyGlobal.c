/*
 * XREFs of ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 * Callers:
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void DXGGLOBAL::DestroyGlobal(void)
{
  if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    (***(void (__fastcall ****)(_QWORD, __int64))&DXGGLOBAL::m_pGlobal)(*(_QWORD *)&DXGGLOBAL::m_pGlobal, 1LL);
    *(_QWORD *)&DXGGLOBAL::m_pGlobal = 0LL;
  }
}
