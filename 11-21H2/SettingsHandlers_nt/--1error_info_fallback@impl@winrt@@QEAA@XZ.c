/*
 * XREFs of ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x18012AE0C
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x18012E160 (-Release@error_info_fallback@impl@winrt@@UEAAIXZ.c)
 * Callees:
 *     WINRT_IMPL_GetProcessHeap @ 0x1800102D7 (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x1800102E3 (WINRT_IMPL_HeapFree.c)
 */

void __fastcall winrt::impl::error_info_fallback::~error_info_fallback(
        winrt::impl::error_info_fallback *this,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // rdi
  int v4; // ebx
  int v6; // eax
  HANDLE ProcessHeap; // rax

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  v4 = -1;
  if ( !v3 )
  {
LABEL_5:
    v4 = _InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock);
    if ( !v4 )
      return;
    goto LABEL_9;
  }
  v6 = _InterlockedDecrement(v3 + 6);
  if ( !v6 )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v3);
LABEL_4:
    *((_QWORD *)this + 3) = 0LL;
    goto LABEL_5;
  }
  if ( v6 >= 0 )
    goto LABEL_4;
  _o_terminate(this, a2, a3);
  __debugbreak();
LABEL_9:
  if ( v4 < 0 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18012AE8DLL);
  }
}
