/*
 * XREFs of ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     DxgkSetPowerComponentResidencyCB
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentResidencyCB(DXGADAPTER *this, unsigned int a2, ULONGLONG a3)
{
  ULONG v5; // edi
  int v6; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 3465) )
  {
    v5 = (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1520);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        v6 = (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1520);
        McTemplateK0pqx_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentResidencyCB, a3, this, v6, a3);
      }
    }
    *(_QWORD *)(520LL * v5 + *((_QWORD *)this + 378) + 376) = a3;
    PoFxSetComponentResidency(*((POHANDLE *)this + 379), v5, a3);
  }
}
