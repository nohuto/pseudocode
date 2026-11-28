/*
 * XREFs of HidpWppDumpFdo @ 0x1C000CD40
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     HidpWppRundown @ 0x1C00112E8 (HidpWppRundown.c)
 *     HidpFdoCreateCollectionPdos @ 0x1C0032510 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003BDC (HidpWppDumpFdoPowerTracker.c)
 *     HidpWppDumpFdoPowerData @ 0x1C000CB50 (HidpWppDumpFdoPowerData.c)
 *     HidpWppDumpCollection @ 0x1C000CFE0 (HidpWppDumpCollection.c)
 *     WPP_RECORDER_SF_qLLLLL @ 0x1C000D164 (WPP_RECORDER_SF_qLLLLL.c)
 *     WPP_RECORDER_SF_qqLS @ 0x1C000D248 (WPP_RECORDER_SF_qqLS.c)
 *     WPP_RECORDER_SF_qLidIIIII @ 0x1C0011F20 (WPP_RECORDER_SF_qLidIIIII.c)
 *     WPP_RECORDER_SF_qSS @ 0x1C00120E4 (WPP_RECORDER_SF_qSS.c)
 *     WPP_RECORDER_SF_qSSS @ 0x1C00122B4 (WPP_RECORDER_SF_qSSS.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

void *__fastcall HidpWppDumpFdo(__int64 a1, __int64 a2, int a3, int a4)
{
  const wchar_t *v5; // rdx
  int v6; // r8d
  int v7; // r9d
  const wchar_t *v8; // rdx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v18; // r8d
  int v19; // r9d
  void *result; // rax
  int v21; // edx
  PVOID v22; // rcx
  unsigned int i; // edi

  _InterlockedExchange((volatile __int32 *)(a1 + 2208), 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = L" ";
    if ( *(_QWORD *)(a1 + 32) )
      v5 = *(const wchar_t **)(a1 + 32);
    WPP_RECORDER_SF_qSS(*(_QWORD *)(a1 + 680), (_DWORD)v5, a3, a4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = L" ";
      if ( *(_QWORD *)(a1 + 80) )
        v8 = *(const wchar_t **)(a1 + 80);
      WPP_RECORDER_SF_qSSS(*(_QWORD *)(a1 + 680), (_DWORD)v8, v6, v7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqLS(*(_QWORD *)(a1 + 680), v9, v10, v11);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLLLLL(*(_QWORD *)(a1 + 680), v12, v13, v14);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qLidIIIII(*(_QWORD *)(a1 + 680), v15, v16, v17);
        }
      }
    }
  }
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 680), a1 + 1728);
  result = HidpWppDumpFdoPowerTracker(a1, *(_QWORD *)(a1 + 680), v18, v19);
  v22 = *(PVOID *)(a1 + 152);
  if ( !v22 || (result = MmBadPointer, v22 == MmBadPointer) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 4;
      return (void *)WPP_RECORDER_SF_(
                       *(_QWORD *)(a1 + 680),
                       v21,
                       2,
                       90,
                       (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids);
    }
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 168); ++i )
      result = (void *)HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 152) + 424LL * i);
  }
  return result;
}
