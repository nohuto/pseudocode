/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1801FC810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E550C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  LONG v11; // eax
  LONG v12; // eax
  LONG v13; // eax
  struct tagRECT v14; // [rsp+20h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !SetRectEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x641,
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
    v7 = 1612LL;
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
    v7 = 1613LL;
    goto LABEL_8;
  }
  v8 = *((_DWORD *)this + 122);
  if ( !v8 )
  {
    *(_QWORD *)&v14.left = v16;
    v12 = *((_DWORD *)this + 37);
    goto LABEL_19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_QWORD *)&v14.left = v16;
    v14.right = DWORD2(v16);
    v13 = *((_DWORD *)this + 38);
LABEL_20:
    v14.bottom = v13;
    *a2 = v14;
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14.left = *((_DWORD *)this + 39);
    v11 = DWORD1(v16);
    goto LABEL_15;
  }
  if ( v10 == 1 )
  {
    v14.left = v16;
    v11 = *((_DWORD *)this + 40);
LABEL_15:
    v14.top = v11;
    v12 = DWORD2(v16);
LABEL_19:
    v14.right = v12;
    v13 = HIDWORD(v16);
    goto LABEL_20;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_21:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
