/*
 * XREFs of ?throw_last_error@winrt@@YAXXZ
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     GetLastError_0
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this)
{
  signed int LastError_0; // eax

  LastError_0 = GetLastError_0();
  if ( LastError_0 > 0 )
  {
    LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
  }
  winrt::throw_hresult(LastError_0);
}
