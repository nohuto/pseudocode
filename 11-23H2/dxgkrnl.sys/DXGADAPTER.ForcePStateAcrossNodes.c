/*
 * XREFs of ?ForcePStateAcrossNodes@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ?ForcePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXI@Z
 */

void __fastcall DXGADAPTER::ForcePStateAcrossNodes(DXGADAPTER *this, unsigned __int32 a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < *((_DWORD *)this + 1060); ++i )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::ForcePState((KSPIN_LOCK *)(248LL * i + *((_QWORD *)this + 529) + 136LL), a2);
  }
}
