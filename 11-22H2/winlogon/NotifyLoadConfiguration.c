/*
 * XREFs of NotifyLoadConfiguration @ 0x140017D50
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007E01C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_SS @ 0x140016860 (WPP_SF_SS.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1400194A0 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyUnloadConfiguration @ 0x14002B500 (NotifyUnloadConfiguration.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     NotifyReportEvent @ 0x140038C38 (NotifyReportEvent.c)
 *     WPP_SF_ll @ 0x140039F60 (WPP_SF_ll.c)
 *     WPP_SF_Sl @ 0x14003DD8C (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     WPP_SF_Ss @ 0x1400A3740 (WPP_SF_Ss_ea_1400A3740.c)
 *     NotifyFree @ 0x1400A880C (NotifyFree.c)
 *     WPP_SF_Sls @ 0x1400A8A7C (WPP_SF_Sls_ea_1400A8A7C.c)
 *     WPP_SF_lSs @ 0x1400A8B40 (WPP_SF_lSs.c)
 */

LSTATUS __fastcall NotifyLoadConfiguration(const WCHAR *a1, DWORD **a2)
{
  DWORD **v2; // r14
  const WCHAR *v3; // rsi
  wchar_t *v4; // r12
  WCHAR *v5; // rdi
  BOOL v6; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v8; // rax
  DWORD *v9; // r15
  NTSTATUS v10; // eax
  LSTATUS result; // eax
  CUser *v12; // rcx
  unsigned int v13; // ebx
  HANDLE v14; // rax
  LPVOID v15; // rax
  DWORD v16; // esi
  __int64 v17; // r14
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  int v20; // ebx
  LSTATUS v21; // eax
  unsigned int v22; // r8d
  wchar_t *ii; // r10
  unsigned int v24; // r9d
  bool v25; // zf
  wchar_t *v26; // rcx
  int v27; // eax
  int v28; // edx
  __int64 v29; // rcx
  LSTATUS v30; // eax
  char v31; // cl
  __int64 v32; // rax
  unsigned int v33; // edi
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  LPVOID v38; // rax
  int v39; // r14d
  unsigned int v40; // r13d
  CUser *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ebx
  HANDLE v44; // rax
  wchar_t *v45; // rax
  wchar_t *v46; // rdi
  int v47; // r15d
  unsigned int v48; // r12d
  __int64 v49; // rax
  unsigned int v50; // ebx
  HANDLE v51; // rax
  wchar_t *v52; // rax
  wchar_t *v53; // rsi
  wchar_t *j; // r11
  unsigned int v55; // r9d
  DWORD *v56; // rax
  unsigned int v57; // r10d
  __int64 v58; // rdi
  bool v59; // zf
  wchar_t *v60; // rax
  int v61; // ecx
  int v62; // edx
  int v63; // ecx
  HANDLE v64; // rax
  unsigned int v65; // edx
  int v66; // eax
  wchar_t *v67; // rdi
  HANDLE v68; // rax
  LPVOID v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rcx
  wchar_t *m; // rbx
  unsigned int v73; // r9d
  unsigned int v74; // r11d
  __int64 v75; // r10
  bool v76; // zf
  wchar_t *v77; // rax
  int v78; // ecx
  int v79; // edx
  int v80; // ecx
  unsigned int n; // ebx
  __int64 v82; // r9
  __int64 v83; // rdx
  int v84; // eax
  __int64 v85; // r9
  int v86; // eax
  __int64 v87; // r9
  int v88; // ebx
  int v89; // eax
  CUser *v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rdx
  CUser *v93; // rcx
  int v94; // edx
  __int64 v95; // r9
  const char *v96; // rax
  __int64 v97; // r9
  const char *v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdx
  const char *v101; // rax
  HANDLE v102; // rax
  PHKEY phkResult; // [rsp+40h] [rbp-1A8h]
  LPDWORD lpcbMaxClassLen; // [rsp+50h] [rbp-198h]
  LPDWORD lpcValues; // [rsp+58h] [rbp-190h]
  unsigned int v106; // [rsp+80h] [rbp-168h] BYREF
  WCHAR *v107; // [rsp+88h] [rbp-160h]
  HKEY hKey; // [rsp+90h] [rbp-158h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-150h] BYREF
  int k; // [rsp+9Ch] [rbp-14Ch]
  DWORD **v111; // [rsp+A0h] [rbp-148h]
  wchar_t *String; // [rsp+A8h] [rbp-140h] BYREF
  DWORD Type; // [rsp+B0h] [rbp-138h] BYREF
  DWORD *v114; // [rsp+B8h] [rbp-130h] BYREF
  wchar_t *Context; // [rsp+C0h] [rbp-128h] BYREF
  DWORD i; // [rsp+C8h] [rbp-120h]
  wchar_t *v117; // [rsp+D0h] [rbp-118h]
  HKEY v118; // [rsp+D8h] [rbp-110h] BYREF
  int v119; // [rsp+E0h] [rbp-108h]
  const WCHAR *v120; // [rsp+E8h] [rbp-100h]
  wchar_t *v121; // [rsp+F0h] [rbp-F8h] BYREF
  HKEY v122; // [rsp+F8h] [rbp-F0h] BYREF
  int v123; // [rsp+100h] [rbp-E8h]
  unsigned int jj; // [rsp+104h] [rbp-E4h]
  int v125; // [rsp+108h] [rbp-E0h]
  int v126; // [rsp+10Ch] [rbp-DCh]
  int v127; // [rsp+110h] [rbp-D8h]
  wchar_t *v128; // [rsp+118h] [rbp-D0h]
  DWORD **v129; // [rsp+120h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+130h] [rbp-B8h] BYREF

  v2 = a2;
  v111 = a2;
  v3 = a1;
  v120 = a1;
  v129 = a2;
  v106 = 160;
  hKey = 0LL;
  v118 = 0LL;
  v122 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v117 = 0LL;
  v5 = (WCHAR *)&pPassword;
  v107 = (WCHAR *)&pPassword;
  v6 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v9 = (DWORD *)v8;
  v114 = (DWORD *)v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
    result = 14;
    v106 = 14;
    goto LABEL_290;
  }
  *(_DWORD *)v8 = 88;
  v8[10] = 0LL;
  v10 = TpAllocTimer(v8 + 10, HungSubscriberWarningCallback, v8, 0LL);
  if ( v10 < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (unsigned int)v10);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v106 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      result = v106;
    }
    v5 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v107 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_157;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v118);
  v106 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      result = v106;
    }
    v5 = (WCHAR *)L"Components";
    v107 = (WCHAR *)L"Components";
    goto LABEL_157;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v6 = 0;
      v127 = 0;
      v3 = L"Default";
      v120 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( result < 0 )
    {
      result = (unsigned __int16)result;
      v106 = (unsigned __int16)result;
      goto LABEL_157;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v122);
    v106 = result;
    if ( result != 2 )
      break;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      result = v106;
      v12 = WPP_GLOBAL_Control;
    }
    if ( !v6 )
      goto LABEL_10;
    v3 = 0LL;
    v120 = 0LL;
  }
  v12 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v12 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v12 + 28) & 1) == 0 || !*((_BYTE *)v12 + 25) )
      goto LABEL_189;
    v92 = 19LL;
    goto LABEL_188;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  result = RegQueryInfoKeyW(v118, 0LL, 0LL, 0LL, v9 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v106 = result;
  if ( result )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_189;
    }
    v92 = 20LL;
LABEL_188:
    WPP_SF_l(*((_QWORD *)v12 + 2), v92, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    result = v106;
LABEL_189:
    v5 = SubKey;
    v107 = SubKey;
    goto LABEL_157;
  }
  v13 = 608 * v9[1];
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, v13);
  *((_QWORD *)v9 + 1) = v15;
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
    goto LABEL_198;
  }
  v5 = (WCHAR *)&pPassword;
  v107 = (WCHAR *)&pPassword;
  v16 = 0;
  for ( i = 0; ; i = v16 )
  {
    if ( v16 >= v9[1] )
    {
      v9[4] = 14;
      v37 = GetProcessHeap();
      v38 = HeapAlloc(v37, 8u, 0xE0uLL);
      *((_QWORD *)v9 + 3) = v38;
      if ( !v38 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
        }
        result = 14;
        goto LABEL_238;
      }
      v107 = (WCHAR *)&pPassword;
      v39 = 0;
      v40 = 0;
      i = 0;
      result = v106;
      v41 = WPP_GLOBAL_Control;
LABEL_65:
      if ( v40 >= v9[4] )
        goto LABEL_156;
      if ( v41 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v41 + 28) & 1) != 0 && *((_BYTE *)v41 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v41 + 2),
          34LL,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (__int64)v120,
          (__int64)off_1400B3050[v40]);
      Context = (wchar_t *)v40;
      result = RegQueryValueExW(v122, (LPCWSTR)off_1400B3050[v40], 0LL, &Type, 0LL, &cchName);
      v106 = result;
      if ( result == 2 )
      {
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35LL,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (__int64)off_1400B3050[v40],
            (__int64)v120);
          v41 = WPP_GLOBAL_Control;
        }
        v46 = 0LL;
        v117 = 0LL;
        v128 = 0LL;
        result = 0;
        v106 = 0;
      }
      else
      {
        if ( result )
          goto LABEL_269;
        if ( Type == 1 )
        {
          result = AllocAndRegQuery(v122, (LPCWSTR)off_1400B3050[v40], &String, &cchName);
          v106 = result;
          v4 = String;
          if ( !result )
          {
            v42 = -1LL;
            do
              ++v42;
            while ( String[v42] );
            v43 = 2 * v42 + 2;
            v44 = GetProcessHeap();
            v45 = (wchar_t *)HeapAlloc(v44, 8u, v43);
            v46 = v45;
            v117 = v45;
            if ( v45 )
              memcpy_0(v45, v4, v43);
            v128 = v46;
            if ( v46 )
            {
              result = v106;
            }
            else
            {
              result = 14;
              v106 = 14;
            }
            goto LABEL_80;
          }
LABEL_269:
          v46 = v117;
LABEL_80:
          v41 = WPP_GLOBAL_Control;
          goto LABEL_81;
        }
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36LL,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (__int64)off_1400B3050[v40],
            (__int64)v120);
          v41 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v106 = 1610;
        v46 = v117;
      }
LABEL_81:
      if ( result )
        goto LABEL_156;
      if ( !v46 )
        goto LABEL_144;
      v47 = 0;
      v125 = 0;
      v48 = 0;
      v119 = 0;
      v126 = 0;
      v121 = 0LL;
      v49 = -1LL;
      do
        ++v49;
      while ( v46[v49] );
      v50 = 2 * v49 + 2;
      v51 = GetProcessHeap();
      v52 = (wchar_t *)HeapAlloc(v51, 8u, v50);
      v53 = v52;
      if ( v52 )
        memcpy_0(v52, v46, v50);
      if ( !v53 )
      {
        result = 14;
        v106 = 14;
        v9 = v114;
        v4 = String;
        goto LABEL_156;
      }
      for ( j = wcstok_s(v53, L",", &v121); j; j = wcstok_s(0LL, L",", &v121) )
      {
        v55 = 0;
        for ( k = 0; ; k = v55 )
        {
          v56 = v114;
          v57 = v114[1];
          v58 = 608LL * v55;
          v59 = v57 == v55;
          if ( v57 <= v55 )
            break;
          v60 = j;
          do
          {
            v61 = *(wchar_t *)((char *)v60 + v58 + *((_QWORD *)v114 + 1) - (_QWORD)j);
            v62 = *v60 - v61;
            if ( v62 )
              break;
            ++v60;
          }
          while ( v61 );
          if ( !v62 )
          {
            v56 = v114;
            v59 = v57 == v55;
            break;
          }
          ++v55;
        }
        if ( v59 )
        {
          v63 = *j - 42;
          if ( *j == 42 )
            v63 = j[1];
          if ( !v63 )
          {
            v47 = 1;
            v125 = 1;
          }
        }
        else
        {
          v87 = v58 + *((_QWORD *)v56 + 1);
          v88 = 1 << v40;
          v89 = *(_DWORD *)(v87 + 548);
          if ( (v89 & (1 << v40)) != 0 )
          {
            *(_DWORD *)(v87 + 548) = v89 & ~v88;
            v119 = ++v48;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37LL,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                v87,
                (__int64)off_1400B3050[(_QWORD)Context]);
            }
            *(_DWORD *)(v58 + *((_QWORD *)v114 + 1) + 552) |= v88;
          }
        }
      }
      v64 = GetProcessHeap();
      HeapFree(v64, 0, v53);
      v65 = 0;
      k = 0;
      while ( v65 < v114[1] )
      {
        v66 = *(_DWORD *)(608LL * v65 + *((_QWORD *)v114 + 1) + 548);
        if ( _bittest(&v66, v40) )
          v126 = ++v39;
        k = ++v65;
      }
      if ( v47 )
      {
        v48 += v39;
        v119 = v48;
      }
      else if ( v39
             && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v67 = Context;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            38,
            (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (unsigned int)off_1400B3050[(_QWORD)Context],
            v39);
        goto LABEL_112;
      }
      v67 = Context;
LABEL_112:
      v68 = GetProcessHeap();
      v69 = HeapAlloc(v68, 8u, 8 * v48);
      v70 = 2LL * (_QWORD)v67;
      v9 = v114;
      *(_QWORD *)(*((_QWORD *)v114 + 3) + 8 * v70 + 8) = v69;
      v71 = *((_QWORD *)v9 + 3);
      if ( !*(_QWORD *)(v71 + 8 * v70 + 8) )
      {
        result = 14;
        v106 = 14;
        v4 = String;
        goto LABEL_156;
      }
      v39 = 0;
      *(_DWORD *)(v71 + 8 * v70) = 0;
      v121 = 0LL;
      for ( m = wcstok_s(v117, L",", &v121); ; m = wcstok_s(0LL, L",", &v121) )
      {
        if ( !m )
        {
          if ( v48 == *(_DWORD *)(*((_QWORD *)v9 + 3) + 8 * v70) )
            goto LABEL_142;
          v41 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(phkResult) = *(_DWORD *)(*((_QWORD *)v9 + 3) + 8 * v70);
            WPP_SF_ll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
              v48,
              phkResult);
LABEL_142:
            v41 = WPP_GLOBAL_Control;
          }
          result = v106;
LABEL_144:
          i = ++v40;
          v4 = String;
          goto LABEL_65;
        }
        v73 = 0;
        for ( k = 0; ; k = v73 )
        {
          v74 = v9[1];
          v75 = 608LL * v73;
          v76 = v74 == v73;
          if ( v74 <= v73 )
            break;
          v77 = m;
          do
          {
            v78 = *(wchar_t *)((char *)v77 + v75 + *((_QWORD *)v9 + 1) - (_QWORD)m);
            v79 = *v77 - v78;
            if ( v79 )
              break;
            ++v77;
          }
          while ( v78 );
          if ( !v79 )
          {
            v76 = v74 == v73;
            break;
          }
          ++v73;
        }
        if ( v76 )
        {
          v80 = *m - 42;
          if ( *m == 42 )
            v80 = m[1];
          if ( v80 )
          {
            v90 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v91 = 41LL;
LABEL_151:
              WPP_SF_S(*((_QWORD *)v90 + 2), v91, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= v9[1] )
                break;
              v82 = 608LL * n;
              v83 = v82 + *((_QWORD *)v9 + 1);
              v84 = *(_DWORD *)(v83 + 548);
              if ( _bittest(&v84, v40) )
              {
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 3) + 8 * v70 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 3) + 8 * v70))++) = v83;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                    *((_QWORD *)v9 + 1) + v82,
                    *(_BYTE *)(*((_QWORD *)v9 + 3) + 8 * v70) - 1);
                }
              }
            }
          }
        }
        else
        {
          v85 = v75 + *((_QWORD *)v9 + 1);
          v86 = *(_DWORD *)(v85 + 552);
          if ( _bittest(&v86, v40) )
          {
            v90 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v91 = 43LL;
              goto LABEL_151;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 3) + 8 * v70 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 3) + 8 * v70))++) = v85;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_Sl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                v75 + *((_QWORD *)v9 + 1),
                *(_BYTE *)(*((_QWORD *)v9 + 3) + 8 * v70) - 1);
            }
          }
        }
      }
    }
    v5 = (WCHAR *)&pPassword;
    v107 = (WCHAR *)&pPassword;
    cchName = 34;
    v17 = 608LL * v16;
    v18 = RegEnumKeyExW(v118, v16, (LPWSTR)(v17 + *((_QWORD *)v9 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v106 = v18;
    if ( v18 == 234 || !v18 )
      break;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
LABEL_56:
    ++v16;
  }
  v19 = RegOpenKeyExW(v118, (LPCWSTR)(v17 + *((_QWORD *)v9 + 1)), 0, 1u, &hKey);
  v106 = v19;
  if ( v19 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        v17 + *((_QWORD *)v9 + 1),
        v19);
    }
    *(_WORD *)(v17 + *((_QWORD *)v9 + 1)) = 0;
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
  }
  v20 = 0;
  v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v22 = v21;
  v106 = v21;
  if ( v21 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( v21 )
  {
    v93 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v94 = 28;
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
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      }
      v22 = 1610;
      v106 = 1610;
      goto LABEL_40;
    }
    v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v17 + *((_QWORD *)v9 + 1) + 548LL), &cchName);
    v22 = v21;
    v106 = v21;
    if ( !v21 )
      goto LABEL_40;
    v93 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v94 = 26;
LABEL_225:
    WPP_SF_Sl(
      *((_QWORD *)v93 + 2),
      v94,
      (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      v17 + *((_QWORD *)v9 + 1),
      v21);
    goto LABEL_39;
  }
  v22 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
  v106 = v22;
  if ( v22 )
  {
    v4 = String;
  }
  else
  {
    v123 = 0;
    Context = 0LL;
    v4 = String;
    for ( ii = wcstok_s(String, L",", &Context); ii; ii = wcstok_s(0LL, L",", &Context) )
    {
      v24 = 0;
      for ( jj = 0; ; jj = v24 )
      {
        v25 = v24 == 14;
        if ( v24 >= 0xE )
          break;
        v26 = ii;
        do
        {
          v27 = *(wchar_t *)((char *)v26 + (char *)off_1400B3050[v24] - (char *)ii);
          v28 = *v26 - v27;
          if ( v28 )
            break;
          ++v26;
        }
        while ( v27 );
        if ( !v28 )
        {
          v20 |= 1 << v24;
          v123 = v20;
          v25 = v24 == 14;
          break;
        }
        ++v24;
      }
      if ( v25
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
      }
    }
    *(_DWORD *)(*((_QWORD *)v9 + 1) + v17 + 548) = v20;
LABEL_39:
    v22 = v106;
  }
LABEL_40:
  if ( v22 || (v29 = v17 + *((_QWORD *)v9 + 1), !*(_DWORD *)(v29 + 548)) )
  {
    *(_WORD *)(v17 + *((_QWORD *)v9 + 1)) = 0;
    *(_DWORD *)(v17 + *((_QWORD *)v9 + 1) + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_55;
  }
  if ( !_wcsicmp((const wchar_t *)v29, L"TermSrv")
    || !_wcsicmp((const wchar_t *)(v17 + *((_QWORD *)v9 + 1)), L"Profiles") )
  {
    *(_DWORD *)(v17 + *((_QWORD *)v9 + 1) + 596) = 1;
  }
  if ( !_wcsicmp((const wchar_t *)(v17 + *((_QWORD *)v9 + 1)), L"GPClient") )
  {
    *(_DWORD *)(v17 + *((_QWORD *)v9 + 1) + 600) = 1;
    *(_DWORD *)(v17 + *((_QWORD *)v9 + 1) + 596) = 1;
  }
  v30 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v31 = v30;
  v106 = v30;
  if ( v30 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v95 = v17 + *((_QWORD *)v9 + 1);
      v96 = "Yes";
      if ( !*(_DWORD *)(v95 + 596) )
        v96 = "No";
      WPP_SF_Ss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        v95,
        (__int64)v96);
    }
    goto LABEL_235;
  }
  if ( v30 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v97 = v17 + *((_QWORD *)v9 + 1);
      v98 = "Yes";
      if ( !*(_DWORD *)(v97 + 596) )
        v98 = "No";
      WPP_SF_Sls(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"No",
        v97,
        v31,
        (__int64)v98);
    }
    goto LABEL_235;
  }
  if ( Type != 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v100 = v17 + *((_QWORD *)v9 + 1);
      v101 = "Yes";
      if ( !*(_DWORD *)(v100 + 596) )
        v101 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v100, (unsigned int)"No", Type, v100, (__int64)v101);
    }
LABEL_235:
    v99 = *((_QWORD *)v9 + 1);
    if ( *(_DWORD *)(v17 + v99 + 596) )
    {
      v5 = (WCHAR *)(v99 + 608LL * v16);
      v107 = v5;
      result = 1610;
LABEL_238:
      v106 = result;
      goto LABEL_157;
    }
    *(_WORD *)(v99 + 608LL * v16) = 0;
    *(_DWORD *)(v17 + *((_QWORD *)v9 + 1) + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
LABEL_55:
    v5 = v107;
    goto LABEL_56;
  }
  v106 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
  v4 = String;
  if ( v106 )
    goto LABEL_55;
  v32 = -1LL;
  do
    ++v32;
  while ( String[v32] );
  v33 = 2 * v32 + 2;
  v34 = GetProcessHeap();
  v35 = HeapAlloc(v34, 8u, v33);
  v36 = v35;
  if ( v35 )
    memcpy_0(v35, v4, v33);
  *(_QWORD *)(v17 + *((_QWORD *)v9 + 1) + 576) = v36;
  if ( *(_QWORD *)(v17 + *((_QWORD *)v9 + 1) + 576) )
    goto LABEL_55;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
  }
LABEL_198:
  result = 14;
  v106 = 14;
LABEL_156:
  v5 = v107;
LABEL_157:
  v2 = v111;
LABEL_290:
  if ( result )
  {
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v106, 1, v5, lpcbMaxClassLen, lpcValues);
    result = v106;
  }
  if ( v4 )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v4);
    result = v106;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v106;
  }
  if ( v118 )
  {
    RegCloseKey(v118);
    result = v106;
  }
  if ( v122 )
  {
    RegCloseKey(v122);
    result = v106;
  }
  if ( result )
  {
    NotifyUnloadConfiguration(&v114);
    return v106;
  }
  else
  {
    *v2 = v9;
  }
  return result;
}
