/*
 * XREFs of ?throw_last_error@winrt@@YAXXZ @ 0x180115EB4
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801044A8 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18015932C (-resume_apartment_on_threadpool@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-.c)
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180159458 (-resume_background@impl@winrt@@YA@U-$coroutine_handle@X@experimental@std@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18000D920 (GetLastError_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this)
{
  signed int LastError_0; // eax

  LastError_0 = GetLastError_0();
  if ( LastError_0 > 0 )
    LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
  winrt::throw_hresult(LastError_0);
}
