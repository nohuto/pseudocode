/*
 * XREFs of ??_GDXGCONTEXT@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??1DXGCONTEXT@@QEAA@XZ
 */

DXGCONTEXT *__fastcall DXGCONTEXT::`scalar deleting destructor'(DXGCONTEXT *P)
{
  DXGCONTEXT::~DXGCONTEXT(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
