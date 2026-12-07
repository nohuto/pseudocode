/*
 * XREFs of ??1?$CTextObjectGeneratedT@VCTextObject@@VCResource@@@@MEAA@XZ
 * Callers:
 *     ??1CCompositionTextLine@@MEAA@XZ
 *     ??_ECCompositionGlyphRun@@MEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CTextObjectGeneratedT<CTextObject,CResource>::~CTextObjectGeneratedT<CTextObject,CResource>(
        struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[10]);
  this[10] = 0LL;
  CResource::~CResource((CResource *)this);
}
