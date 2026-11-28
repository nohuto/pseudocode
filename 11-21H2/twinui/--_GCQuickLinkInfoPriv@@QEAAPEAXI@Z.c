/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18037E308
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18037E338 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18037FCE8 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x18037E2D8 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this);
  return this;
}
