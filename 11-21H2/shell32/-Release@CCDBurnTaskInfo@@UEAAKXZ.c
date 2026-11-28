/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x18052D570
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18052D334 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCDBurnTaskInfo@@QEAA@XZ @ 0x18052D2E8 (--1CCDBurnTaskInfo@@QEAA@XZ.c)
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
