/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z
 * Callees:
 *     StringLengthWorkerW
 */

HRESULT __fastcall StringCchLengthW(const unsigned __int16 *a1, size_t a2, unsigned __int64 *a3)
{
  HRESULT result; // eax

  if ( a1 )
  {
    result = StringLengthWorkerW(a1, a2, a3);
    if ( result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  return result;
}
