/*
 * XREFs of ??1CRichPreviewThreadData@@AEAA@XZ @ 0x18052ED5C
 * Callers:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18052F5E0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805304DC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CRichPreviewThreadData::~CRichPreviewThreadData(CRichPreviewThreadData *this)
{
  *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
  if ( *((_QWORD *)this + 5) )
    CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
}
