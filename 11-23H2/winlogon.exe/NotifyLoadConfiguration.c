/*
 * XREFs of NotifyLoadConfiguration
 * Callers:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memcpy_0
 *     NotifyFree
 *     NotifyReportEvent
 *     NotifyUnloadConfiguration
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_ll
 *     WPP_SF_lSs
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_Sls
 *     WPP_SF_SS
 *     WPP_SF_Ss
 */

int __fastcall NotifyLoadConfiguration(const char *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // r14
  const WCHAR *v3; // rsi
  wchar_t *v4; // r12
  WCHAR *v5; // rdi
  BOOL v6; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v8; // rax
  PTP_TIMER *v9; // r15
  NTSTATUS v10; // eax
  int result; // eax
  CUser *v12; // rcx
  _DWORD *v13; // rdi
  unsigned int v14; // ebx
  HANDLE v15; // rax
  _TP_TIMER *v16; // rax
  DWORD v17; // esi
  __int64 v18; // r14
  LSTATUS v19; // eax
  LSTATUS v20; // eax
  int v21; // ebx
  LSTATUS v22; // eax
  int v23; // r8d
  wchar_t *ii; // r10
  unsigned int v25; // r9d
  bool v26; // zf
  wchar_t *v27; // rcx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rcx
  LSTATUS v31; // eax
  char v32; // cl
  __int64 v33; // rax
  unsigned int v34; // edi
  HANDLE v35; // rax
  void *v36; // rax
  void *v37; // rbx
  __int64 v38; // r9
  HANDLE v39; // rax
  _TP_TIMER *v40; // rax
  int v41; // r14d
  unsigned int v42; // r13d
  CUser *v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // ebx
  HANDLE v46; // rax
  wchar_t *v47; // rax
  wchar_t *v48; // rdi
  int v49; // r15d
  int v50; // r12d
  __int64 v51; // rax
  unsigned int v52; // ebx
  HANDLE v53; // rax
  wchar_t *v54; // rax
  wchar_t *v55; // rsi
  wchar_t *j; // r11
  unsigned int v57; // r9d
  PTP_TIMER *v58; // rax
  unsigned int v59; // r10d
  __int64 v60; // rdi
  bool v61; // zf
  wchar_t *v62; // rax
  int v63; // ecx
  int v64; // edx
  int v65; // ecx
  HANDLE v66; // rax
  unsigned int v67; // edx
  int v68; // eax
  wchar_t *v69; // rdi
  HANDLE v70; // rax
  LPVOID v71; // rax
  __int64 v72; // rdi
  PTP_TIMER v73; // rcx
  wchar_t *m; // rbx
  unsigned int v75; // r9d
  unsigned int v76; // r11d
  __int64 v77; // r10
  bool v78; // zf
  wchar_t *v79; // rax
  int v80; // ecx
  int v81; // edx
  int v82; // ecx
  unsigned int n; // ebx
  __int64 v84; // r9
  __int64 v85; // rdx
  int v86; // eax
  wchar_t *v87; // r9
  int v88; // eax
  __int64 v89; // r9
  int v90; // ebx
  int v91; // eax
  CUser *v92; // rcx
  unsigned __int16 v93; // dx
  unsigned __int16 v94; // dx
  CUser *v95; // rcx
  unsigned __int16 v96; // dx
  __int64 v97; // r9
  const char *v98; // rax
  __int64 v99; // r9
  const char *v100; // rax
  PTP_TIMER v101; // rcx
  __int64 v102; // rdx
  const char *v103; // rax
  HANDLE v104; // rax
  PHKEY phkResult; // [rsp+40h] [rbp-1A8h]
  PHKEY phkResulta; // [rsp+40h] [rbp-1A8h]
  PHKEY phkResultb; // [rsp+40h] [rbp-1A8h]
  int v108; // [rsp+80h] [rbp-168h] BYREF
  WCHAR *v109; // [rsp+88h] [rbp-160h]
  HKEY hKey; // [rsp+90h] [rbp-158h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-150h] BYREF
  int k; // [rsp+9Ch] [rbp-14Ch]
  PTP_TIMER **v113; // [rsp+A0h] [rbp-148h]
  wchar_t *String; // [rsp+A8h] [rbp-140h] BYREF
  DWORD Type; // [rsp+B0h] [rbp-138h] BYREF
  PTP_TIMER *v116; // [rsp+B8h] [rbp-130h] BYREF
  wchar_t *Context; // [rsp+C0h] [rbp-128h] BYREF
  DWORD i; // [rsp+C8h] [rbp-120h]
  wchar_t *v119; // [rsp+D0h] [rbp-118h]
  HKEY v120; // [rsp+D8h] [rbp-110h] BYREF
  int v121; // [rsp+E0h] [rbp-108h]
  const char *v122; // [rsp+E8h] [rbp-100h]
  wchar_t *v123; // [rsp+F0h] [rbp-F8h] BYREF
  HKEY v124; // [rsp+F8h] [rbp-F0h] BYREF
  int v125; // [rsp+100h] [rbp-E8h]
  unsigned int jj; // [rsp+104h] [rbp-E4h]
  int v127; // [rsp+108h] [rbp-E0h]
  int v128; // [rsp+10Ch] [rbp-DCh]
  int v129; // [rsp+110h] [rbp-D8h]
  wchar_t *v130; // [rsp+118h] [rbp-D0h]
  PTP_TIMER **v131; // [rsp+120h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+130h] [rbp-B8h] BYREF

  v2 = a2;
  v113 = a2;
  v3 = (const WCHAR *)a1;
  v122 = a1;
  v131 = a2;
  v108 = 160;
  hKey = 0LL;
  v120 = 0LL;
  v124 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v119 = 0LL;
  v5 = (WCHAR *)&pPassword;
  v109 = (WCHAR *)&pPassword;
  v6 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v9 = v8;
  v116 = v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, 88);
    }
    result = 14;
    v108 = 14;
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v10);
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
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        result);
      result = v108;
    }
    v5 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v109 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_157;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v120);
  v108 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        result);
      result = v108;
    }
    v5 = (WCHAR *)L"Components";
    v109 = (WCHAR *)L"Components";
    goto LABEL_157;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v6 = 0;
      v129 = 0;
      v3 = L"Default";
      v122 = (const char *)L"Default";
    }
    result = StringCchPrintfW(SubKey, 64LL, L"%s\\%s", L"Configurations", v3);
    if ( result < 0 )
    {
      result = (unsigned __int16)result;
      v108 = (unsigned __int16)result;
      goto LABEL_157;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v124);
    v108 = result;
    if ( result != 2 )
    {
      break;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)SubKey);
      result = v108;
      v12 = WPP_GLOBAL_Control;
    }
    if ( !v6 )
    {
      goto LABEL_10;
    }
    v3 = 0LL;
    v122 = 0LL;
  }
  v12 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v12 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v12 + 28) & 1) == 0 || !*((_BYTE *)v12 + 25) )
    {
      goto LABEL_189;
    }
    v94 = 19;
    goto LABEL_188;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v13 = (_DWORD *)v9 + 1;
  result = RegQueryInfoKeyW(v120, 0LL, 0LL, 0LL, (LPDWORD)v9 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v108 = result;
  if ( result )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_189;
    }
    v94 = 20;
LABEL_188:
    WPP_SF_l(*((_QWORD *)v12 + 2), v94, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, result);
    result = v108;
LABEL_189:
    v5 = SubKey;
    v109 = SubKey;
    goto LABEL_157;
  }
  v14 = 608 * *v13;
  v15 = GetProcessHeap();
  v16 = (_TP_TIMER *)HeapAlloc(v15, 8u, v14);
  v9[1] = v16;
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        608 * *v13);
    }
    goto LABEL_198;
  }
  v5 = (WCHAR *)&pPassword;
  v109 = (WCHAR *)&pPassword;
  v17 = 0;
  for ( i = 0; ; i = v17 )
  {
    if ( v17 >= *((_DWORD *)v9 + 1) )
    {
      *((_DWORD *)v9 + 4) = 14;
      v39 = GetProcessHeap();
      v40 = (_TP_TIMER *)HeapAlloc(v39, 8u, 0xE0uLL);
      v9[3] = v40;
      if ( !v40 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            16 * *((_DWORD *)v9 + 4));
        }
        result = 14;
        goto LABEL_238;
      }
      v109 = (WCHAR *)&pPassword;
      v41 = 0;
      v42 = 0;
      i = 0;
      result = v108;
      v43 = WPP_GLOBAL_Control;
LABEL_65:
      if ( v42 >= *((_DWORD *)v9 + 4) )
      {
        goto LABEL_156;
      }
      if ( v43 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v43 + 28) & 1) != 0 && *((_BYTE *)v43 + 25) >= 5u )
      {
        WPP_SF_SS(
          *((_QWORD *)v43 + 2),
          0x22u,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          v122,
          (const char *)off_1400B4050[v42]);
      }
      Context = (wchar_t *)v42;
      result = RegQueryValueExW(v124, off_1400B4050[v42], 0LL, &Type, 0LL, &cchName);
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
            0x23u,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (const char *)off_1400B4050[v42],
            v122);
          v43 = WPP_GLOBAL_Control;
        }
        v48 = 0LL;
        v119 = 0LL;
        v130 = 0LL;
        result = 0;
        v108 = 0;
      }
      else
      {
        if ( result )
        {
          goto LABEL_269;
        }
        if ( Type == 1 )
        {
          result = AllocAndRegQuery(v124, off_1400B4050[v42], (LPVOID *)&String, &cchName);
          v108 = result;
          v4 = String;
          if ( !result )
          {
            v44 = -1LL;
            do
            {
              ++v44;
            }
            while ( String[v44] );
            v45 = 2 * v44 + 2;
            v46 = GetProcessHeap();
            v47 = (wchar_t *)HeapAlloc(v46, 8u, v45);
            v48 = v47;
            v119 = v47;
            if ( v47 )
            {
              memcpy_0(v47, v4, v45);
            }
            v130 = v48;
            if ( v48 )
            {
              result = v108;
            }
            else
            {
              result = 14;
              v108 = 14;
            }
            goto LABEL_80;
          }
LABEL_269:
          v48 = v119;
LABEL_80:
          v43 = WPP_GLOBAL_Control;
          goto LABEL_81;
        }
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (const char *)off_1400B4050[v42],
            v122);
          v43 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v108 = 1610;
        v48 = v119;
      }
LABEL_81:
      if ( result )
      {
        goto LABEL_156;
      }
      if ( !v48 )
      {
        goto LABEL_144;
      }
      v49 = 0;
      v127 = 0;
      v50 = 0;
      v121 = 0;
      v128 = 0;
      v123 = 0LL;
      v51 = -1LL;
      do
      {
        ++v51;
      }
      while ( v48[v51] );
      v52 = 2 * v51 + 2;
      v53 = GetProcessHeap();
      v54 = (wchar_t *)HeapAlloc(v53, 8u, v52);
      v55 = v54;
      if ( v54 )
      {
        memcpy_0(v54, v48, v52);
      }
      if ( !v55 )
      {
        result = 14;
        v108 = 14;
        v9 = v116;
        v4 = String;
        goto LABEL_156;
      }
      for ( j = wcstok_s(v55, L",", &v123); j; j = wcstok_s(0LL, L",", &v123) )
      {
        v57 = 0;
        for ( k = 0; ; k = v57 )
        {
          v58 = v116;
          v59 = *((_DWORD *)v116 + 1);
          v60 = 608LL * v57;
          v61 = v59 == v57;
          if ( v59 <= v57 )
          {
            break;
          }
          v62 = j;
          do
          {
            v63 = *(wchar_t *)((char *)v62 + (PTP_TIMER)((char *)v116[1] + v60) - (PTP_TIMER)j);
            v64 = *v62 - v63;
            if ( v64 )
            {
              break;
            }
            ++v62;
          }
          while ( v63 );
          if ( !v64 )
          {
            v58 = v116;
            v61 = v59 == v57;
            break;
          }
          ++v57;
        }
        if ( v61 )
        {
          v65 = *j - 42;
          if ( *j == 42 )
          {
            v65 = j[1];
          }
          if ( !v65 )
          {
            v49 = 1;
            v127 = 1;
          }
        }
        else
        {
          v89 = (__int64)v58[1] + v60;
          v90 = 1 << v42;
          v91 = *(_DWORD *)(v89 + 548);
          if ( (v91 & (1 << v42)) != 0 )
          {
            *(_DWORD *)(v89 + 548) = v91 & ~v90;
            v121 = ++v50;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x25u,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                (const char *)v89,
                (const char *)off_1400B4050[(_QWORD)Context]);
            }
            *(_DWORD *)((char *)v116[1] + v60 + 552) |= v90;
          }
        }
      }
      v66 = GetProcessHeap();
      HeapFree(v66, 0, v55);
      v67 = 0;
      k = 0;
      while ( v67 < *((_DWORD *)v116 + 1) )
      {
        v68 = *((_DWORD *)v116[1] + 152 * v67 + 137);
        if ( _bittest(&v68, v42) )
        {
          v128 = ++v41;
        }
        k = ++v67;
      }
      if ( v49 )
      {
        v50 += v41;
        v121 = v50;
      }
      else if ( v41
             && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v69 = Context;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          LODWORD(phkResultb) = v41;
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (const char *)off_1400B4050[(_QWORD)Context],
            phkResultb);
        }
        goto LABEL_112;
      }
      v69 = Context;
LABEL_112:
      v70 = GetProcessHeap();
      v71 = HeapAlloc(v70, 8u, (unsigned int)(8 * v50));
      v72 = 2LL * (_QWORD)v69;
      v9 = v116;
      *((_QWORD *)v116[3] + v72 + 1) = v71;
      v73 = v9[3];
      if ( !*((_QWORD *)v73 + v72 + 1) )
      {
        result = 14;
        v108 = 14;
        v4 = String;
        goto LABEL_156;
      }
      v41 = 0;
      *((_DWORD *)v73 + 2 * v72) = 0;
      v123 = 0LL;
      for ( m = wcstok_s(v119, L",", &v123); ; m = wcstok_s(0LL, L",", &v123) )
      {
        if ( !m )
        {
          if ( v50 == *((_DWORD *)v9[3] + 2 * v72) )
          {
            goto LABEL_142;
          }
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(phkResultb) = *((_DWORD *)v9[3] + 2 * v72);
            WPP_SF_ll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
              v50,
              phkResultb);
LABEL_142:
            v43 = WPP_GLOBAL_Control;
          }
          result = v108;
LABEL_144:
          i = ++v42;
          v4 = String;
          goto LABEL_65;
        }
        v75 = 0;
        for ( k = 0; ; k = v75 )
        {
          v76 = *((_DWORD *)v9 + 1);
          v77 = 608LL * v75;
          v78 = v76 == v75;
          if ( v76 <= v75 )
          {
            break;
          }
          v79 = m;
          do
          {
            v80 = *(wchar_t *)((char *)v79 + (PTP_TIMER)((char *)v9[1] + v77) - (PTP_TIMER)m);
            v81 = *v79 - v80;
            if ( v81 )
            {
              break;
            }
            ++v79;
          }
          while ( v80 );
          if ( !v81 )
          {
            v78 = v76 == v75;
            break;
          }
          ++v75;
        }
        if ( v78 )
        {
          v82 = *m - 42;
          if ( *m == 42 )
          {
            v82 = m[1];
          }
          if ( v82 )
          {
            v92 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v93 = 41;
              v87 = m;
LABEL_151:
              WPP_SF_S(
                *((_QWORD *)v92 + 2),
                v93,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                (const char *)v87);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= *((_DWORD *)v9 + 1) )
              {
                break;
              }
              v84 = 608LL * n;
              v85 = (__int64)v9[1] + v84;
              v86 = *(_DWORD *)(v85 + 548);
              if ( _bittest(&v86, v42) )
              {
                *(_QWORD *)(*((_QWORD *)v9[3] + v72 + 1) + 8LL * (unsigned int)(*((_DWORD *)v9[3] + 2 * v72))++) = v85;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  LODWORD(phkResultb) = *((_DWORD *)v9[3] + 2 * v72) - 1;
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x28u,
                    (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                    (const char *)v9[1] + v84,
                    phkResultb);
                }
              }
            }
          }
        }
        else
        {
          v87 = (wchar_t *)((char *)v9[1] + v77);
          v88 = *((_DWORD *)v87 + 138);
          if ( _bittest(&v88, v42) )
          {
            v92 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v93 = 43;
              goto LABEL_151;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)v9[3] + v72 + 1) + 8LL * (unsigned int)(*((_DWORD *)v9[3] + 2 * v72))++) = v87;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              LODWORD(phkResultb) = *((_DWORD *)v9[3] + 2 * v72) - 1;
              WPP_SF_Sl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Au,
                (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
                (const char *)v9[1] + v77,
                phkResultb);
            }
          }
        }
      }
    }
    v5 = (WCHAR *)&pPassword;
    v109 = (WCHAR *)&pPassword;
    cchName = 34;
    v18 = 608LL * v17;
    v19 = RegEnumKeyExW(v120, v17, (LPWSTR)((char *)v9[1] + v18), &cchName, 0LL, 0LL, 0LL, 0LL);
    v108 = v19;
    if ( v19 == 234 || !v19 )
    {
      break;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        v19);
    }
LABEL_56:
    ++v17;
  }
  v20 = RegOpenKeyExW(v120, (LPCWSTR)((char *)v9[1] + v18), 0, 1u, &hKey);
  v108 = v20;
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(phkResult) = v20;
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)v9[1] + v18,
        phkResult);
    }
    *(_WORD *)((char *)v9[1] + v18) = 0;
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (const char *)v9[1] + v18);
  }
  v21 = 0;
  v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
  v23 = v22;
  v108 = v22;
  if ( v22 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)v9[1] + v18);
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
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (const char *)v9[1] + v18);
      }
      v23 = 1610;
      v108 = 1610;
      goto LABEL_40;
    }
    v22 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v9[1] + v18 + 548, &cchName);
    v23 = v22;
    v108 = v22;
    if ( !v22 )
    {
      goto LABEL_40;
    }
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v96 = 26;
LABEL_225:
    LODWORD(phkResulta) = v22;
    WPP_SF_Sl(
      *((_QWORD *)v95 + 2),
      v96,
      (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (const char *)v9[1] + v18,
      phkResulta);
    goto LABEL_39;
  }
  v23 = AllocAndRegQuery(hKey, L"Events", (LPVOID *)&String, &cchName);
  v108 = v23;
  if ( v23 )
  {
    v4 = String;
  }
  else
  {
    v125 = 0;
    Context = 0LL;
    v4 = String;
    for ( ii = wcstok_s(String, L",", &Context); ii; ii = wcstok_s(0LL, L",", &Context) )
    {
      v25 = 0;
      for ( jj = 0; ; jj = v25 )
      {
        v26 = v25 == 14;
        if ( v25 >= 0xE )
        {
          break;
        }
        v27 = ii;
        do
        {
          v28 = *(wchar_t *)((char *)v27 + (char *)off_1400B4050[v25] - (char *)ii);
          v29 = *v27 - v28;
          if ( v29 )
          {
            break;
          }
          ++v27;
        }
        while ( v28 );
        if ( !v29 )
        {
          v21 |= 1 << v25;
          v125 = v21;
          v26 = v25 == 14;
          break;
        }
        ++v25;
      }
      if ( v26
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Cu,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (const char *)ii);
      }
    }
    *(_DWORD *)((char *)v9[1] + v18 + 548) = v21;
LABEL_39:
    v23 = v108;
  }
LABEL_40:
  if ( v23 || (v30 = (__int64)v9[1] + v18, !*(_DWORD *)(v30 + 548)) )
  {
    *(_WORD *)((char *)v9[1] + v18) = 0;
    *(_DWORD *)((char *)v9[1] + v18 + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
    goto LABEL_55;
  }
  if ( !_wcsicmp((const wchar_t *)v30, L"TermSrv") || !_wcsicmp((const wchar_t *)((char *)v9[1] + v18), L"Profiles") )
  {
    *(_DWORD *)((char *)v9[1] + v18 + 596) = 1;
  }
  if ( !_wcsicmp((const wchar_t *)((char *)v9[1] + v18), L"GPClient") )
  {
    *(_DWORD *)((char *)v9[1] + v18 + 600) = 1;
    *(_DWORD *)((char *)v9[1] + v18 + 596) = 1;
  }
  v31 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
  v32 = v31;
  v108 = v31;
  if ( v31 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v97 = (__int64)v9[1] + v18;
      v98 = "Yes";
      if ( !*(_DWORD *)(v97 + 596) )
      {
        v98 = "No";
      }
      WPP_SF_Ss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)v97,
        v98);
    }
    goto LABEL_235;
  }
  if ( v31 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v99 = (__int64)v9[1] + v18;
      v100 = "Yes";
      if ( !*(_DWORD *)(v99 + 596) )
      {
        v100 = "No";
      }
      WPP_SF_Sls(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (__int64)WPP_GLOBAL_Control,
        (__int64)"No",
        (const char *)v99,
        v32,
        v100);
    }
    goto LABEL_235;
  }
  if ( Type != 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v102 = (__int64)v9[1] + v18;
      v103 = "Yes";
      if ( !*(_DWORD *)(v102 + 596) )
      {
        v103 = "No";
      }
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v102, (__int64)"No", Type, (const char *)v102, v103);
    }
LABEL_235:
    v101 = v9[1];
    if ( *(_DWORD *)((char *)v101 + v18 + 596) )
    {
      v5 = (WCHAR *)((char *)v101 + 608 * v17);
      v109 = v5;
      result = 1610;
LABEL_238:
      v108 = result;
      goto LABEL_157;
    }
    *((_WORD *)v101 + 304 * v17) = 0;
    *(_DWORD *)((char *)v9[1] + v18 + 548) = 0;
    RegCloseKey(hKey);
    hKey = 0LL;
LABEL_55:
    v5 = v109;
    goto LABEL_56;
  }
  v108 = AllocAndRegQuery(hKey, L"ServiceName", (LPVOID *)&String, &cchName);
  v4 = String;
  if ( v108 )
  {
    goto LABEL_55;
  }
  v33 = -1LL;
  do
  {
    ++v33;
  }
  while ( String[v33] );
  v34 = 2 * v33 + 2;
  v35 = GetProcessHeap();
  v36 = HeapAlloc(v35, 8u, v34);
  v37 = v36;
  if ( v36 )
  {
    memcpy_0(v36, v4, v34);
  }
  *(_QWORD *)((char *)v9[1] + v18 + 576) = v37;
  v38 = (__int64)v9[1] + v18;
  if ( *(_QWORD *)(v38 + 576) )
  {
    goto LABEL_55;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (const char *)v38);
  }
LABEL_198:
  result = 14;
  v108 = 14;
LABEL_156:
  v5 = v109;
LABEL_157:
  v2 = v113;
LABEL_290:
  if ( result )
  {
    NotifyReportEvent(1u, 0x80001772, 4LL, &v108, 1u, (__int64)v5);
    result = v108;
  }
  if ( v4 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v4);
    result = v108;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v108;
  }
  if ( v120 )
  {
    RegCloseKey(v120);
    result = v108;
  }
  if ( v124 )
  {
    RegCloseKey(v124);
    result = v108;
  }
  if ( result )
  {
    NotifyUnloadConfiguration((void **)&v116);
    return v108;
  }
  else
  {
    *v2 = v9;
  }
  return result;
}
