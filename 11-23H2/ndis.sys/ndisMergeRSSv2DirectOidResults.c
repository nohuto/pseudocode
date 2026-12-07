/*
 * XREFs of ?ndisMergeRSSv2DirectOidResults@@YAXPEAU_NDIS_RSS_SET_INDIRECTION_ENTRIES@@KPEAU_PROCESSOR_NUMBER@@U2@K11PEAH@Z
 * Callers:
 *     ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 * Callees:
 *     WPP_RECORDER_SF_dddDL
 */

void __fastcall ndisMergeRSSv2DirectOidResults(
        struct _NDIS_RSS_SET_INDIRECTION_ENTRIES *a1,
        unsigned int a2,
        struct _PROCESSOR_NUMBER *a3,
        struct _PROCESSOR_NUMBER a4,
        unsigned int a5,
        struct _PROCESSOR_NUMBER *a6,
        struct _PROCESSOR_NUMBER *a7,
        int *a8)
{
  UCHAR *v9; // rbp
  struct _PROCESSOR_NUMBER *v10; // r9
  unsigned int v11; // r10d
  __int64 NumberOfRssEntries; // r8
  unsigned __int16 v13; // si
  int v14; // r15d
  int v15; // edi
  __int64 v16; // r13
  int v17; // [rsp+20h] [rbp-68h]
  unsigned int i; // [rsp+B0h] [rbp+28h]

  v9 = &a1->Header.Type + a1->RssEntryTableOffset;
  v10 = a3;
  v11 = a2;
  NumberOfRssEntries = a1->NumberOfRssEntries;
  v13 = 0;
  for ( i = NumberOfRssEntries; v13 < (unsigned int)NumberOfRssEntries; ++v13 )
  {
    v14 = *(_DWORD *)&v9[24 * v13 + 20];
    v15 = *(_DWORD *)&v9[24 * v13 + 8];
    v16 = *(unsigned __int16 *)&v9[24 * v13 + 12];
    if ( v14 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dddDL(
          WPP_GLOBAL_Control->AutoLogContext,
          3LL * v13,
          NumberOfRssEntries,
          0xAu,
          v17,
          *(_DWORD *)&v9[24 * v13 + 4]);
        NumberOfRssEntries = i;
        v10 = a3;
        v11 = a2;
      }
      if ( (v15 & 2) != 0 )
      {
        *a7 = a4;
      }
      else if ( (v15 & 1) != 0 )
      {
        __debugbreak();
      }
      else
      {
        a6[v16] = v10[(unsigned int)v16 % v11];
      }
      if ( !*a8 )
      {
        *a8 = v14;
      }
    }
    else if ( (v15 & 3) == 1 )
    {
      __debugbreak();
    }
  }
}
