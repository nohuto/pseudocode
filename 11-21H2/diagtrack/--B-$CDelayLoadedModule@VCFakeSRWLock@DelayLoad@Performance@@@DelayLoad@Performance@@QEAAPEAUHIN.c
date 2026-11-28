/*
 * XREFs of ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180303BEC
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??B?$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEA_W@ZXZ @ 0x180303B98 (--B-$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(
        __int64 a1)
{
  HMODULE result; // rax
  const WCHAR *v3; // rcx

  if ( *(_BYTE *)(a1 + 24) )
    return *(HMODULE *)a1;
  result = LoadLibraryExW(*(LPCWSTR *)(a1 + 8), 0LL, 0);
  *(_QWORD *)a1 = result;
  if ( !result )
  {
    v3 = *(const WCHAR **)(a1 + 16);
    if ( v3 )
    {
      result = LoadLibraryExW(v3, 0LL, 0);
      *(_QWORD *)a1 = result;
    }
  }
  *(_BYTE *)(a1 + 24) = 1;
  return result;
}
