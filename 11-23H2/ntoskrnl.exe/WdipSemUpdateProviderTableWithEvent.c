/*
 * XREFs of WdipSemUpdateProviderTableWithEvent
 * Callers:
 *     WdipSemUpdateProviderTableWithScenario
 * Callees:
 *     EtwEventEnabled
 *     memset
 *     WdipSemFastAllocate
 *     WdipSemQueryProviderTable
 *     WdipSemWriteProviderLimitExceededEvent
 */

__int64 __fastcall WdipSemUpdateProviderTableWithEvent(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 ProviderTable; // rax
  PSLIST_ENTRY v5; // rax
  _OWORD *v6; // rsi

  v1 = 0;
  if ( a1 )
  {
    ProviderTable = WdipSemQueryProviderTable(a1);
    if ( ProviderTable )
    {
      a1[5] = ProviderTable;
    }
    else if ( (unsigned int)dword_140C34B00 >= 0x400 )
    {
      if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_PROVIDER_MAX) )
      {
        WdipSemWriteProviderLimitExceededEvent((ULONGLONG)a1);
      }
      return (unsigned int)-1073741823;
    }
    else
    {
      v5 = WdipSemFastAllocate(2, 80);
      v6 = v5;
      if ( v5 )
      {
        memset(v5, 0, 0x50uLL);
        *v6 = *(_OWORD *)a1;
        WdipSemProviderTable[dword_140C34B00++] = v6;
        a1[5] = v6;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
