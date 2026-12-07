/*
 * XREFs of ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 * Callers:
 *     xxxNextWindow
 *     xxxOldNextWindow
 * Callees:
 *     ?_RemoveNonTaskWindows@@YAHPEAUtagBWL@@PEAUtagWND@@PEAHPEAPEAPEAUHWND__@@@Z
 *     ?NextPrevTaskIndex@@YAHPEAUtagSwitchWndInfo@@HHH@Z
 *     _GetNextQueueWindow
 *     BuildHwndList
 *     FreeHwndList
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIServerInfo
 *     GetMonitorRect
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall InitSwitchWndInfo(struct tagSwitchWndInfo **a1, struct tagWND *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  struct tagBWL *v10; // rax
  struct tagBWL *v11; // rbp
  int v12; // eax
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rsi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  __int64 v19; // rcx
  INT v20; // eax
  int v21; // r13d
  int v22; // edx
  int v23; // r12d
  __int64 PrevTaskIndex; // r8
  int v25; // r11d
  char *v26; // rdx
  int v27; // ebp
  int v28; // eax
  bool v29; // zf
  int v30; // edi
  int v31; // r14d
  int v32; // eax
  int v33; // r15d
  int v34; // r9d
  int v35; // edx
  _DWORD *DPIServerInfo; // rbx
  __m128i *MonitorRect; // rax
  int v38; // edi
  __int64 v39; // r9
  unsigned __int64 v40; // xmm0_8
  int v41; // r10d
  int v42; // r8d
  int v43; // r11d
  HWND *v44; // [rsp+20h] [rbp-58h] BYREF
  __m128i v45[5]; // [rsp+28h] [rbp-50h] BYREF
  int v47; // [rsp+90h] [rbp+18h]
  int v48; // [rsp+98h] [rbp+20h] BYREF

  v47 = a3;
  v3 = 0;
  v44 = 0LL;
  v48 = 0;
  v6 = 0LL;
  v7 = *(_QWORD *)(gptiCurrent + 472LL);
  v8 = *(_QWORD *)(GetDispInfo(a1, a2, a3) + 96);
  *a1 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  v45[0].m128i_i64[0] = v8;
  v10 = BuildHwndList(*(ShellWindowManagement **)(v9 + 112), (const struct tagWND *)2, 0LL, 1);
  v11 = v10;
  if ( !v10 )
  {
LABEL_26:
    LOBYTE(v3) = _GetKeyState(16) < 0;
    return GetNextQueueWindow((__int64)a2, v3, 0);
  }
  v12 = _RemoveNonTaskWindows(v10, a2, (unsigned int *)&v48, &v44);
  v13 = v12;
  if ( v12 < 2 )
  {
    if ( v12 == 1 )
    {
      v6 = HMValidateHandleNoSecure(*((_QWORD *)v11 + 4), 1);
    }
    else
    {
      v6 = *(_QWORD *)(v7 + 168);
    }
LABEL_7:
    FreeHwndList(v11);
    if ( v6 )
    {
      return (struct tagWND *)v6;
    }
    goto LABEL_26;
  }
  v14 = Win32AllocPoolWithQuotaZInit(120LL, 1818325845LL);
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(v14 + 8) = gptiCurrent;
  *(_QWORD *)(v14 + 16) = v11;
  *(_QWORD *)(v14 + 24) = v44;
  *(_DWORD *)(v14 + 40) = v13;
  *(_DWORD *)(v14 + 44) = v13;
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(5, DpiForSystem);
  v19 = *(_QWORD *)(gptiCurrent + 432LL);
  LODWORD(v44) = DpiDependentMetric;
  v20 = EngMulDiv(11, *(unsigned __int16 *)(v19 + 284), 96);
  v21 = (int)v44;
  v22 = v48;
  *(_DWORD *)(v15 + 112) = (_DWORD)v44;
  v23 = v20 + v21;
  *(_DWORD *)(v15 + 116) = v20 + v21;
  PrevTaskIndex = (int)NextPrevTaskIndex((struct tagSwitchWndInfo *)v15, v22, 1, v47 == 0);
  v26 = (char *)v11 + 8 * PrevTaskIndex + 32;
  v27 = v13;
  *(_QWORD *)(v15 + 32) = v26;
  if ( gnFastAltTabColumns < v13 )
  {
    v27 = gnFastAltTabColumns;
  }
  v28 = v13 / v27;
  v29 = v13 == v27 * (v13 / v27);
  v30 = v13 % v27;
  v31 = !v29 + v28;
  if ( v31 <= gnFastAltTabRows )
  {
    v32 = 0;
  }
  else
  {
    v31 = gnFastAltTabRows;
    v30 = v27;
    *(_DWORD *)(v15 + 44) = v27 * gnFastAltTabRows;
    v32 = v25;
  }
  *(_DWORD *)(v15 + 48) = v32;
  v33 = v27;
  *(_DWORD *)(v15 + 56) = v27;
  if ( v30 )
  {
    v33 = v30;
  }
  *(_DWORD *)(v15 + 60) = v31;
  *(_DWORD *)(v15 + 64) = v33;
  if ( (int)PrevTaskIndex < v27 * v31 )
  {
    v34 = (int)PrevTaskIndex / v27;
    v35 = (int)PrevTaskIndex % v27;
  }
  else
  {
    v34 = v25 + (v31 >> 2);
    v35 = v25 + (v27 >> 2);
    v3 = PrevTaskIndex - v27 * v34 - v35;
  }
  *(_DWORD *)(v15 + 52) = v3;
  *(_DWORD *)(v15 + 72) = v34;
  *(_DWORD *)(v15 + 68) = v35;
  DPIServerInfo = (_DWORD *)GetDPIServerInfo();
  MonitorRect = GetMonitorRect(v45, v45[0].m128i_i64[0]);
  v38 = DPIServerInfo[1];
  v39 = MonitorRect->m128i_i64[0];
  v40 = _mm_srli_si128(*MonitorRect, 8).m128i_u64[0];
  v41 = v40 - *(_OWORD *)MonitorRect;
  v42 = DPIServerInfo[5];
  if ( v41 >= DPIServerInfo[4] + gnFastAltTabColumns * v23 + 6 * v38 + v21 / 2 )
  {
    v41 = DPIServerInfo[4] + gnFastAltTabColumns * v23 + 6 * v38 + v21 / 2;
  }
  *(_DWORD *)(v15 + 76) = v41;
  v43 = HIDWORD(v40) - HIDWORD(v39);
  if ( HIDWORD(v40) - HIDWORD(v39) >= v31 * v23 + v21 + v42 / 2 + 2 * v42 )
  {
    v43 = v31 * v23 + v21 + v42 / 2 + 2 * v42;
  }
  *(_DWORD *)(v15 + 80) = v43;
  if ( v31 == 1 )
  {
    v27 = v33;
  }
  *(_DWORD *)(v15 + 88) = v21 >> 1;
  *(_DWORD *)(v15 + 84) = (v41 + -4 * v38 - v27 * v23) >> 1;
  *(_QWORD *)v15 = gpswiFirst;
  gpswiFirst = (struct tagSwitchWndInfo *)v15;
  *a1 = (struct tagSwitchWndInfo *)v15;
  return (struct tagWND *)HMValidateHandleNoSecure(**(_QWORD **)(v15 + 32), 1);
}
