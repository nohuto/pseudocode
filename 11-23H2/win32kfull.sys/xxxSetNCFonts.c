/*
 * XREFs of xxxSetNCFonts
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     __security_check_cookie
 *     GetCharDimensions
 *     GetDPIMetrics
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     GreSelectFontInternal
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     memset_0
 *     UpdateDpiMetricsCacheDPISERVERINFO
 *     UserSetAltScaleFont
 *     UserSetFont
 */

__int64 __fastcall xxxSetNCFonts(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2)
{
  __int64 v3; // r15
  __int64 SessionDpiServerInfo; // r12
  __int64 v5; // r13
  __int64 v6; // rcx
  __int64 SessionDpiMetrics; // r14
  __int64 v8; // rsi
  LOGFONTW *v9; // rbx
  int CharDimensions; // eax
  LOGFONTW *p_lfSmCaptionFont; // rcx
  LOGFONTW *p_lfMenuFont; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *DPIMetrics; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // ebx
  int v21; // eax
  int v22; // ecx
  int v23; // edx
  int v24; // r8d
  __int64 i; // rcx
  struct HLFONT__ *v26; // rcx
  int v27; // eax
  struct HLFONT__ *v28; // rcx
  int v29; // eax
  LOGFONTW *p_lfStatusFont; // rdx
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  int v32; // edx
  __int128 v33; // xmm3
  __int128 v34; // xmm4
  __int128 v35; // xmm5
  __int128 v36; // xmm6
  __int64 v37; // xmm0_8
  LOGFONTW *v39; // [rsp+28h] [rbp-E0h]
  LOGFONTW *v40; // [rsp+28h] [rbp-E0h]
  struct tagLOGFONTW v42; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v43[16]; // [rsp+A8h] [rbp-60h] BYREF
  int v44; // [rsp+B8h] [rbp-50h]

  memset(&v42.lfEscapement, 0, 60);
  memset_0(v43, 0, 0x5CuLL);
  v3 = *(_QWORD *)(gpDispInfo + 64LL);
  SessionDpiServerInfo = GetSessionDpiServerInfo(gpDispInfo);
  v5 = Get96DpiServerInfo();
  SessionDpiMetrics = GetSessionDpiMetrics(v6);
  v8 = Get96DpiMetrics();
  v9 = (LOGFONTW *)((unsigned __int64)&a2->lfCaptionFont & -(__int64)(a2 != 0LL));
  if ( !(unsigned int)UserSetFont(a1, v9, 0x8Bu, (struct HLFONT__ **)(SessionDpiServerInfo + 8))
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiServerInfo + 8), (struct HOBJ__ **)(v5 + 8)) )
  {
    return 0LL;
  }
  *(_QWORD *)&v42.lfHeight = GreSelectFontInternal(v3, *(_QWORD *)(SessionDpiServerInfo + 8), 1);
  *(_DWORD *)(SessionDpiServerInfo + 16) = GetCharDimensions(v3, 0LL, (_DWORD *)(SessionDpiServerInfo + 20));
  GreSelectFontInternal(v3, *(_QWORD *)(v5 + 8), 1);
  CharDimensions = GetCharDimensions(v3, 0LL, (_DWORD *)(v5 + 20));
  p_lfSmCaptionFont = &a2->lfSmCaptionFont;
  *(_DWORD *)(v5 + 16) = CharDimensions;
  if ( !a2 )
  {
    p_lfSmCaptionFont = v9;
  }
  if ( !(unsigned int)UserSetFont(
                        a1,
                        p_lfSmCaptionFont,
                        0x8Eu,
                        (struct HLFONT__ **)(SessionDpiMetrics + 32),
                        p_lfSmCaptionFont)
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiMetrics + 32), (struct HOBJ__ **)(v8 + 32)) )
  {
    return 0LL;
  }
  GreSelectFontInternal(v3, *(_QWORD *)(SessionDpiMetrics + 32), 1);
  *(_DWORD *)(SessionDpiMetrics + 40) = GetCharDimensions(v3, 0LL, (_DWORD *)(SessionDpiMetrics + 44));
  GreSelectFontInternal(v3, *(_QWORD *)(v8 + 32), 1);
  *(_DWORD *)(v8 + 40) = GetCharDimensions(v3, 0LL, (_DWORD *)(v8 + 44));
  p_lfMenuFont = &a2->lfMenuFont;
  if ( !a2 )
  {
    p_lfMenuFont = v39;
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfMenuFont, 0x91u, (struct HLFONT__ **)SessionDpiMetrics, p_lfMenuFont)
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)SessionDpiMetrics, (struct HOBJ__ **)v8) )
  {
    return 0LL;
  }
  if ( gMenuState[17] )
  {
    DPIMetrics = (__int64 *)GetDPIMetrics(v14, v13, v15);
    GreSelectFontInternal(gMenuState[17], *DPIMetrics, 1);
  }
  GreSelectFontInternal(v3, *(_QWORD *)SessionDpiMetrics, 1);
  v17 = GetCharDimensions(v3, (__int64)&v42.lfEscapement, (_DWORD *)(SessionDpiMetrics + 12));
  v18 = *(_DWORD *)&v42.lfOutPrecision;
  v19 = *(_DWORD *)(SessionDpiMetrics + 12);
  *(_DWORD *)(SessionDpiMetrics + 8) = v17;
  *(_DWORD *)(SessionDpiMetrics + 16) = *(_DWORD *)&v42.lfFaceName[6];
  *(_DWORD *)(SessionDpiMetrics + 20) = v18;
  v20 = ((_WORD)v19 + (_WORD)v18 + 1) & 0xFFFE;
  *(_DWORD *)(SessionDpiMetrics + 28) = v19 + v18 + 2;
  *(_DWORD *)(SessionDpiMetrics + 24) = v42.lfOrientation;
  SetDpiDepSysMet(27LL, (unsigned int)(v20 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v20 - 1));
  GreSelectFontInternal(v3, *(_QWORD *)v8, 1);
  v21 = GetCharDimensions(v3, (__int64)&v42.lfEscapement, (_DWORD *)(v8 + 12));
  v22 = *(_DWORD *)&v42.lfOutPrecision;
  v23 = *(_DWORD *)(v8 + 12);
  *(_DWORD *)(v8 + 8) = v21;
  *(_DWORD *)(v8 + 16) = *(_DWORD *)&v42.lfFaceName[6];
  *(_DWORD *)(v8 + 20) = v22;
  *(_DWORD *)(v8 + 28) = v23 + v22 + 2;
  v24 = (((_WORD)v23 + (_WORD)v22 + 1) & 0xFFFE) - 1;
  *(_DWORD *)(v8 + 24) = v42.lfOrientation;
  for ( i = 2512LL; i < 2520; i += 4LL )
  {
    *(_DWORD *)(i + gpsi) = v24;
  }
  GreSelectFontInternal(v3, *(__int64 *)&v42.lfHeight, 1);
  ++*(_DWORD *)(SessionDpiMetrics + 24);
  ++*(_DWORD *)(v8 + 24);
  v26 = *(struct HLFONT__ **)(SessionDpiMetrics + 48);
  if ( v26 && v26 != *(struct HLFONT__ **)(SessionDpiServerInfo + 24) )
  {
    GreMarkDeletableFont(v26);
    GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 48));
    *(_QWORD *)(SessionDpiMetrics + 48) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*(HBRUSH *)SessionDpiMetrics, 92LL, (__int64)v43) )
  {
    return 0LL;
  }
  v27 = v44;
  if ( v44 <= 700 )
  {
    v27 = 700;
  }
  v44 = v27;
  *(_QWORD *)(SessionDpiMetrics + 48) = GreCreateFontIndirectW((__int64)v43, 0x88u);
  v28 = *(struct HLFONT__ **)(v8 + 48);
  if ( v28 && v28 != *(struct HLFONT__ **)(v5 + 24) )
  {
    GreMarkDeletableFont(v28);
    GreDeleteObject(*(_QWORD *)(v8 + 48));
    *(_QWORD *)(v8 + 48) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*(HBRUSH *)v8, 92LL, (__int64)v43) )
  {
    return 0LL;
  }
  v29 = v44;
  if ( v44 <= 700 )
  {
    v29 = 700;
  }
  v44 = v29;
  *(_QWORD *)(v8 + 48) = GreCreateFontIndirectW((__int64)v43, 0x88u);
  p_lfStatusFont = &a2->lfStatusFont;
  if ( !a2 )
  {
    p_lfStatusFont = v40;
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfStatusFont, 0x9Cu, (struct HLFONT__ **)(SessionDpiMetrics + 56))
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiMetrics + 56), (struct HOBJ__ **)(v8 + 56)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *(_OWORD *)(gpsi + 5004LL) = *(_OWORD *)&a2->lfMessageFont.lfHeight;
    *(_OWORD *)(gpsi + 5020LL) = *(_OWORD *)&a2->lfMessageFont.lfWeight;
    *(_OWORD *)(gpsi + 5036LL) = *(_OWORD *)&a2->lfMessageFont.lfFaceName[2];
    *(_OWORD *)(gpsi + 5052LL) = *(_OWORD *)&a2->lfMessageFont.lfFaceName[10];
    *(_OWORD *)(gpsi + 5068LL) = *(_OWORD *)&a2->lfMessageFont.lfFaceName[18];
    *(_QWORD *)(gpsi + 5084LL) = *(_QWORD *)&a2->lfMessageFont.lfFaceName[26];
    *(_DWORD *)(gpsi + 5092LL) = *(_DWORD *)&a2->lfMessageFont.lfFaceName[30];
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile((struct tagLOGFONTW *)&v42.lfEscapement, a1, 0x9Du);
    v32 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v33 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v34 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v35 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v36 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v37 = *(_QWORD *)&LogFontFromUserProfile->lfFaceName[26];
    *(_OWORD *)(gpsi + 5004LL) = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    *(_OWORD *)(gpsi + 5020LL) = v33;
    *(_OWORD *)(gpsi + 5036LL) = v34;
    *(_OWORD *)(gpsi + 5052LL) = v35;
    *(_OWORD *)(gpsi + 5068LL) = v36;
    *(_QWORD *)(gpsi + 5084LL) = v37;
    *(_DWORD *)(gpsi + 5092LL) = v32;
  }
  InvalidateKMDpiMetricsCacheDPIMETRICS();
  UpdateDpiMetricsCacheDPISERVERINFO();
  return 1LL;
}
