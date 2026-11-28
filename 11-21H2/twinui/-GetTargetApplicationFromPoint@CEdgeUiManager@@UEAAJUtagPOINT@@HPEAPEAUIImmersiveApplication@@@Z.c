/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801FC340
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1801FE40C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8DC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT a2,
        __int64 a3,
        struct IImmersiveApplication **a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LONG x; // eax
  LONG y; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v22; // rbx
  void (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  void *v33; // [rsp+68h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-9h] BYREF
  int v35; // [rsp+78h] [rbp-1h] BYREF
  void *v36; // [rsp+80h] [rbp+7h] BYREF
  LONG v37; // [rsp+88h] [rbp+Fh] BYREF
  LONG v38; // [rsp+8Ch] [rbp+13h]
  LONG v39; // [rsp+90h] [rbp+17h]
  LONG v40; // [rsp+94h] [rbp+1Bh]
  RECT rc; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *(this - 16),
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1243LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_47;
  }
  v6 = (*(__int64 (__fastcall **)(void *, LONG *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v37);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1245LL;
    goto LABEL_5;
  }
  x = v37;
  if ( a2.x > v37 )
    x = a2.x;
  if ( x >= v39 )
  {
    a2.x = v39;
  }
  else if ( a2.x <= v37 )
  {
    a2.x = v37;
  }
  y = v38;
  if ( a2.y > v38 )
    y = a2.y;
  if ( y >= v40 )
  {
    a2.y = v40;
  }
  else if ( a2.y <= v38 )
  {
    a2.y = v38;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v33);
  v11 = IUnknown_QueryService(
          *(this - 16),
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &v33);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E2,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_46;
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
  v12 = IUnknown_QueryService(
          *(this - 16),
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          &v36);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E5,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_45;
  }
  v32 = 0LL;
  v13 = v33;
  v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v33 + 32LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
  v15 = v14(v13, &v32);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 1256LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_44;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v30);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 1259LL;
    goto LABEL_26;
  }
  v17 = 0;
  if ( !v30 )
  {
LABEL_43:
    v7 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v27 = 0LL;
    v18 = v32;
    v19 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    if ( v19(v18, v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v27) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    if ( ++v17 >= v30 )
      goto LABEL_43;
  }
  v29 = 0LL;
  v20 = v27;
  v21 = (*v27)[13];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  if ( (int)v21(v20, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v29) < 0
    || (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v29 + 24LL))(v29, &rc) < 0
    || !PtInRect(&rc, a2) )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    goto LABEL_37;
  }
  v31 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v27, &v31) < 0 )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    goto LABEL_43;
  }
  v28 = 0LL;
  v22 = v31;
  v23 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v23(v22, &v28);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 64LL))(v28, &v35) < 0 || !v35 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    goto LABEL_36;
  }
  v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IImmersiveApplication **))v28)(
          v28,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a4);
  v7 = v24;
  if ( v24 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x501,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
LABEL_44:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
LABEL_45:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
LABEL_46:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v33);
LABEL_47:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
