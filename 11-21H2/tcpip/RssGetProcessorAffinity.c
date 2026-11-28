/*
 * XREFs of RssGetProcessorAffinity @ 0x1C026C888
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x1C024A0B0 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssGetProcessorAffinity(unsigned int a1, int a2, unsigned int a3, int a4, int a5, __int64 a6)
{
  unsigned int v10; // ebx
  KIRQL v11; // r10
  __int64 *v12; // rax
  __int64 *v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // r9

  v10 = -1073741637;
  v11 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v12 = (__int64 *)RssAdapterList;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      v13 = v12;
      v12 = (__int64 *)*v12;
      if ( a5 == *((_DWORD *)v13 + 31) )
        break;
      if ( v12 == &RssAdapterList )
        goto LABEL_10;
    }
    if ( (*((_DWORD *)v13 + 37) & 2) != 0 )
    {
      v14 = *((_DWORD *)v13 + 35);
      if ( (v14 & a2) != 0 )
      {
LABEL_9:
        v10 = 0;
        v15 = *((unsigned __int8 *)v13 + a1 % *((unsigned __int16 *)v13 + 60) + 168);
        v16 = *((unsigned __int16 *)v13 + 79);
        v17 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v16];
        *(_BYTE *)(a6 + 2) = v15;
        *(_WORD *)a6 = v16;
        *(_BYTE *)(a6 + 3) = 0;
        *(_DWORD *)(a6 + 4) = *(unsigned __int16 *)&v17[64 * v15 + 36];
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
