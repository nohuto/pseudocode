/*
 * XREFs of ??1CRichPreviewThreadData@@AEAA@XZ
 * Callers:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 */

void __fastcall CRichPreviewThreadData::~CRichPreviewThreadData(CRichPreviewThreadData *this)
{
  *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
  if ( *((_QWORD *)this + 5) )
  {
    CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
  }
}
