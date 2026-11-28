/*
 * XREFs of ??0CDelegateDropTarget@@QEAA@XZ @ 0x18005A544
 * Callers:
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x18005A438 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ??0CSFToolbar@@IEAA@XZ @ 0x1805C2A90 (--0CSFToolbar@@IEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::CDelegateDropTarget(CDelegateDropTarget *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  return this;
}
