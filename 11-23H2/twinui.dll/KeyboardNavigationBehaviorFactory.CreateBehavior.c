/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ
 *     ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ
 *     ??$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        const unsigned __int16 *a2,
        struct IDuiBehavior **a3)
{
  unsigned int v5; // edi
  IImmersiveRawInputTouchNotification *v6; // rbx
  IImmersiveRawInputTouchNotification *v8; // [rsp+30h] [rbp-19h] BYREF
  WCHAR v9[8]; // [rsp+38h] [rbp-11h] BYREF
  WCHAR String2[12]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[16]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  wcscpy(String2, L"OneShotStop");
  v5 = -2147023728;
  wcscpy(v11, L"GroupNavigation");
  wcscpy(v9, L"TabJump");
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
        {
          goto LABEL_15;
        }
      }
      return v5;
    }
    Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(&v8);
  }
  v6 = v8;
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(IImmersiveRawInputTouchNotification *, GUID *, struct IDuiBehavior **))v8)(
           v8,
           &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
           a3);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v6 )
  {
LABEL_15:
    (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
