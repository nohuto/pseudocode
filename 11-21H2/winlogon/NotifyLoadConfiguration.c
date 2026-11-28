/*
 * XREFs of NotifyLoadConfiguration @ 0x14001BFB0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140067164 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_SS @ 0x14000F970 (WPP_SF_SS.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     NotifyUnloadConfiguration @ 0x14001B140 (NotifyUnloadConfiguration.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14001D710 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     NotifyReportEvent @ 0x140038A9C (NotifyReportEvent.c)
 *     WPP_SF_Sl @ 0x1400399E8 (WPP_SF_Sl.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     WPP_SF_Ss @ 0x14008CEEC (WPP_SF_Ss_ea_14008CEEC.c)
 *     NotifyFree @ 0x14009222C (NotifyFree.c)
 *     WPP_SF_Sls @ 0x14009249C (WPP_SF_Sls_ea_14009249C.c)
 *     WPP_SF_lSs @ 0x140092560 (WPP_SF_lSs.c)
 */

unsigned int __fastcall NotifyLoadConfiguration(const WCHAR *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // rsi
  const WCHAR *v3; // rdi
  wchar_t *v4; // r13
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  PTP_TIMER *v8; // r15
  NTSTATUS v9; // eax
  unsigned int result; // eax
  CUser *v11; // rcx
  _DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  _TP_TIMER *v15; // rax
  WCHAR *v16; // rbx
  int v17; // r14d
  DWORD v18; // esi
  __int64 v19; // r14
  unsigned __int32 v20; // eax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  unsigned int v23; // r8d
  int v24; // ebx
  wchar_t *ii; // r10
  unsigned int v26; // r9d
  bool v27; // zf
  wchar_t *v28; // rcx
  int v29; // eax
  int v30; // edx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  char v33; // cl
  __int64 v34; // rax
  unsigned int v35; // edi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // rbx
  __int64 v39; // rcx
  HANDLE v40; // rax
  _TP_TIMER *v41; // rax
  unsigned int v42; // r12d
  CUser *v43; // rcx
  LPCWSTR *v44; // rbx
  __int64 v45; // rax
  unsigned int v46; // ebx
  HANDLE v47; // rax
  wchar_t *v48; // rax
  wchar_t *v49; // rdi
  int v50; // r15d
  unsigned int v51; // r13d
  __int64 v52; // rax
  unsigned int v53; // ebx
  HANDLE v54; // rax
  wchar_t *v55; // rax
  wchar_t *v56; // rsi
  wchar_t *j; // r11
  unsigned int v58; // r9d
  bool v59; // zf
  wchar_t *v60; // rax
  int v61; // ecx
  int v62; // edx
  int v63; // ecx
  HANDLE v64; // rax
  unsigned int v65; // edx
  int v66; // eax
  HANDLE v67; // rax
  LPVOID v68; // rax
  PTP_TIMER v69; // rcx
  wchar_t *m; // r11
  unsigned int v71; // r9d
  bool v72; // zf
  wchar_t *v73; // rax
  int v74; // ecx
  int v75; // edx
  int v76; // ecx
  unsigned int n; // ebx
  __int64 v78; // r9
  __int64 v79; // rdx
  int v80; // eax
  __int64 v81; // r10
  __int64 v82; // r9
  int v83; // eax
  int v84; // r8d
  __int64 v85; // rdi
  __int64 v86; // r9
  int v87; // ebx
  int v88; // eax
  CUser *v89; // rcx
  __int64 v90; // rdx
  CUser *v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r9
  __int64 v94; // rdx
  CUser *v95; // rcx
  int v96; // edx
  __int64 v97; // r9
  const char *v98; // rax
  __int64 v99; // r9
  const char *v100; // rax
  PTP_TIMER v101; // rcx
  __int64 v102; // rdx
  const char *v103; // rax
  PTP_TIMER v104; // rax
  HANDLE v105; // rax
  LPDWORD lpcbMaxClassLen; // [rsp+50h] [rbp-198h]
  LPDWORD lpcValues; // [rsp+58h] [rbp-190h]
  unsigned int v108; // [rsp+80h] [rbp-168h] BYREF
  WCHAR *v109; // [rsp+88h] [rbp-160h]
  HKEY hKey; // [rsp+90h] [rbp-158h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-150h] BYREF
  int k; // [rsp+9Ch] [rbp-14Ch]
  wchar_t *String; // [rsp+A0h] [rbp-148h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-140h] BYREF
  PTP_TIMER **v115; // [rsp+B0h] [rbp-138h]
  PTP_TIMER *v116; // [rsp+B8h] [rbp-130h] BYREF
  DWORD i; // [rsp+C0h] [rbp-128h]
  wchar_t *v118; // [rsp+C8h] [rbp-120h]
  HKEY phkResult; // [rsp+D0h] [rbp-118h] BYREF
  int v120; // [rsp+D8h] [rbp-110h]
  const WCHAR *v121; // [rsp+E0h] [rbp-108h]
  wchar_t *v122; // [rsp+E8h] [rbp-100h] BYREF
  HKEY v123; // [rsp+F0h] [rbp-F8h] BYREF
  int v124; // [rsp+F8h] [rbp-F0h]
  unsigned int jj; // [rsp+FCh] [rbp-ECh]
  int v126; // [rsp+100h] [rbp-E8h]
  int v127; // [rsp+104h] [rbp-E4h]
  wchar_t *Context; // [rsp+108h] [rbp-E0h] BYREF
  int v129; // [rsp+110h] [rbp-D8h]
  wchar_t *v130; // [rsp+118h] [rbp-D0h]
  PTP_TIMER **v131; // [rsp+120h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+130h] [rbp-B8h] BYREF

  v2 = a2;
  v115 = a2;
  v3 = a1;
  v121 = a1;
  v131 = a2;
  v108 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v123 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v118 = 0LL;
  v109 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = v7;
  v116 = v7;
  if ( !v7 )
  {
    v91 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_163;
    }
    v92 = 14LL;
    v93 = 88LL;
    goto LABEL_162;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
      (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v108 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, result);
      result = v108;
    }
    v16 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v109 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_293;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v108 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, result);
      result = v108;
    }
    v16 = (WCHAR *)L"Components";
    v109 = (WCHAR *)L"Components";
    goto LABEL_293;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v129 = 0;
      v3 = L"Default";
      v121 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 64LL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v108 = (unsigned __int16)result;
      goto LABEL_157;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v123);
    v108 = result;
    if ( result != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
      result = v108;
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v121 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v11 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || !*((_BYTE *)v11 + 25) )
      goto LABEL_190;
    v94 = 19LL;
    goto LABEL_189;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = (_DWORD *)v8 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, (LPDWORD)v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v108 = result;
  if ( result )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_190;
    }
    v94 = 20LL;
LABEL_189:
    WPP_SF_l(*((_QWORD *)v11 + 2), v94, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, result);
    result = v108;
LABEL_190:
    v16 = SubKey;
    v109 = SubKey;
    goto LABEL_293;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = (_TP_TIMER *)HeapAlloc(v14, 8u, v13);
  v8[1] = v15;
  if ( !v15 )
  {
    v91 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_163;
    }
    v93 = (unsigned int)(608 * *v12);
    v92 = 21LL;
LABEL_162:
    WPP_SF_l(*((_QWORD *)v91 + 2), v92, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v93);
LABEL_163:
    result = 14;
    v108 = 14;
    goto LABEL_157;
  }
  v16 = (WCHAR *)&pPassword;
  v109 = (WCHAR *)&pPassword;
  v17 = 0;
  v18 = 0;
  for ( i = 0; ; i = v18 )
  {
    if ( v18 >= *((_DWORD *)v8 + 1) )
    {
      *((_DWORD *)v8 + 4) = 14;
      v40 = GetProcessHeap();
      v41 = (_TP_TIMER *)HeapAlloc(v40, 8u, 0xE0uLL);
      v8[3] = v41;
      if ( !v41 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
            (unsigned int)(16 * *((_DWORD *)v8 + 4)));
        }
        result = 14;
        goto LABEL_238;
      }
      v109 = (WCHAR *)&pPassword;
      v42 = 0;
      i = 0;
      result = v108;
      v43 = WPP_GLOBAL_Control;
LABEL_66:
      if ( v42 >= *((_DWORD *)v8 + 4) )
        goto LABEL_156;
      if ( v43 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v43 + 28) & 1) != 0 && *((_BYTE *)v43 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v43 + 2),
          34,
          (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
          (_DWORD)v121,
          (__int64)off_14009E2D0[v42]);
      v44 = (LPCWSTR *)&off_14009E2D0[v42];
      result = RegQueryValueExW(v123, *v44, 0LL, &Type, 0LL, &cchName);
      v108 = result;
      if ( result == 2 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
            (unsigned int)*v44,
            (__int64)v121);
          v43 = WPP_GLOBAL_Control;
        }
        v49 = 0LL;
        v118 = 0LL;
        v130 = 0LL;
        result = 0;
        v108 = 0;
        goto LABEL_82;
      }
      if ( result )
        goto LABEL_271;
      if ( Type != 1 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36,
            (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
            (unsigned int)*v44,
            (__int64)v121);
          v43 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v108 = 1610;
        v49 = v118;
        goto LABEL_82;
      }
      result = AllocAndRegQuery(v123, *v44, &String, &cchName);
      v108 = result;
      v4 = String;
      if ( result )
      {
LABEL_271:
        v49 = v118;
      }
      else
      {
        v45 = -1LL;
        do
          ++v45;
        while ( String[v45] );
        v46 = 2 * v45 + 2;
        v47 = GetProcessHeap();
        v48 = (wchar_t *)HeapAlloc(v47, 8u, v46);
        v49 = v48;
        v118 = v48;
        if ( v48 )
          memcpy_0(v48, v4, v46);
        v130 = v49;
        if ( v49 )
        {
          result = v108;
        }
        else
        {
          result = 14;
          v108 = 14;
        }
      }
      v43 = WPP_GLOBAL_Control;
LABEL_82:
      if ( result )
        goto LABEL_156;
      if ( !v49 )
        goto LABEL_144;
      v50 = 0;
      v126 = 0;
      v51 = 0;
      v120 = 0;
      v127 = 0;
      v122 = 0LL;
      v52 = -1LL;
      do
        ++v52;
      while ( v49[v52] );
      v53 = 2 * v52 + 2;
      v54 = GetProcessHeap();
      v55 = (wchar_t *)HeapAlloc(v54, 8u, v53);
      v56 = v55;
      if ( v55 )
        memcpy_0(v55, v49, v53);
      if ( !v56 )
      {
        result = 14;
        v108 = 14;
        v8 = v116;
LABEL_273:
        v4 = String;
        goto LABEL_156;
      }
      for ( j = wcstok_s(v56, L",", &v122); j; j = wcstok_s(0LL, L",", &v122) )
      {
        v58 = 0;
        for ( k = 0; ; k = v58 )
        {
          v59 = *((_DWORD *)v116 + 1) == v58;
          if ( *((_DWORD *)v116 + 1) <= v58 )
            break;
          v60 = j;
          do
          {
            v61 = *(wchar_t *)((char *)v60 + (PTP_TIMER)((char *)v116[1] + 608 * v58) - (PTP_TIMER)j);
            v62 = *v60 - v61;
            if ( v62 )
              break;
            ++v60;
          }
          while ( v61 );
          if ( !v62 )
          {
            v59 = *((_DWORD *)v116 + 1) == v58;
            break;
          }
          ++v58;
        }
        if ( v59 )
        {
          v63 = *j - 42;
          if ( *j == 42 )
            v63 = j[1];
          if ( !v63 )
          {
            v50 = 1;
            v126 = 1;
          }
        }
        else
        {
          v85 = 608LL * v58;
          v86 = (__int64)v116[1] + v85;
          v87 = 1 << v42;
          v88 = *(_DWORD *)(v86 + 548);
          if ( (v88 & (1 << v42)) != 0 )
          {
            *(_DWORD *)(v86 + 548) = v88 & ~v87;
            v120 = ++v51;
          }
          else
          {
            v104 = v116[1];
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37,
                (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
                v86,
                (__int64)off_14009E2D0[v42]);
              v104 = v116[1];
            }
            *(_DWORD *)((char *)v104 + v85 + 552) |= v87;
          }
        }
      }
      v64 = GetProcessHeap();
      HeapFree(v64, 0, v56);
      v65 = 0;
      k = 0;
      while ( v65 < *((_DWORD *)v116 + 1) )
      {
        v66 = *((_DWORD *)v116[1] + 152 * v65 + 137);
        if ( _bittest(&v66, v42) )
          v127 = ++v17;
        k = ++v65;
      }
      if ( v50 )
      {
        v51 += v17;
        v120 = v51;
      }
      else if ( v17
             && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
          (unsigned int)off_14009E2D0[v42],
          v17);
      }
      v67 = GetProcessHeap();
      v68 = HeapAlloc(v67, 8u, 8 * v51);
      v8 = v116;
      *((_QWORD *)v116[3] + 2 * v42 + 1) = v68;
      v69 = v8[3];
      if ( !*((_QWORD *)v69 + 2 * v42 + 1) )
      {
        result = 14;
        v108 = 14;
        goto LABEL_273;
      }
      v17 = 0;
      *((_DWORD *)v69 + 4 * v42) = 0;
      v122 = 0LL;
      for ( m = wcstok_s(v118, L",", &v122); ; m = wcstok_s(0LL, L",", &v122) )
      {
        if ( !m )
        {
          v84 = *((_DWORD *)v8[3] + 4 * v42);
          if ( v51 == v84 )
            goto LABEL_142;
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_ll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
              v51,
              v84);
LABEL_142:
            v43 = WPP_GLOBAL_Control;
          }
          result = v108;
LABEL_144:
          i = ++v42;
          v4 = String;
          goto LABEL_66;
        }
        v71 = 0;
        for ( k = 0; ; k = v71 )
        {
          v72 = *((_DWORD *)v8 + 1) == v71;
          if ( *((_DWORD *)v8 + 1) <= v71 )
            break;
          v73 = m;
          do
          {
            v74 = *(wchar_t *)((char *)v73 + (PTP_TIMER)((char *)v8[1] + 608 * v71) - (PTP_TIMER)m);
            v75 = *v73 - v74;
            if ( v75 )
              break;
            ++v73;
          }
          while ( v74 );
          if ( !v75 )
          {
            v72 = *((_DWORD *)v8 + 1) == v71;
            break;
          }
          ++v71;
        }
        if ( v72 )
        {
          v76 = *m - 42;
          if ( *m == 42 )
            v76 = m[1];
          if ( v76 )
          {
            v89 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v90 = 41LL;
LABEL_151:
              WPP_SF_S(*((_QWORD *)v89 + 2), v90, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= *((_DWORD *)v8 + 1) )
                break;
              v78 = 608LL * n;
              v79 = (__int64)v8[1] + v78;
              v80 = *(_DWORD *)(v79 + 548);
              if ( _bittest(&v80, v42) )
              {
                *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v42 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v42))++) = v79;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
                    (unsigned int)v8[1] + v78,
                    *((_BYTE *)v8[3] + 16 * v42) - 1);
                }
              }
            }
          }
        }
        else
        {
          v81 = 608LL * v71;
          v82 = (__int64)v8[1] + v81;
          v83 = *(_DWORD *)(v82 + 552);
          if ( _bittest(&v83, v42) )
          {
            v89 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v90 = 43LL;
              goto LABEL_151;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v42 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v42))++) = v82;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_Sl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
                v81 + (unsigned int)v8[1],
                *((_BYTE *)v8[3] + 16 * v42) - 1);
            }
          }
        }
      }
    }
    v16 = (WCHAR *)&pPassword;
    v109 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * v18;
    v20 = RegEnumKeyExW(phkResult, v18, (LPWSTR)((char *)v8[1] + v19), &cchName, 0LL, 0LL, 0LL, 0LL);
    v108 = v20;
    if ( v20 == 234 || !v20 )
      break;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v20);
    }
    v17 = 0;
LABEL_57:
    ++v18;
  }
  v21 = RegOpenKeyExW(phkResult, (LPCWSTR)((char *)v8[1] + v19), 0, 1u, &hKey);
  v108 = v21;
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        v19 + (unsigned int)v8[1],
        v21);
    }
    *(_WORD *)((char *)v8[1] + v19) = 0;
    v17 = 0;
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
  }
  v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v23 = v22;
  v108 = v22;
  if ( v22 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( v22 )
  {
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v96 = 28;
    goto LABEL_225;
  }
  if ( Type != 1 )
  {
    if ( Type != 4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
      }
      v23 = 1610;
      v108 = 1610;
      goto LABEL_40;
    }
    v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v8[1] + v19 + 548, &cchName);
    v23 = v22;
    v108 = v22;
    if ( !v22 )
      goto LABEL_40;
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v96 = 26;
LABEL_225:
    WPP_SF_Sl(
      *((_QWORD *)v95 + 2),
      v96,
      (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
      v19 + (unsigned int)v8[1],
      v22);
    goto LABEL_39;
  }
  v23 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
  v108 = v23;
  if ( v23 )
  {
    v4 = String;
  }
  else
  {
    v24 = 0;
    v124 = 0;
    Context = 0LL;
    v4 = String;
    for ( ii = wcstok_s(String, L",", &Context); ii; ii = wcstok_s(0LL, L",", &Context) )
    {
      v26 = 0;
      for ( jj = 0; ; jj = v26 )
      {
        v27 = v26 == 14;
        if ( v26 >= 0xE )
          break;
        v28 = ii;
        do
        {
          v29 = *(wchar_t *)((char *)v28 + (char *)off_14009E2D0[v26] - (char *)ii);
          v30 = *v28 - v29;
          if ( v30 )
            break;
          ++v28;
        }
        while ( v29 );
        if ( !v30 )
        {
          v24 |= 1 << v26;
          v124 = v24;
          v27 = v26 == 14;
          break;
        }
        ++v26;
      }
      if ( v27
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
      }
    }
    *((_DWORD *)v8[1] + 152 * v18 + 137) = v24;
LABEL_39:
    v23 = v108;
  }
LABEL_40:
  if ( v23 || (v31 = (__int64)v8[1] + v19, !*(_DWORD *)(v31 + 548)) )
  {
    v39 = 608LL * v18;
    v17 = 0;
    *(_WORD *)((char *)v8[1] + v39) = 0;
    *(_DWORD *)((char *)v8[1] + v39 + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_56;
  }
  if ( !_wcsicmp((const wchar_t *)v31, L"TermSrv") || !_wcsicmp((const wchar_t *)((char *)v8[1] + v19), L"Profiles") )
    *(_DWORD *)((char *)v8[1] + v19 + 596) = 1;
  if ( !_wcsicmp((const wchar_t *)((char *)v8[1] + v19), L"GPClient") )
  {
    *(_DWORD *)((char *)v8[1] + v19 + 600) = 1;
    *(_DWORD *)((char *)v8[1] + v19 + 596) = 1;
  }
  v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v33 = v32;
  v108 = v32;
  if ( v32 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v97 = (__int64)v8[1] + v19;
      v98 = "Yes";
      if ( !*(_DWORD *)(v97 + 596) )
        v98 = "No";
      WPP_SF_Ss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        v97,
        (__int64)v98);
    }
    goto LABEL_235;
  }
  if ( v32 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v99 = (__int64)v8[1] + v19;
      v100 = "Yes";
      if ( !*(_DWORD *)(v99 + 596) )
        v100 = "No";
      WPP_SF_Sls(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"No",
        v99,
        v33,
        (__int64)v100);
    }
    goto LABEL_235;
  }
  if ( Type != 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v102 = (__int64)v8[1] + v19;
      v103 = "Yes";
      if ( !*(_DWORD *)(v102 + 596) )
        v103 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v102, (unsigned int)"No", Type, v102, (__int64)v103);
    }
LABEL_235:
    v101 = v8[1];
    if ( !*(_DWORD *)((char *)v101 + v19 + 596) )
    {
      *((_WORD *)v101 + 304 * v18) = 0;
      *(_DWORD *)((char *)v8[1] + v19 + 548) = 0;
      RegCloseKey(hKey);
      v17 = 0;
      hKey = 0LL;
      goto LABEL_56;
    }
    v16 = (WCHAR *)((char *)v101 + 608 * v18);
    v109 = v16;
    result = 1610;
LABEL_238:
    v108 = result;
    v2 = v115;
    goto LABEL_293;
  }
  v108 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
  v4 = String;
  if ( v108 )
    goto LABEL_55;
  v34 = -1LL;
  do
    ++v34;
  while ( String[v34] );
  v35 = 2 * v34 + 2;
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 8u, v35);
  v38 = v37;
  if ( v37 )
    memcpy_0(v37, v4, v35);
  *(_QWORD *)((char *)v8[1] + v19 + 576) = v38;
  if ( *(_QWORD *)((char *)v8[1] + v19 + 576) )
  {
LABEL_55:
    v17 = 0;
LABEL_56:
    v16 = v109;
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
  }
  result = 14;
  v108 = 14;
LABEL_156:
  v2 = v115;
LABEL_157:
  v16 = v109;
LABEL_293:
  if ( result )
  {
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v108, 1, v16, lpcbMaxClassLen, lpcValues);
    result = v108;
  }
  if ( v4 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v4);
    result = v108;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v108;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v108;
  }
  if ( v123 )
  {
    RegCloseKey(v123);
    result = v108;
  }
  if ( result )
  {
    NotifyUnloadConfiguration((void **)&v116);
    return v108;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
