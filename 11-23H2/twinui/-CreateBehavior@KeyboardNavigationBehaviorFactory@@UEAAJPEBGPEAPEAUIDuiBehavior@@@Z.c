/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x18037CFC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x18037B4B0 (--$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VGroupNavigationBehav.c)
 *     ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x18037B600 (--$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotStopBehavior@@@12.c)
 *     ??$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x18037B6A8 (--$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        const WCHAR *a2,
        struct IDuiBehavior **a3)
{
  unsigned int v5; // edi
  IImmersiveRawInputTouchNotification *v6; // rbx
  IImmersiveRawInputTouchNotification *v8; // [rsp+30h] [rbp-19h] BYREF
  WCHAR v9[8]; // [rsp+38h] [rbp-11h] BYREF
  WCHAR String2[12]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[16]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  wcscpy((wchar_t *)String2, L"OneShotStop");
  v5 = -2147023728;
  wcscpy((wchar_t *)v11, L"GroupNavigation");
  wcscpy((wchar_t *)v9, L"TabJump");
  if ( CompareStringOrdinal(a2, 12, String2, 12, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<OneShotStopBehavior,>(&v8);
  }
  else
  {
    if ( CompareStringOrdinal(a2, 16, v11, 16, 0) != 2 )
    {
      if ( CompareStringOrdinal(a2, 8, v9, 8, 0) == 2 )
      {
        Microsoft::WRL::Details::Make<TabJumpBehavior,>(&v8);
        v6 = v8;
        v5 = v8
           ? (**(__int64 (__fastcall ***)(IImmersiveRawInputTouchNotification *, GUID *, struct IDuiBehavior **))v8)(
               v8,
               &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
               a3)
           : -2147024882;
        if ( v6 )
          goto LABEL_15;
      }
      return v5;
    }
    Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(&v8);
  }
  v6 = v8;
  if ( v8 )
    v5 = (**(__int64 (__fastcall ***)(IImmersiveRawInputTouchNotification *, GUID *, struct IDuiBehavior **))v8)(
           v8,
           &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
           a3);
  else
    v5 = -2147024882;
  if ( v6 )
LABEL_15:
    (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
