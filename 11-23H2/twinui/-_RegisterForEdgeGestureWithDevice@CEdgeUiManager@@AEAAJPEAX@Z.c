/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180105C40
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180023D18 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180105A30 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180105AE8 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
        CEdgeUiManager *this,
        void *a2,
        char a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  CEdgeUiManager *v7; // rcx
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // rdx
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned __int64 v13; // rsi
  char *v14; // r14
  _QWORD *v15; // r15
  int v16; // eax
  __int64 v17; // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v19; // [rsp+30h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_QWORD *)this + 75) || !*((_QWORD *)this + 84) )
  {
    EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(v7);
    memset_0(v20, 0, 0x80uLL);
    v13 = 0LL;
    v14 = &v21;
    v15 = (_QWORD *)((char *)this + 368);
    do
    {
      *((_QWORD *)v14 - 2) = a2;
      *(_DWORD *)v14 = *((_DWORD *)EdgyLocationFromIndexArray + v13);
      v16 = *((_DWORD *)this + 62);
      if ( v16 == 1 || v16 == 2 && v13 - 2 > 1 )
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 24LL))(*v15);
      else
        v17 = 0LL;
      *((_QWORD *)v14 - 1) = v17;
      ++v13;
      v14 += 32;
      ++v15;
    }
    while ( v13 < 4 );
    if ( !(unsigned int)RegisterEdgy(4LL, v20) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    v8 = *((_QWORD *)this + 48);
    v18[0] = a2;
    v19 = 1;
    v18[1] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    if ( *((_DWORD *)this + 62) == 1 )
    {
      if ( !(unsigned int)RegisterEdgy(1LL, v18) )
      {
        v10 = 346LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v10,
                 (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                 v9);
      }
    }
    else if ( !(unsigned int)UnregisterEdgy(1LL, v18) )
    {
      v10 = 350LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v10,
               (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
               v9);
    }
  }
  return v6;
}
