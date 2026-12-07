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

__int64 __fastcall xxxSetNCFonts(struct _UNICODE_STRING *a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 SessionDpiServerInfo; // r12
  __int64 v5; // r13
  __int64 SessionDpiMetrics; // r14
  __int64 v7; // rsi
  _DWORD *v8; // rbx
  int CharDimensions; // eax
  _DWORD *v10; // rcx
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *DPIMetrics; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  int v19; // ebx
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // r8d
  __int64 i; // rcx
  struct HLFONT__ *v25; // rcx
  int v26; // eax
  struct HLFONT__ *v27; // rcx
  int v28; // eax
  _DWORD *v29; // rdx
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  int v31; // edx
  __int128 v32; // xmm3
  __int128 v33; // xmm4
  __int128 v34; // xmm5
  __int128 v35; // xmm6
  __int64 v36; // xmm0_8
  _DWORD *v38; // [rsp+28h] [rbp-E0h]
  _DWORD *v39; // [rsp+28h] [rbp-E0h]
  struct tagLOGFONTW v41; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v42[16]; // [rsp+A8h] [rbp-60h] BYREF
  int v43; // [rsp+B8h] [rbp-50h]

  memset(&v41.lfEscapement, 0, 60);
  memset_0(v42, 0, 0x5CuLL);
  v3 = *(_QWORD *)(gpDispInfo + 64LL);
  SessionDpiServerInfo = GetSessionDpiServerInfo();
  v5 = Get96DpiServerInfo();
  SessionDpiMetrics = GetSessionDpiMetrics();
  v7 = Get96DpiMetrics();
  v8 = (_DWORD *)((a2 + 24) & -(__int64)(a2 != 0));
  if ( !(unsigned int)UserSetFont(a1, v8, 0x8Bu, (struct HLFONT__ **)(SessionDpiServerInfo + 8))
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiServerInfo + 8), (struct HOBJ__ **)(v5 + 8)) )
  {
    return 0LL;
  }
  *(_QWORD *)&v41.lfHeight = GreSelectFontInternal(v3, *(_QWORD *)(SessionDpiServerInfo + 8), 1);
  *(_DWORD *)(SessionDpiServerInfo + 16) = GetCharDimensions(v3, 0LL, (_DWORD *)(SessionDpiServerInfo + 20));
  GreSelectFontInternal(v3, *(_QWORD *)(v5 + 8), 1);
  CharDimensions = GetCharDimensions(v3, 0LL, (_DWORD *)(v5 + 20));
  v10 = (_DWORD *)(a2 + 124);
  *(_DWORD *)(v5 + 16) = CharDimensions;
  if ( !a2 )
  {
    v10 = v8;
  }
  if ( !(unsigned int)UserSetFont(a1, v10, 0x8Eu, (struct HLFONT__ **)(SessionDpiMetrics + 32), v10)
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiMetrics + 32), (struct HOBJ__ **)(v7 + 32)) )
  {
    return 0LL;
  }
  GreSelectFontInternal(v3, *(_QWORD *)(SessionDpiMetrics + 32), 1);
  *(_DWORD *)(SessionDpiMetrics + 40) = GetCharDimensions(v3, 0LL, (_DWORD *)(SessionDpiMetrics + 44));
  GreSelectFontInternal(v3, *(_QWORD *)(v7 + 32), 1);
  *(_DWORD *)(v7 + 40) = GetCharDimensions(v3, 0LL, (_DWORD *)(v7 + 44));
  v11 = (_DWORD *)(a2 + 224);
  if ( !a2 )
  {
    v11 = v38;
  }
  if ( !(unsigned int)UserSetFont(a1, v11, 0x91u, (struct HLFONT__ **)SessionDpiMetrics, v11)
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)SessionDpiMetrics, (struct HOBJ__ **)v7) )
  {
    return 0LL;
  }
  if ( gMenuState[17] )
  {
    DPIMetrics = (__int64 *)GetDPIMetrics(v13, v12, v14);
    GreSelectFontInternal(gMenuState[17], *DPIMetrics, 1);
  }
  GreSelectFontInternal(v3, *(_QWORD *)SessionDpiMetrics, 1);
  v16 = GetCharDimensions(v3, (__int64)&v41.lfEscapement, (_DWORD *)(SessionDpiMetrics + 12));
  v17 = *(_DWORD *)&v41.lfOutPrecision;
  v18 = *(_DWORD *)(SessionDpiMetrics + 12);
  *(_DWORD *)(SessionDpiMetrics + 8) = v16;
  *(_DWORD *)(SessionDpiMetrics + 16) = *(_DWORD *)&v41.lfFaceName[6];
  *(_DWORD *)(SessionDpiMetrics + 20) = v17;
  v19 = ((_WORD)v18 + (_WORD)v17 + 1) & 0xFFFE;
  *(_DWORD *)(SessionDpiMetrics + 28) = v18 + v17 + 2;
  *(_DWORD *)(SessionDpiMetrics + 24) = v41.lfOrientation;
  SetDpiDepSysMet(27LL, (unsigned int)(v19 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v19 - 1));
  GreSelectFontInternal(v3, *(_QWORD *)v7, 1);
  v20 = GetCharDimensions(v3, (__int64)&v41.lfEscapement, (_DWORD *)(v7 + 12));
  v21 = *(_DWORD *)&v41.lfOutPrecision;
  v22 = *(_DWORD *)(v7 + 12);
  *(_DWORD *)(v7 + 8) = v20;
  *(_DWORD *)(v7 + 16) = *(_DWORD *)&v41.lfFaceName[6];
  *(_DWORD *)(v7 + 20) = v21;
  *(_DWORD *)(v7 + 28) = v22 + v21 + 2;
  v23 = (((_WORD)v22 + (_WORD)v21 + 1) & 0xFFFE) - 1;
  *(_DWORD *)(v7 + 24) = v41.lfOrientation;
  for ( i = 2512LL; i < 2520; i += 4LL )
  {
    *(_DWORD *)(i + gpsi) = v23;
  }
  GreSelectFontInternal(v3, *(__int64 *)&v41.lfHeight, 1);
  ++*(_DWORD *)(SessionDpiMetrics + 24);
  ++*(_DWORD *)(v7 + 24);
  v25 = *(struct HLFONT__ **)(SessionDpiMetrics + 48);
  if ( v25 && v25 != *(struct HLFONT__ **)(SessionDpiServerInfo + 24) )
  {
    GreMarkDeletableFont(v25);
    GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 48));
    *(_QWORD *)(SessionDpiMetrics + 48) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*(HBRUSH *)SessionDpiMetrics, 92LL, (__int64)v42) )
  {
    return 0LL;
  }
  v26 = v43;
  if ( v43 <= 700 )
  {
    v26 = 700;
  }
  v43 = v26;
  *(_QWORD *)(SessionDpiMetrics + 48) = GreCreateFontIndirectW((__int64)v42, 0x88u);
  v27 = *(struct HLFONT__ **)(v7 + 48);
  if ( v27 && v27 != *(struct HLFONT__ **)(v5 + 24) )
  {
    GreMarkDeletableFont(v27);
    GreDeleteObject(*(_QWORD *)(v7 + 48));
    *(_QWORD *)(v7 + 48) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*(HBRUSH *)v7, 92LL, (__int64)v42) )
  {
    return 0LL;
  }
  v28 = v43;
  if ( v43 <= 700 )
  {
    v28 = 700;
  }
  v43 = v28;
  *(_QWORD *)(v7 + 48) = GreCreateFontIndirectW((__int64)v42, 0x88u);
  v29 = (_DWORD *)(a2 + 316);
  if ( !a2 )
  {
    v29 = v39;
  }
  if ( !(unsigned int)UserSetFont(a1, v29, 0x9Cu, (struct HLFONT__ **)(SessionDpiMetrics + 56))
    || !(unsigned int)UserSetAltScaleFont(*(HBRUSH *)(SessionDpiMetrics + 56), (struct HOBJ__ **)(v7 + 56)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *(_OWORD *)(gpsi + 5004LL) = *(_OWORD *)(a2 + 408);
    *(_OWORD *)(gpsi + 5020LL) = *(_OWORD *)(a2 + 424);
    *(_OWORD *)(gpsi + 5036LL) = *(_OWORD *)(a2 + 440);
    *(_OWORD *)(gpsi + 5052LL) = *(_OWORD *)(a2 + 456);
    *(_OWORD *)(gpsi + 5068LL) = *(_OWORD *)(a2 + 472);
    *(_QWORD *)(gpsi + 5084LL) = *(_QWORD *)(a2 + 488);
    *(_DWORD *)(gpsi + 5092LL) = *(_DWORD *)(a2 + 496);
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile((struct tagLOGFONTW *)&v41.lfEscapement, a1, 0x9Du);
    v31 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v32 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v33 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v34 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v35 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v36 = *(_QWORD *)&LogFontFromUserProfile->lfFaceName[26];
    *(_OWORD *)(gpsi + 5004LL) = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    *(_OWORD *)(gpsi + 5020LL) = v32;
    *(_OWORD *)(gpsi + 5036LL) = v33;
    *(_OWORD *)(gpsi + 5052LL) = v34;
    *(_OWORD *)(gpsi + 5068LL) = v35;
    *(_QWORD *)(gpsi + 5084LL) = v36;
    *(_DWORD *)(gpsi + 5092LL) = v31;
  }
  InvalidateKMDpiMetricsCacheDPIMETRICS();
  UpdateDpiMetricsCacheDPISERVERINFO();
  return 1LL;
}
