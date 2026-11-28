/*
 * XREFs of _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x180115FE8
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_3e8fb796d8558a0099281f478115428e___ @ 0x180355110 (EnumWindowsHelpers--LambdaEnumWindowsProc__lambda_3e8fb796d8558a0099281f478115428e___.c)
 * Callees:
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180064164 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800D1624 (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670b9283___ @ 0x180354F64 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1803558DC (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x180355EF4 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x180356614 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

char __fastcall lambda_3e8fb796d8558a0099281f478115428e_::operator()(CGlobalRudeWindowManager **a1, HWND a2)
{
  int v3; // eax
  wil *v4; // rcx
  CGlobalRudeWindowManager *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF
  HWND v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v16 = a2;
  try
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 100) + 80LL))(*((_QWORD *)*a1 + 100));
  }
  catch ( ... )
  {
    *(_DWORD *)a1[4] = wil::ResultFromCaughtException(v4);
    return 0;
  }
  if ( !v3
    || CGlobalRudeWindowManager::IsWindowCloaked(*a1, v16)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 136LL))(*((_QWORD *)*a1 + 100), v16)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 168LL))(*((_QWORD *)*a1 + 100), v16)
    || CGlobalRudeWindowManager::IsUsingPositioner((__int64)*a1, (__int64)v16, 6) )
  {
    return 1;
  }
  v5 = *a1;
  v6 = (_QWORD *)((char *)*a1 + 656);
  v7 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         v6,
         &v16);
  do
  {
    v8 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
           v6,
           &v17,
           v7);
    if ( v9 == *v8 )
      goto LABEL_12;
  }
  while ( *(_QWORD *)(v9 + 16) != v10 );
  if ( v9 != *v6 )
  {
    v14[0] = a1[1];
    v14[1] = &v16;
    v14[2] = v5;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670b9283___(
      v5,
      a1[2],
      v10,
      *(_QWORD *)a1[3],
      v14);
    return 1;
  }
LABEL_12:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v5 + 100) + 64LL))(*((_QWORD *)v5 + 100), v10)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 144LL))(
          *((_QWORD *)*a1 + 100),
          v16) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)*a1 + 100) + 112LL))(
            *((_QWORD *)*a1 + 100),
            v16,
            0LL);
    if ( v17 )
    {
      v11 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](a1[1], &v17);
      v12 = v11;
      if ( *(_DWORD *)(v11 + 16) )
        return 1;
      if ( *(_QWORD *)v11 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 32LL))(
                *((_QWORD *)*a1 + 100),
                v16) )
          *(_DWORD *)(v12 + 16) = 2;
      }
      else
      {
        *(_QWORD *)v11 = v16;
      }
    }
    return 1;
  }
  return 1;
}
