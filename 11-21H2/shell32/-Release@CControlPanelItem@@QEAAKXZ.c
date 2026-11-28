/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x18048C05C
 * Callers:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x18048B018 (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x18048CB50 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 * Callees:
 *     ??1CControlPanelItem@@AEAA@XZ @ 0x1800F9DA4 (--1CControlPanelItem@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v2 && this )
  {
    CControlPanelItem::~CControlPanelItem(this);
    operator delete(this);
  }
  return v2;
}
