/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x180040A68
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x180041420 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800414BC (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(MetadataLayout *this)
{
  *(_QWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
}
