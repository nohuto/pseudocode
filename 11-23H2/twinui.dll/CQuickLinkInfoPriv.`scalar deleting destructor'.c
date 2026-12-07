/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z
 * Callers:
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete((__int64)this);
  return this;
}
