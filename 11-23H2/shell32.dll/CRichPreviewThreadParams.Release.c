/*
 * XREFs of ?Release@CRichPreviewThreadParams@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRichPreviewThreadParams::Release(CRichPreviewThreadParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CRichPreviewThreadParams::`vftable';
    operator delete(this);
  }
  return v1;
}
