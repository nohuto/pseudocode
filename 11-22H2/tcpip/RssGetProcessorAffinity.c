/*
 * XREFs of RssGetProcessorAffinity @ 0x1C0275DD8
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x1C0254110 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     RssGetProcessorNumberFromIndex @ 0x1C00CB374 (RssGetProcessorNumberFromIndex.c)
 */

__int64 __fastcall RssGetProcessorAffinity(unsigned int a1, int a2, unsigned int a3, int a4, int a5, __int64 a6)
{
  unsigned int v10; // ebx
  KIRQL v11; // r15
  __int64 *v12; // rax
  __int64 *v13; // r8
  int v14; // eax
  ULONG v15; // ebx
  unsigned __int64 v16; // rdx

  v10 = -1073741637;
  v11 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v12 = (__int64 *)RssAdapterList;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      v13 = v12;
      v12 = (__int64 *)*v12;
      if ( a5 == *((_DWORD *)v13 + 26) )
        break;
      if ( v12 == &RssAdapterList )
        goto LABEL_10;
    }
    if ( (v13[16] & 2) != 0 )
    {
      v14 = *((_DWORD *)v13 + 30);
      if ( (v14 & a2) != 0 )
      {
LABEL_9:
        v15 = *(_DWORD *)(v13[8] + 4LL * (a1 % *((unsigned __int16 *)v13 + 36)));
        RssGetProcessorNumberFromIndex(v15, (_PROCESSOR_NUMBER *)a6);
        v16 = (unsigned __int64)v15 << 6;
        v10 = 0;
        *(_DWORD *)(a6 + 4) = *(unsigned __int16 *)((char *)RssProcessorBlocks + v16 + 36);
        goto LABEL_10;
      }
      if ( (v14 & a4) != 0 )
      {
        a1 = a3;
        goto LABEL_9;
      }
    }
  }
LABEL_10:
  KeReleaseSpinLock(&RssAdapterListLock, v11);
  return v10;
}
