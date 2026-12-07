/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 * Callees:
 *     ??1CCDBurnTaskInfo@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v2 && this )
  {
    CCDBurnTaskInfo::~CCDBurnTaskInfo((LPVOID *)this);
    operator delete(this);
  }
  return v2;
}
