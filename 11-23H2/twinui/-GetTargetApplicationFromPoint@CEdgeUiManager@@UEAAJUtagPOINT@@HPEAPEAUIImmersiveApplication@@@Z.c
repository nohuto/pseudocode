/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1802177D0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180219560 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A8D00 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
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
  void (__fastcall *v23)(__int64, POINT *); // rdi
  int v24; // eax
  POINT pt; // [rsp+30h] [rbp-49h] BYREF
  void *v27; // [rsp+38h] [rbp-41h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h] BYREF
  void *v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-9h] BYREF
  int v35; // [rsp+78h] [rbp-1h] BYREF
  LONG v36; // [rsp+80h] [rbp+7h] BYREF
  LONG v37; // [rsp+84h] [rbp+Bh]
  LONG v38; // [rsp+88h] [rbp+Fh]
  LONG v39; // [rsp+8Ch] [rbp+13h]
  RECT rc; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pt = a2;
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
    v8 = 1276LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_46;
  }
  v6 = (*(__int64 (__fastcall **)(void *, LONG *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v36);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1278LL;
    goto LABEL_5;
  }
  x = v36;
  if ( pt.x > v36 )
    x = pt.x;
  if ( x >= v38 )
  {
    pt.x = v38;
  }
  else if ( pt.x <= v36 )
  {
    pt.x = v36;
  }
  y = v37;
  if ( pt.y > v37 )
    y = pt.y;
  if ( y >= v39 )
  {
    pt.y = v39;
  }
  else if ( pt.y <= v37 )
  {
    pt.y = v37;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
  v11 = IUnknown_QueryService(
          *(this - 16),
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &v27);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x503,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_20;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  v12 = IUnknown_QueryService(
          *(this - 16),
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          &v30);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x506,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_23;
  }
  v29 = 0LL;
  v13 = v27;
  v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v27 + 32LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  v15 = v14(v13, &v29);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 1289LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_27;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v32);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 1292LL;
    goto LABEL_26;
  }
  v17 = 0;
  if ( !v32 )
  {
LABEL_45:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
    v7 = -2147023728;
    goto LABEL_46;
  }
  while ( 1 )
  {
    v28 = 0LL;
    v18 = v29;
    v19 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v29 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    if ( v19(v18, v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v28) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v28)[11])(v28, &v35) < 0
      || !v35 )
    {
      goto LABEL_38;
    }
    v31 = 0LL;
    v20 = v28;
    v21 = (*v28)[13];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    if ( (int)v21(v20, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v31) >= 0
      && (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v31 + 24LL))(v31, &rc) >= 0
      && PtInRect(&rc, pt) )
    {
      break;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
LABEL_38:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    if ( ++v17 >= v32 )
      goto LABEL_45;
  }
  v33 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v28, &v33) < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    goto LABEL_45;
  }
  pt = 0LL;
  v22 = v33;
  v23 = *(void (__fastcall **)(__int64, POINT *))(*(_QWORD *)v33 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pt);
  v23(v22, &pt);
  v24 = (***(__int64 (__fastcall ****)(POINT, GUID *, struct IImmersiveApplication **))&pt)(
          pt,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a4);
  v7 = v24;
  if ( v24 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pt);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
LABEL_20:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
LABEL_46:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
