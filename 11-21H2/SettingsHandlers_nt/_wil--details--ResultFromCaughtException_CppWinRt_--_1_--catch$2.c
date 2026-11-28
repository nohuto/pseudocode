/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$2 @ 0x180243F91
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180017474 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 160) = 1;
  v5 = *(wil **)(a2 + 144);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v5 )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 152), v6 + 24, a4);
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v6 + 32);
  return 0LL;
}
