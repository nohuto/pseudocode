/*
 * XREFs of ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 * Callers:
 *     DrawTextExWorker
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     GetDPIServerInfo
 *     GreGetTextCharsetInfo
 *     IsSysFontAndDefaultMode
 *     memset_0
 */

__int64 __fastcall DT_InitDrawTextInfo(
        __int64 a1,
        struct tagRECT *a2,
        __int16 a3,
        struct DRAWTEXTDATA *a4,
        struct tagDRAWTEXTPARAMS *a5)
{
  int iLeftMargin; // r15d
  int iRightMargin; // r12d
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int TextMetricsW; // ebx
  bool v15; // zf
  int v16; // ebx
  int v17; // esi
  int v18; // r14d
  _DWORD *DPIServerInfo; // rax
  int v20; // ebx
  __int64 CurrentProcessWin32Process; // rax
  int v22; // eax
  int v23; // ecx
  __int64 v24; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v25; // [rsp+30h] [rbp-99h] BYREF
  __int128 v26; // [rsp+38h] [rbp-91h]
  __int128 v27; // [rsp+48h] [rbp-81h]
  __int128 v28; // [rsp+58h] [rbp-71h]
  _OWORD v29[5]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v30[48]; // [rsp+C8h] [rbp-1h] BYREF

  v25 = 0LL;
  v24 = 0LL;
  if ( a5 )
  {
    iLeftMargin = a5->iLeftMargin;
    iRightMargin = a5->iRightMargin;
  }
  else
  {
    iRightMargin = 0;
    iLeftMargin = 0;
  }
  result = GreGetDCPoint(a1, 1LL, (__int64)&v25);
  if ( (_DWORD)result )
  {
    GreGetDCPoint(a1, 2LL, (__int64)&v24);
    *((_DWORD *)a4 + 5) = (((int)(v25 ^ v24) >> 31) & 0xFFFFFFFE) + 1;
    *((_DWORD *)a4 + 6) = (((HIDWORD(v25) ^ HIDWORD(v24)) >> 31) & 0xFFFFFFFE) + 1;
    if ( (a3 & 0x1000) != 0 || (unsigned int)IsSysFontAndDefaultMode(a1) )
    {
      DPIServerInfo = (_DWORD *)GetDPIServerInfo();
      v16 = DPIServerInfo[9];
      v18 = DPIServerInfo[15];
      v17 = DPIServerInfo[18];
      GreGetTextCharsetInfo(*(_QWORD *)(gpDispInfo + 56LL));
    }
    else
    {
      memset_0(v29, 0, 0x44uLL);
      v13 = SGDGetSessionState(v12);
      EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v30, *(struct Gre::Full::SESSION_GLOBALS **)(v13 + 32));
      TextMetricsW = GrepGetTextMetricsW(a1, (struct _TMW_INTERNAL *)v29, 1027);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v30);
      v15 = TextMetricsW == 0;
      v26 = v29[0];
      v16 = v29[0];
      v28 = v29[2];
      v27 = v29[1];
      if ( v15 )
      {
        v17 = 0;
      }
      else
      {
        v17 = v28;
      }
      v18 = DWORD1(v27);
    }
    v20 = *((_DWORD *)a4 + 6) * v16;
    *((_DWORD *)a4 + 4) = 8 * v18;
    *((_DWORD *)a4 + 14) = v17;
    *((_DWORD *)a4 + 7) = v20;
    if ( gptiCurrent == gptiRit )
    {
      v22 = 0;
    }
    else
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(gptiRit);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v22 = *(_DWORD *)(CurrentProcessWin32Process + 760) & 4;
    }
    *((_DWORD *)a4 + 15) = v22;
    if ( !v22 )
    {
      *((_QWORD *)a4 + 6) = UserTextOutWInternal;
    }
    *(struct tagRECT *)a4 = *a2;
    if ( iLeftMargin | iRightMargin )
    {
      v23 = iRightMargin * *((_DWORD *)a4 + 5);
      *(_DWORD *)a4 += iLeftMargin * *((_DWORD *)a4 + 5);
      *((_DWORD *)a4 + 10) = v23;
      *((_DWORD *)a4 + 2) -= v23;
    }
    else
    {
      *((_DWORD *)a4 + 10) = 0;
    }
    result = 1LL;
    *((_QWORD *)a4 + 4) = (unsigned int)(*((_DWORD *)a4 + 5) * (*((_DWORD *)a4 + 2) - *(_DWORD *)a4));
  }
  return result;
}
