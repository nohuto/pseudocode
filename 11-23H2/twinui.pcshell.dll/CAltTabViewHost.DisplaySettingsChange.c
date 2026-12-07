/*
 * XREFs of ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAltTabViewHost::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+24h] [rbp-34h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 152) )
  {
    v6 = 312LL;
LABEL_3:
    v7 = -2147023728;
    goto LABEL_4;
  }
  v9 = *(_QWORD *)(a1 + 176);
  if ( !v9 )
  {
    v6 = 313LL;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v9, &v15);
  if ( v10 < 0 )
  {
    v11 = 316LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( v15 )
  {
    v14 = 1;
    if ( (a3 & 0x20) != 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v14);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          321LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v12);
LABEL_16:
        v7 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(a1 - 8);
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
        v6 = 324LL;
LABEL_4:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
      if ( !v14 )
      {
        goto LABEL_16;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 176);
      v16 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 88LL))(v13, &v16);
      if ( v10 < 0 )
      {
        v11 = 330LL;
        goto LABEL_10;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 152) + 80LL))(
             *(_QWORD *)(a1 + 152),
             0LL,
             &v16);
      if ( v7 < 0 )
      {
        v6 = 331LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
