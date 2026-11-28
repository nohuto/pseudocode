/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180218220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E9AB0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::GetTrayRect(CEdgeUiManager *this, struct tagRECT *a2)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // esi
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  LONG v11; // ecx
  LONG v12; // edx
  LONG v13; // eax
  LONG v14; // r8d
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !SetRectEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66D,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( IsRectEmpty((const RECT *)((char *)this + 148)) )
    return 0LL;
  v16 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         *((IUnknown **)this - 16),
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1656LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1657LL;
    goto LABEL_8;
  }
  v8 = *((_DWORD *)this + 122);
  if ( !v8 )
  {
    v11 = DWORD1(v16);
    v12 = *((_DWORD *)this + 37);
    goto LABEL_18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = DWORD1(v16);
    v12 = DWORD2(v16);
    v14 = *((_DWORD *)this + 38);
    v13 = v16;
LABEL_20:
    a2->left = v13;
    a2->top = v11;
    a2->right = v12;
    a2->bottom = v14;
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = DWORD1(v16);
    v12 = DWORD2(v16);
    v13 = *((_DWORD *)this + 39);
LABEL_19:
    v14 = HIDWORD(v16);
    goto LABEL_20;
  }
  if ( v10 == 1 )
  {
    v11 = *((_DWORD *)this + 40);
    v12 = DWORD2(v16);
LABEL_18:
    v13 = v16;
    goto LABEL_19;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_21:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
