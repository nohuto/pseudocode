/*
 * XREFs of ?HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z @ 0x1801EA0A0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801EEDFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801EA744 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasHangulScript(PMAPPING_SERVICE_INFO *this, const WCHAR *a2)
{
  HRESULT v4; // ebx
  bool v5; // di
  __int64 v6; // r8
  DWORD v7; // esi
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  v9 = xmmword_1802D3DA8;
  v4 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v9);
  v5 = 0;
  if ( v4 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v6 = -1LL;
    pBag.Size = 64LL;
    do
      ++v6;
    while ( a2[v6] );
    v4 = MappingRecognizeText(*this, a2, v6, 0, 0LL, &pBag);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v5 )
        {
          v5 = StrStrIW(L"Hang", (PCWSTR)pBag.prgResultRanges[v7++].pData) != 0LL;
          if ( v7 >= pBag.dwRangesCount )
          {
            if ( v5 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v4 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v4;
}
