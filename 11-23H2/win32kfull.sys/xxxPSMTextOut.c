/*
 * XREFs of xxxPSMTextOut
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CALL_LPK
 *     GetPrefixCount
 *     GreExtTextOutW
 *     GreGetTextColor
 *     GreGetTextExtentW
 *     GreSetBkColor
 *     memset_0
 *     xxxClientPSMTextOut
 */

void __fastcall xxxPSMTextOut(Gre::Base *a1, unsigned int a2, unsigned int a3, WCHAR *a4, unsigned int a5, int a6)
{
  unsigned __int16 *v6; // rsi
  int v7; // r12d
  struct tagTHREADINFO *v12; // rax
  int PrefixCount; // edi
  __int64 v14; // rcx
  __int64 v15; // rax
  int TextMetricsW; // ebx
  int v17; // ebx
  LONG v18; // edi
  int TextColor; // eax
  int v20; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h]
  _OWORD v24[5]; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v25; // [rsp+E0h] [rbp-20h] BYREF

  v6 = (unsigned __int16 *)&unk_1C0365E00;
  v7 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v12 = PtiCurrentShared();
  if ( (unsigned int)CALL_LPK((__int64)v12) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a4);
    xxxClientPSMTextOut(a1, a2, a3, (char **)&DestinationString, a5, a6);
  }
  else if ( a5 < 0xFF || (v6 = (unsigned __int16 *)Win32AllocPoolZInit(2LL * (int)(a5 + 1), 1953657685LL)) != 0LL )
  {
    PrefixCount = GetPrefixCount((__int16 *)a4, a5, (__int64)v6, a5);
    if ( (a6 & 0x200000) == 0 )
    {
      GreExtTextOutW((__int64)a1, a2, a3, 0, 0LL, v6, a5 - HIWORD(PrefixCount));
    }
    if ( (_WORD)PrefixCount != 0xFFFF && (a6 & 0x100000) == 0 )
    {
      memset_0(v24, 0, 0x44uLL);
      v15 = SGDGetSessionState(v14);
      EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v22, *(struct Gre::Full::SESSION_GLOBALS **)(v15 + 32));
      TextMetricsW = GrepGetTextMetricsW((__int64)a1, (struct _TMW_INTERNAL *)v24, 1027);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v22);
      v22[0] = v24[0];
      v23 = v24[2];
      if ( TextMetricsW )
      {
        v17 = v23;
        v7 = DWORD1(v22[0]);
      }
      else
      {
        v17 = 0;
      }
      if ( (_WORD)PrefixCount )
      {
        GreGetTextExtentW((__int64)a1, v6, (unsigned __int16)PrefixCount, (struct tagSIZE *)&DestinationString);
        a2 += *(_DWORD *)&DestinationString.Length - v17;
      }
      GreGetTextExtentW((__int64)a1, &v6[(unsigned __int16)PrefixCount], 1u, (struct tagSIZE *)&DestinationString);
      v18 = v7 + a3 + 1;
      v25.left = a2;
      v25.top = v18;
      v25.bottom = v18 + 1;
      v25.right = a2 + DestinationString.Length - v17 / 2;
      TextColor = GreGetTextColor((__int64)a1);
      v20 = GreSetBkColor((__int64)a1, TextColor);
      GreExtTextOutW((__int64)a1, a2, v18, 2, &v25, (unsigned __int16 *)&word_1C031336C, 0);
      GreSetBkColor((__int64)a1, v20);
    }
    if ( v6 != (unsigned __int16 *)&unk_1C0365E00 )
    {
      Win32FreePool(v6);
    }
  }
}
