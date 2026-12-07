/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ
 * Callers:
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??1CFolderTypeDescription@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolderTypeDescription::~CFolderTypeDescription((RTL_SRWLOCK *)this);
    operator delete(this);
  }
  return v2;
}
