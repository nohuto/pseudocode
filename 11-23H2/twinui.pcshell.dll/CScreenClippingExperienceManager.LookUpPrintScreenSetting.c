/*
 * XREFs of ?LookUpPrintScreenSetting@CScreenClippingExperienceManager@@AEAAXXZ
 * Callers:
 *     ?RegisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 *     CAsyncCallbackWithLambda__lambda_66405e3b8e1056c6c6844002bdbc1d67___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?RequestHotKeys@CScreenClippingExperienceManager@@AEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?UnregisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CScreenClippingExperienceManager::LookUpPrintScreenSetting(CScreenClippingExperienceManager *this)
{
  _DWORD *v2; // rcx
  unsigned __int32 DWORD; // eax
  __int64 v4; // rcx
  unsigned __int32 v5; // edi
  _DWORD *v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-44h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_180850F69, 0LL, 0LL, 2u, &v9);
  }
  v7 = 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Keyboard", L"PrintScreenKeyForSnippingEnabled", &v7);
  v5 = DWORD;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      763LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
      (const char *)DWORD);
  }
  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   v4,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    v12 = 0;
    v8 = v7;
    v11 = 4;
    v10 = &v8;
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_180850F2D, 0LL, 0LL, 3u, &v9);
  }
  if ( v7 || v5 == -2147024894 )
  {
    CScreenClippingExperienceManager::RequestHotKeys(this);
  }
  else
  {
    CScreenClippingExperienceManager::UnregisterForHotKeyHandling(this);
  }
}
