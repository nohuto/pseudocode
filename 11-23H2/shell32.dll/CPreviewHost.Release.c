/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CPreviewHost::Release(CPreviewHost *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    operator delete(this);
  }
  return v2;
}
