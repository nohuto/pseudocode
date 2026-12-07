/*
 * XREFs of TxfFsctlListTransactions
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall TxfFsctlListTransactions(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 i; // rax
  unsigned __int64 v10; // r12
  unsigned int v11; // ebx
  _QWORD *v12; // r14
  __int64 j; // rbx
  int v14; // eax
  int v15; // eax
  char v17; // [rsp+21h] [rbp-47h]
  char v18; // [rsp+22h] [rbp-46h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 320);
  v18 = 0;
  v17 = 0;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290D1Bu);
  }
  if ( a4 && (unsigned int)v6 >= 0x10 )
  {
    *a4 = 0LL;
    a4[1] = 0LL;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    v18 = 1;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
    v17 = 1;
    v8 = 0LL;
    for ( i = *(_QWORD *)(v7 + 152); i; i = *(_QWORD *)(i + 104) )
    {
      if ( *(_QWORD *)(i + 232) )
      {
        ++v8;
      }
    }
    v10 = 40 * v8 + 16;
    if ( v6 >= v10 )
    {
      v12 = a4 + 2;
      for ( j = *(_QWORD *)(v7 + 152); j; j = *(_QWORD *)(j + 104) )
      {
        if ( *(_QWORD *)(j + 232) )
        {
          *(_QWORD *)((char *)v12 + 20) = 0LL;
          v12[4] = 0LL;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL), 1u);
          v14 = *(_DWORD *)(j + 16);
          if ( (v14 & 2) != 0 )
          {
            v15 = 3;
          }
          else
          {
            v15 = ((v14 & 1) != 0) + 1;
          }
          *((_DWORD *)v12 + 4) = v15;
          *(_OWORD *)v12 = *(_OWORD *)(j + 256);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL));
          v12 += 5;
        }
      }
      *a4 = v8;
      a4[1] = v10;
      v11 = 0;
      *a5 = v10;
    }
    else
    {
      *a4 = v8;
      a4[1] = v10;
      *a5 = 16;
      v11 = -2147483643;
    }
  }
  else
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290D24u);
    }
  }
  if ( v17 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  }
  if ( v18 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  }
  return v11;
}
