/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x180066E70
 * Callers:
 *     CFadeTask_CreateInstance @ 0x180066CD0 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18066FB30 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CFadeTask@@AEAA@XZ @ 0x180066E40 (--1CFadeTask@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFadeTask::~CFadeTask(this);
    operator delete(this, 0x40uLL);
  }
  return v2;
}
