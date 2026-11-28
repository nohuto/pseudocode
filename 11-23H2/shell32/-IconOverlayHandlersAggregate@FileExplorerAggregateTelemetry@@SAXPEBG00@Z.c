/*
 * XREFs of ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x180005A4C
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x1800056D4 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x180005B04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 */

void __fastcall FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v5; // r9
  int v6; // ecx
  int v7; // r8d
  LPWSTR v8; // [rsp+40h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF
  LPWSTR FileNameW; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_180823020 > 5 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_180823020, 0x400000000000LL, a3, a3) )
    {
      FileNameW = PathFindFileNameW(v5);
      v9 = a1;
      v8 = PathFindFileNameW(a2);
      v10 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v6,
        (unsigned int)&unk_180755A1C,
        v7,
        (unsigned int)&v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&FileNameW);
    }
  }
}
