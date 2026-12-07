/*
 * XREFs of InitAcpiCStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Display_CST
 *     InitAcpi1CStates
 *     InitAcpi2CStates
 */

__int64 __fastcall InitAcpiCStates(__int64 a1)
{
  __int64 v2; // rax
  unsigned int **v3; // rdi
  int inited; // esi
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // r8
  __int64 v7; // r9

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = *(_QWORD *)(a1 + 280);
  v3 = (unsigned int **)(a1 + 528);
  inited = -1073741823;
  if ( (v2 & 0x7F070) != 0 )
  {
    inited = InitAcpi2CStates(a1, v3);
    if ( inited >= 0 )
    {
      goto LABEL_3;
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFF80F8FuLL;
    v2 = *(_QWORD *)(a1 + 280);
  }
  if ( (v2 & 7) == 0 )
  {
    goto LABEL_4;
  }
  inited = InitAcpi1CStates(a1);
  if ( inited < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_4;
  }
LABEL_3:
  inited = 0;
  Display_CST(*v3, v5, v6, v7);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)inited;
}
