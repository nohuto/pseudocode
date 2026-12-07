/*
 * XREFs of ?SetFocus@CPreviewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 */

signed int __fastcall CPreviewHost::SetFocus(CPreviewHost *this)
{
  CRichPreviewThreadData *v1; // rcx
  signed int result; // eax

  v1 = (CRichPreviewThreadData *)*((_QWORD *)this + 5);
  result = -2147418113;
  if ( v1 )
  {
    return CRichPreviewThreadData::_PostMessageToBGThread(v1, 0x406u, 0LL, 0LL);
  }
  return result;
}
