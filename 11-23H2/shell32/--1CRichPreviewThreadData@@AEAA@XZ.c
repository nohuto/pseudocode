/*
 * XREFs of ??1CRichPreviewThreadData@@AEAA@XZ @ 0x1805C874C
 * Callers:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1805C8FB0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805C9EB0 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CRichPreviewThreadData::~CRichPreviewThreadData(CRichPreviewThreadData *this)
{
  *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
  if ( *((_QWORD *)this + 5) )
    CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
}
