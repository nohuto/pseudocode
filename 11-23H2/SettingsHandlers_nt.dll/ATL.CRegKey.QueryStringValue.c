/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 * Callers:
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(HKEY *this, const unsigned __int16 *a2, BYTE *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v7; // ecx
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 2 * *a4;
  *a4 = 0;
  result = RegQueryValueExW(*this, a2, 0LL, &v9, a3, &v8);
  if ( !result )
  {
    if ( v9 - 1 <= 1 )
    {
      v7 = v8;
      if ( a3 )
      {
        if ( v8 )
        {
          if ( (v8 & 1) != 0 || *(_WORD *)&a3[2 * ((unsigned __int64)v8 >> 1) - 2] )
          {
            return 13;
          }
        }
        else
        {
          *(_WORD *)a3 = 0;
        }
      }
      *a4 = v7 >> 1;
      return 0;
    }
    return 13;
  }
  return result;
}
