/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14009A268
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14008B5FC (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r14
  const FILETIME *v3; // rbx
  int v4; // edi
  int v5; // eax
  CUser *v6; // rcx
  __int64 v7; // rdx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  __int64 v10; // rdx
  _WORD *lpTimeStr; // rax
  _WORD *v12; // rsi
  __int64 v13; // rdx
  unsigned int DateFormatW; // eax
  int v15; // ebx
  _WORD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  _WORD *v21; // rax
  const FILETIME *v22; // rcx
  unsigned int v23; // eax
  int v24; // esi
  void *v25; // r12
  unsigned int v26; // eax
  int v27; // esi
  _WORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rsi
  void *v32; // r12
  unsigned __int16 *String; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // edi
  int v42; // edi
  int v43; // edi
  int v44; // edi
  unsigned __int16 *v45; // rdi
  _WORD *v46; // r12
  void *v48; // [rsp+30h] [rbp-C8h]
  _WORD *v49; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v50; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v51; // [rsp+50h] [rbp-A8h]
  int v52; // [rsp+58h] [rbp-A0h]
  _WORD *v53; // [rsp+60h] [rbp-98h] BYREF
  void *v54; // [rsp+68h] [rbp-90h] BYREF
  void *v55; // [rsp+70h] [rbp-88h] BYREF
  void *v56; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v57; // [rsp+80h] [rbp-78h] BYREF
  __int64 v58; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v59; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v50 = 0LL;
  v2 = 0LL;
  v51 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v53 = 0LL;
  v57 = 0LL;
  v49 = 0LL;
  v54 = 0LL;
  v58 = *((_QWORD *)this + 14);
  if ( !v58 )
    v58 = *((_QWORD *)this + 11);
  LocalTime = 0LL;
  Time = 0LL;
  v3 = (const FILETIME *)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
  {
    v5 = *((_DWORD *)this + 124);
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 151LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v17 = -1LL;
  }
  else
  {
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      GetLastError();
      v7 = 156LL;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      GetLastError();
      v7 = 157LL;
LABEL_39:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v6 = WPP_GLOBAL_Control;
LABEL_153:
      v45 = v50;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      GetLastError();
      v10 = 158LL;
LABEL_50:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v6 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v51;
      goto LABEL_153;
    }
    lpTimeStr = WLAlloc(2LL * TimeFormatW);
    v12 = lpTimeStr;
    v55 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      GetLastError();
      v13 = 159LL;
LABEL_57:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v6 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v51;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, 0LL, 0);
    v15 = DateFormatW;
    if ( !DateFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      GetLastError();
      v13 = 160LL;
      goto LABEL_57;
    }
    v16 = WLAlloc(2LL * DateFormatW);
    v53 = v16;
    if ( !v16 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, v16, v15) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      GetLastError();
      v13 = 161LL;
      goto LABEL_57;
    }
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v53[v18] );
    v19 = -1LL;
    do
      ++v19;
    while ( v12[v19] );
    v20 = (unsigned int)(v18 + v19 + 2);
    v21 = WLAlloc(2 * v20);
    v49 = v21;
    if ( !v21 )
      goto LABEL_151;
    StringCchPrintfW(v21, (unsigned int)v20, L"%s %s", v53, v55);
  }
  v22 = (const FILETIME *)((char *)this + 488);
  if ( *((_QWORD *)this + 61) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v22 )
  {
    v32 = v54;
  }
  else
  {
    if ( !FileTimeToSystemTime(v22, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      GetLastError();
      v10 = 162LL;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      GetLastError();
      v10 = 163LL;
      goto LABEL_50;
    }
    v23 = GetTimeFormatW(0x400u, 0, &Time, 0LL, 0LL, 0);
    v24 = v23;
    if ( !v23 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      GetLastError();
      v13 = 164LL;
      goto LABEL_57;
    }
    v25 = WLAlloc(2LL * v23);
    v56 = v25;
    if ( !v25 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &Time, 0LL, (LPWSTR)v25, v24) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      GetLastError();
      v10 = 165LL;
      goto LABEL_50;
    }
    v26 = GetDateFormatW(0x400u, 2u, &Time, 0LL, 0LL, 0);
    v27 = v26;
    if ( !v26 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      GetLastError();
      v13 = 166LL;
      goto LABEL_57;
    }
    v28 = WLAlloc(2LL * v26);
    v57 = v28;
    if ( !v28 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &Time, 0LL, v28, v27) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      GetLastError();
      v10 = 167LL;
      goto LABEL_50;
    }
    v29 = -1LL;
    do
      ++v29;
    while ( v57[v29] );
    v30 = -1LL;
    do
      ++v30;
    while ( *((_WORD *)v25 + v30) );
    v31 = (unsigned int)(v29 + v30 + 2);
    v32 = WLAlloc(2 * v31);
    v54 = v32;
    if ( !v32 )
      goto LABEL_151;
    StringCchPrintfW((unsigned __int16 *)v32, (unsigned int)v31, L"%s %s", v57, v56);
  }
  String = AllocAndLoadString(v4, (HANDLE *)this);
  v50 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v51;
    goto LABEL_144;
  }
  v34 = -1LL;
  do
    ++v34;
  while ( String[v34] );
  v52 = v34;
  v35 = -1LL;
  do
    ++v35;
  while ( *(_WORD *)(v58 + 2 * v35) );
  v36 = v35 + v34;
  v52 = v36;
  v37 = -1LL;
  do
    ++v37;
  while ( *(_WORD *)(*((_QWORD *)this + 63) + 2 * v37) );
  v38 = (unsigned int)(v37 + v36 + 1);
  v52 = v38;
  if ( v4 == 2033 )
  {
    do
      ++v17;
    while ( v49[v17] );
    v38 = (unsigned int)(v17 + v38);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v39 = -1LL;
      do
        ++v39;
      while ( v49[v39] );
      LODWORD(v38) = v39 + v38;
      v52 = v38;
      do
        ++v17;
      while ( *((_WORD *)v32 + v17) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v17;
      while ( *((_WORD *)v32 + v17) );
    }
    v52 = v17 + v38;
    v38 = (unsigned int)(v17 + v38 + 20);
  }
  v52 = v38;
LABEL_138:
  v40 = (unsigned int)v38;
  v2 = (unsigned __int16 *)WLAlloc(2 * v38);
  v59 = v2;
  if ( !v2 )
  {
LABEL_144:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v41 = v4 - 2032;
  if ( !v41 )
    goto LABEL_150;
  v42 = v41 - 1;
  if ( !v42 )
  {
    v46 = v49;
    v45 = v50;
    StringCchPrintfW(v2, v40, v50, v58, *((_QWORD *)this + 63), v49);
    goto LABEL_149;
  }
  v43 = v42 - 1;
  if ( !v43 )
  {
    v48 = v32;
    v46 = v49;
    v45 = v50;
    StringCchPrintfW(v2, v40, v50, v58, *((_QWORD *)this + 63), v49, v48, *((_DWORD *)this + 124));
LABEL_149:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v44 = v43 - 1;
  if ( v44 )
  {
    if ( v44 != 1 )
      goto LABEL_144;
LABEL_150:
    v45 = v50;
    StringCchPrintfW(v2, v40, v50, v58, *((_QWORD *)this + 63));
    goto LABEL_146;
  }
  v45 = v50;
  StringCchPrintfW(v2, v40, v50, v58, *((_QWORD *)this + 63), v32, *((_DWORD *)this + 124));
LABEL_146:
  v6 = WPP_GLOBAL_Control;
LABEL_154:
  v46 = v49;
LABEL_155:
  if ( v55 )
  {
    UHHeapFree(&v55);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v56 )
  {
    UHHeapFree(&v56);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v53 )
  {
    UHHeapFree((void **)&v53);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v57 )
  {
    UHHeapFree((void **)&v57);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v46 )
  {
    UHHeapFree((void **)&v49);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v54 )
  {
    UHHeapFree(&v54);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v45 )
  {
    UHHeapFree((void **)&v50);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v6 + 2), 168LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, (__int64)v2);
  return v2;
}
