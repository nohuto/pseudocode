/*
 * XREFs of ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18006D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleArea@@MEAA@XZ @ 0x18003F098 (--1CPreviewTitleArea@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CPreviewTitleArea *__fastcall CPreviewTitleArea::`scalar deleting destructor'(CPreviewTitleArea *this, char a2)
{
  CPreviewTitleArea::~CPreviewTitleArea(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
