/*
 * XREFs of ?zzzUpdateUserScreen@@YAJXZ
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitUserScreen
 *     xxxResetDisplayDevice
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpMonitorFirst@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ?OnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetzzzUpdateCursorSizes
 *     DestroyMonitor
 *     EnforceColorDependentSettings
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetDeviceCaps
 *     HdevFromMonitor
 *     InitLoadResources
 *     memset
 *     MonitorFromHdev
 *     SetOrCreateRectRgnIndirectPublic
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32SetCurrentThreadDpiAwarenessContext
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 zzzUpdateUserScreen(void)
{
  __int64 v0; // r14
  char ***v1; // rdi
  __int64 v2; // rbx
  char v3; // dl
  int v4; // esi
  int v5; // r15d
  char *v6; // rsi
  char ***v7; // r15
  unsigned int v8; // eax
  unsigned int i; // ebx
  char **v10; // rax
  char **v11; // r9
  __int64 v12; // rbx
  unsigned __int16 v13; // si
  unsigned __int16 v14; // di
  __int64 v15; // rax
  __int64 j; // rcx
  int v17; // r14d
  int v18; // r9d
  int v19; // r10d
  int v20; // r11d
  int v21; // ebx
  _QWORD *k; // rdx
  _DWORD *v23; // r8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  PVOID v30; // rdx
  __int64 v31; // rcx
  CInputConfig *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rbx
  int v36; // esi
  __int64 v37; // rcx
  struct HOBJ__ *RectRgnIndirect; // rax
  struct HOBJ__ *v39; // rdi
  __int64 v40; // rdx
  __int64 m; // r8
  __int64 n; // r9
  unsigned __int8 DeviceCaps; // al
  __int16 v44; // r9
  __int128 v46; // [rsp+40h] [rbp-30h]
  __int128 v47; // [rsp+50h] [rbp-20h]

  v0 = *((_QWORD *)gpDispInfo + 2);
  v1 = (char ***)((char *)gpDispInfo + 104);
  v2 = *((_QWORD *)gpDispInfo + 13);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xAu,
      &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
  }
  v4 = 0;
  v5 = 0;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    v5 = W32SetCurrentThreadDpiAwarenessContext(18);
    v4 = 1;
  }
  InitLoadResources(1);
  if ( v4 )
  {
    W32SetCurrentThreadDpiAwarenessContext(v5);
  }
  while ( v2 )
  {
    v6 = (char *)v2;
    v7 = (char ***)(v2 + 56);
    v2 = *(_QWORD *)(v2 + 56);
    v8 = HdevFromMonitor((__int64)v6);
    if ( v8 == -1 )
    {
      DestroyMonitor(v6);
    }
    else
    {
      SetMonitorData((char **)v6, v8);
      v1 = v7;
    }
  }
  for ( i = 0; i < *(_DWORD *)(v0 + 20); ++i )
  {
    if ( !MonitorFromHdev(*(_QWORD *)(56LL * i + v0 + 40)) )
    {
      v10 = SetMonitorData(0LL, i);
      v11 = v10;
      if ( v10 )
      {
        if ( *((_QWORD *)gpDispInfo + 13) )
        {
          (*(v1 - 2))[2] = v10[6];
          *v1 = v10;
        }
        else
        {
          tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
            (_QWORD *)gpDispInfo + 13,
            (__int64)v10);
        }
        v1 = (char ***)(v11 + 7);
      }
    }
  }
  v12 = *((_QWORD *)gpDispInfo + 13);
  if ( !v12 || !*((_QWORD *)gpDispInfo + 12) )
  {
    return 3221225495LL;
  }
  v13 = *(_WORD *)(*(_QWORD *)(v12 + 40) + 60LL);
  v14 = v13;
  do
  {
    if ( v13 )
    {
      if ( v13 != *(_WORD *)(*(_QWORD *)(v12 + 40) + 60LL) )
      {
        v13 = 0;
        if ( qword_1C028EE28 )
        {
          if ( (int)qword_1C028EE28() >= 0 && qword_1C028EE30 )
          {
            qword_1C028EE30();
          }
        }
      }
    }
    v15 = *(_QWORD *)(v12 + 40);
    v12 = *(_QWORD *)(v12 + 56);
    if ( v14 >= *(_WORD *)(v15 + 60) )
    {
      v14 = *(_WORD *)(v15 + 60);
    }
  }
  while ( v12 );
  dword_1C028688C = v13;
  for ( j = *((_QWORD *)gpDispInfo + 13); j; j = *(_QWORD *)(j + 56) )
  {
    *(_WORD *)(*(_QWORD *)(j + 40) + 62LL) = v14;
  }
  ApiSetzzzUpdateCursorSizes();
  *((_DWORD *)gpsi + 555) = (*(_DWORD *)(v0 + 16) & 1) == 0;
  v17 = GreGetDeviceCaps(*((struct HOBJ__ **)gpDispInfo + 7), 38) & 0x100;
  v46 = 0LL;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  *((_DWORD *)gpDispInfo + 33) = *((_DWORD *)gpDispInfo + 33) & 0xFFFFFFFD | (v17 != 0 ? 2 : 0);
  **(_DWORD **)gpDispInfo = 0;
  for ( k = (_QWORD *)*((_QWORD *)gpDispInfo + 13); k; k = (_QWORD *)k[7] )
  {
    v23 = (_DWORD *)k[5];
    if ( (v23[6] & 1) != 0 )
    {
      v24 = v23[7];
      if ( v21 < v24 )
      {
        v24 = v21;
      }
      v21 = v24;
      LODWORD(v46) = v24;
      v25 = v23[8];
      if ( v20 < v25 )
      {
        v25 = v20;
      }
      v20 = v25;
      DWORD1(v46) = v25;
      v26 = v23[9];
      if ( v19 > v26 )
      {
        v26 = v19;
      }
      v19 = v26;
      DWORD2(v46) = v26;
      v27 = v23[10];
      if ( v18 > v27 )
      {
        v27 = v18;
      }
      v18 = v27;
      HIDWORD(v46) = v27;
      ++**(_DWORD **)gpDispInfo;
      v23 = (_DWORD *)k[5];
    }
    if ( *((_DWORD *)gpsi + 555) )
    {
      v28 = v23[6];
      if ( v17 )
      {
        v29 = v28 | 2;
      }
      else
      {
        v29 = v28 & 0xFFFFFFFD;
      }
      v23[6] = v29;
    }
    else if ( (*(_DWORD *)(k[10] + 2140LL) & 0x100) != 0 )
    {
      v23[6] |= 2u;
      *((_DWORD *)gpDispInfo + 33) |= 2u;
    }
  }
  v30 = gpDispInfo;
  v47 = *(_OWORD *)(*(_QWORD *)gpDispInfo + 24LL);
  v31 = v46 - v47;
  if ( (_QWORD)v46 == (_QWORD)v47 )
  {
    v31 = *((_QWORD *)&v46 + 1) - *((_QWORD *)&v47 + 1);
  }
  *(_DWORD *)(*(_QWORD *)gpDispInfo + 24LL) = v21;
  *(_DWORD *)(*(_QWORD *)v30 + 28LL) = v20;
  *(_DWORD *)(*(_QWORD *)v30 + 32LL) = v19;
  *(_DWORD *)(*(_QWORD *)v30 + 36LL) = v18;
  if ( gfRemotingConsole && gpConsoleShadowDisplayChangeEvent && v31 )
  {
    KeSetEvent(gpConsoleShadowDisplayChangeEvent, 1, 0);
  }
  v32 = *(CInputConfig **)gpDispInfo;
  *((_DWORD *)gpsi + 554) = **(_DWORD **)gpDispInfo;
  CInputConfig::OnDisplayStateChange(v32);
  v34 = SGDGetUserSessionState(v33);
  memset((void *)(v34 + 14368), 0, 0x600uLL);
  if ( qword_1C028DF18 && (int)qword_1C028DF18() >= 0 && qword_1C028DF20 )
  {
    qword_1C028DF20();
  }
  SetOrCreateRectRgnIndirectPublic((struct HOBJ__ **)gpDispInfo + 15, (struct _RECTL *)&gZero);
  if ( *((_QWORD *)gpDispInfo + 15) )
  {
    v35 = *((_QWORD *)gpDispInfo + 13);
    v36 = 0;
    while ( v35 )
    {
      v37 = *(_QWORD *)(v35 + 40);
      if ( (*(_DWORD *)(v37 + 24) & 1) != 0 )
      {
        RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)(v37 + 28));
        v39 = RectRgnIndirect;
        if ( RectRgnIndirect )
        {
          v36 = GreCombineRgn(*((HRGN *)gpDispInfo + 15), *((HRGN *)gpDispInfo + 15), (HRGN)RectRgnIndirect, 2);
          GreDeleteObject(v39);
        }
      }
      v35 = *(_QWORD *)(v35 + 56);
    }
    *((_DWORD *)gpDispInfo + 33) = *((_DWORD *)gpDispInfo + 33) & 0xFFFFFFFE | (v36 == 2);
  }
  v40 = 0LL;
  if ( (*((_DWORD *)gpDispInfo + 33) & 1) == 0 )
  {
    v40 = *((_QWORD *)gpDispInfo + 15);
  }
  for ( m = grpWinStaList; m; m = *(_QWORD *)(m + 8) )
  {
    for ( n = *(_QWORD *)(m + 16); n; n = *(_QWORD *)(n + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(n + 8) + 24LL) + 40LL) + 168LL) = v40;
    }
  }
  *((_BYTE *)gpsi + 7002) = GreGetDeviceCaps(*((struct HOBJ__ **)gpDispInfo + 7), 14);
  DeviceCaps = GreGetDeviceCaps(*((struct HOBJ__ **)gpDispInfo + 7), 12);
  *((_BYTE *)gpsi + 7003) = DeviceCaps;
  v44 = *((unsigned __int8 *)gpsi + 7002) * DeviceCaps;
  *((_WORD *)gpsi + 3498) = v44;
  *((_WORD *)gpDispInfo + 64) = v44;
  if ( v17 )
  {
    *((_DWORD *)gpsi + 1751) |= 1u;
  }
  else
  {
    *((_DWORD *)gpsi + 1751) &= ~1u;
  }
  EnforceColorDependentSettings();
  if ( qword_1C028EE98 && (int)qword_1C028EE98() >= 0 && qword_1C028EEA0 )
  {
    qword_1C028EEA0();
  }
  return 0LL;
}
