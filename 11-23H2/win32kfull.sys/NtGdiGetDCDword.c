/*
 * XREFs of NtGdiGetDCDword
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?dwGetFontLanguageInfo@@YAKAEAVXDCOBJ@@@Z
 */

__int64 __fastcall NtGdiGetDCDword(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v5; // edi
  int FontLanguageInfo; // ebx
  int v8; // eax
  float *v9[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = 1;
  FontLanguageInfo = 0;
  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    if ( a2 == 7 )
    {
      LOBYTE(FontLanguageInfo) = *((_DWORD *)v9[0] + 8) == 1;
    }
    else
    {
      switch ( a2 )
      {
        case 0:
          FontLanguageInfo = ((*((_DWORD *)v9[0] + 18) >> 13) & 1) == 0;
          break;
        case 1:
          FontLanguageInfo = *(_DWORD *)(*((_QWORD *)v9[0] + 122) + 352LL);
          break;
        case 2:
          FontLanguageInfo = *(_DWORD *)(*((_QWORD *)v9[0] + 122) + 284LL);
          break;
        case 3:
          FontLanguageInfo = *(_DWORD *)(*((_QWORD *)v9[0] + 122) + 288LL);
          break;
        case 4:
          v8 = *((_DWORD *)v9[0] + 62);
          if ( (*(_DWORD *)(*((_QWORD *)v9[0] + 122) + 108LL) & 1) != 0 )
          {
            FontLanguageInfo = 2 - ((v8 & 4) != 0);
          }
          else
          {
            LOBYTE(FontLanguageInfo) = (v8 & 4) != 0;
            ++FontLanguageInfo;
          }
          break;
        case 5:
          FontLanguageInfo = *((_DWORD *)v9[0] + 26);
          break;
        case 6:
          FontLanguageInfo = dwGetFontLanguageInfo(v9);
          break;
        case 8:
          FontLanguageInfo = *(_DWORD *)(*((_QWORD *)v9[0] + 122) + 104LL);
          break;
        default:
          v5 = 0;
          break;
      }
    }
    if ( v5 )
    {
      if ( (unsigned __int64)a3 >= MmUserProbeAddress )
      {
        a3 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = FontLanguageInfo;
    }
  }
  else
  {
    v5 = 0;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return v5;
}
