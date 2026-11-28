/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x180045BEC
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x180045920 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18004640C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(MetadataLayout *this)
{
  *(_QWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
}
