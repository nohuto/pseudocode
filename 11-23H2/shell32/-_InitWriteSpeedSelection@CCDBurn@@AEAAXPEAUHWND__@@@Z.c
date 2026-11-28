/*
 * XREFs of ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802685B8
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180269608 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x180265BE0 (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180265F70 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180266190 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x180267AD4 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 */

void __fastcall CCDBurn::_InitWriteSpeedSelection(CCDBurn *this, HWND hDlg)
{
  HWND v2; // r12
  HWND v4; // r15
  int v5; // esi
  int v6; // edi
  int XFactorString; // ebx
  LONG v8; // r15d
  LONG v9; // r13d
  __int64 v10; // r12
  LPARAM v11; // rsi
  int v12; // eax
  unsigned __int16 v13; // r8
  void *v14; // [rsp+20h] [rbp-89h]
  int v15; // [rsp+30h] [rbp-79h]
  HWND hWnd; // [rsp+38h] [rbp-71h]
  int v17; // [rsp+40h] [rbp-69h] BYREF
  int v18; // [rsp+44h] [rbp-65h] BYREF
  HWND v19; // [rsp+48h] [rbp-61h]
  ULONG cElements; // [rsp+50h] [rbp-59h]
  SAFEARRAY *psa; // [rsp+58h] [rbp-51h] BYREF
  void *ppvData; // [rsp+60h] [rbp-49h] BYREF
  LONG v23; // [rsp+68h] [rbp-41h] BYREF
  LONG v24; // [rsp+6Ch] [rbp-3Dh] BYREF
  int v25; // [rsp+70h] [rbp-39h] BYREF
  DWORD value[3]; // [rsp+74h] [rbp-35h] BYREF
  unsigned __int16 lParam[32]; // [rsp+80h] [rbp-29h] BYREF

  v2 = hDlg;
  v19 = hDlg;
  hWnd = GetDlgItem(hDlg, 14687);
  v4 = hWnd;
  SendMessageW(hWnd, 0x14Bu, 0LL, 0LL);
  SetDlgItemTextW(v2, 14680, &pszStart);
  v5 = 0;
  v17 = 0;
  v18 = 0;
  psa = 0LL;
  v6 = 75;
  v15 = 0;
  XFactorString = CCDBurn::_GetCurrentWriteSpeeds(this, &psa);
  if ( XFactorString >= 0 )
  {
    ppvData = 0LL;
    XFactorString = SafeArrayAccessData(psa, &ppvData);
    if ( XFactorString >= 0 )
    {
      cElements = psa->rgsabound[0].cElements;
      if ( cElements )
      {
        CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)this + 66, L"Media Type", &v25, 4u);
        if ( (v25 & 6) == 0 )
          v6 = (v25 & 0x700000) != 0 ? 2195 : 680;
        if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", value) >= 0
          && value[0] == -1062599936
          && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"WriteSpeed", &v23) >= 0
          && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v24) >= 0 )
        {
          CCDBurn::_GetBurnXFactor(v23, v24, &v17, &v18);
          v15 = 1;
        }
        v8 = 0;
        v9 = 0;
        v24 = 0;
        v10 = 0LL;
        v23 = 0;
        while ( (unsigned int)v10 < cElements )
        {
          v11 = *((int *)ppvData + 6 * v10 + 2);
          CCDBurn::_GetBurnXFactor(*((_DWORD *)ppvData + 6 * v10 + 2), v6, &v24, &v23);
          v9 = v23;
          v8 = v24;
          XFactorString = CCDBurn::_GetXFactorString(v24, v23, lParam, 0x20u);
          if ( XFactorString >= 0 )
          {
            v12 = SendMessageW(hWnd, 0x143u, 0LL, (LPARAM)lParam);
            if ( v12 < 0 )
            {
              XFactorString = -2147024882;
              goto LABEL_25;
            }
            if ( (unsigned int)SendMessageW(hWnd, 0x151u, v12, v11) == -1 )
              XFactorString = -2147467259;
          }
          v10 = (unsigned int)(v10 + 1);
          if ( XFactorString < 0 )
            goto LABEL_25;
        }
        SendMessageW(hWnd, 0x14Eu, 0LL, 0LL);
        if ( v15 && (v17 < v8 || v17 == v8 && v18 <= v9) )
          v15 = 0;
LABEL_25:
        v5 = v15;
        v4 = hWnd;
        v2 = v19;
      }
      else
      {
        XFactorString = -2147418113;
      }
      SafeArrayUnaccessData(psa);
    }
    SafeArrayDestroy(psa);
  }
  if ( XFactorString >= 0 )
  {
    PSPropertyBag_WriteLONG(*((IPropertyBag **)this + 86), L"XConversion", v6);
    if ( v5 )
    {
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  12597LL,
                  v13,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v14,
                  (char *)&ppvData) >= 0 )
      {
        SetDlgItemTextW(v2, 14680, (LPCWSTR)ppvData);
        LocalFree(ppvData);
      }
    }
  }
  else
  {
    EnableWindow(v4, 0);
    PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"XConversion");
    PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"WriteSpeed");
  }
}
