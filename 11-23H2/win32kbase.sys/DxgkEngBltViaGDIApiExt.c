/*
 * XREFs of ?DxgkEngBltViaGDIApiExt@@YAHPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEBUtagRECT@@2QEAXIIIEEIP6AX22PEAU3@2II@ZP6AH4422@Z@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DxgkEngBltViaGDI
 */

__int64 __fastcall DxgkEngBltViaGDIApiExt(
        const struct _D3DKMT_PRESENT *a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( qword_1C028C510 && (int)qword_1C028C510() >= 0 )
  {
    return (unsigned int)DxgkEngBltViaGDI((__int64)a1);
  }
  return v4;
}
