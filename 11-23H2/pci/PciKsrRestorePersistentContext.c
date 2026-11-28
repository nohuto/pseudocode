/*
 * XREFs of PciKsrRestorePersistentContext @ 0x1C008405C
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     PciKsrGetCachedData @ 0x1C002A170 (PciKsrGetCachedData.c)
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 Pool2; // rax
  struct _MDL *v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rax
  int CachedData; // edi
  __int64 Default; // rax
  __int64 Priority; // [rsp+28h] [rbp-20h]
  __int64 Prioritya; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  v16 = 0;
  v1 = KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v17, 1LL, 1, &v16);
  if ( v1 >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 8 * (v17 >> 40) + 48, 1265197904LL);
    v4 = (struct _MDL *)Pool2;
    if ( Pool2 )
    {
      v5 = v17;
      *(_QWORD *)Pool2 = 0LL;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      v6 = 0;
      *(_DWORD *)(Pool2 + 44) = 0;
      v7 = (v5 >> 28) & 0xFFFFFF000LL;
      *(_WORD *)(Pool2 + 10) = 2;
      *(_DWORD *)(Pool2 + 40) = v7;
      *(_WORD *)(Pool2 + 8) = 8 * ((v7 >> 12) + 6);
      v8 = v17;
      if ( (v17 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v9 = 0LL;
        do
        {
          ++v6;
          *((_QWORD *)&v4[1].Next + v9) = v9 + (v8 & 0xFFFFFFFFFFLL);
          v8 = v17;
          v9 = v6;
        }
        while ( v6 < v17 >> 40 );
      }
      v10 = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v10 )
        CachedData = PciKsrGetCachedData(v10);
      else
        CachedData = -1073741670;
      ExFreePoolWithTag(v4, 0);
      v1 = CachedData;
      if ( CachedData < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LODWORD(Prioritya) = CachedData;
        WPP_RECORDER_SF_d(Default, 2u, 9u, 0xBu, (__int64)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids, Prioritya);
        return (unsigned int)CachedData;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v2 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LODWORD(Priority) = v1;
    WPP_RECORDER_SF_d(v2, 2u, 9u, 0xAu, (__int64)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids, Priority);
  }
  return (unsigned int)v1;
}
