/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800318A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18005FF30 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // si
  int v6; // ebp
  int v7; // r14d
  int v8; // edi
  int v9; // eax
  HWND v10; // rcx
  __int64 v12; // rcx
  _DWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]

  v4 = a3;
  v5 = a2;
  v6 = (a3 >> 1) & 1 | 2;
  if ( (a3 & 1) == 0 )
    v6 = (a3 >> 1) & 1;
  v7 = (a2 >> 1) & 1 | 2;
  if ( (a2 & 1) == 0 )
    v7 = (a2 >> 1) & 1;
  v8 = v6 ^ v7;
  if ( v6 != v7 )
  {
    if ( (v8 & 2) != 0 )
    {
      SafeRelease<IShellItemArray>(a1 + 736);
      SafeRelease<IShellItemArray>(a1 + 744);
      v12 = *(_QWORD *)(a1 + 520);
      v14 = 0LL;
      v13[1] = v6;
      v13[0] = v7;
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v12 + 24LL))(v12, 8LL, 29184LL, v13);
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>(a1 + 736);
    }
    v9 = *(_DWORD *)(a1 + 480);
    if ( (v9 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 564) |= v8;
    }
    else
    {
      *(_DWORD *)(a1 + 564) = v8;
      v10 = *(HWND *)(a1 + 312);
      *(_DWORD *)(a1 + 480) = v9 | 0x2000;
      PostMessageW(v10, 0x4A3u, 0LL, 0LL);
      v9 = *(_DWORD *)(a1 + 480);
    }
    if ( (v9 & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 328), 2u);
  }
  if ( ((v4 ^ v5) & 0x18) != 0 && (*(_BYTE *)(a1 + 480) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 328), 4u);
  return 0LL;
}
