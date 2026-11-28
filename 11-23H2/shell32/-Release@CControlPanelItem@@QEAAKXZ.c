/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x18051B5B8
 * Callers:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1805198DC (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x18051E0F0 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1805A78FC (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelItem@@AEAA@XZ @ 0x180519968 (--1CControlPanelItem@@AEAA@XZ.c)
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
