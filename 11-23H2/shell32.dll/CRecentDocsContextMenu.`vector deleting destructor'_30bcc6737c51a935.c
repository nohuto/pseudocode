/*
 * XREFs of ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECRecentDocsContextMenu@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRecentDocsContextMenu *__fastcall CRecentDocsContextMenu::`vector deleting destructor'(
        CRecentDocsContextMenu *this,
        char a2)
{
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
