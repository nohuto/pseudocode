/*
 * XREFs of RawGetAllGlobalParameters @ 0x1C015A020
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  unsigned __int16 v5; // dx
  __int64 v6; // rsi
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // r10
  int v12; // r11d
  __int64 v13; // rbx
  __int64 v14; // rcx

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) >= 2 )
      return 3221225485LL;
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 2 )
    return 3221225990LL;
  v5 = **(_WORD **)(a1 + 16);
  if ( v5 != 2 && v5 != 23 )
    return 3221225485LL;
  v6 = InetFindAndReferenceAf((__int64)RawInetTransport, v5);
  if ( !v6 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 64) >= 0x20u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v8 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = 32;
    *(_OWORD *)v8 = 0LL;
    *(_OWORD *)(v8 + 16) = 0LL;
    if ( MaximumProcessorCount )
    {
      v9 = *(_DWORD *)(v8 + 8);
      v10 = *(_DWORD *)(v8 + 12);
      v11 = *(_QWORD *)(v8 + 16);
      v12 = *(_DWORD *)(v8 + 24);
      v13 = MaximumProcessorCount;
      do
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v6 + 128) + v2);
        v2 += 64LL;
        *(_QWORD *)v8 += v14;
        v9 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 56);
        *(_DWORD *)(v8 + 8) = v9;
        v10 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 52);
        *(_DWORD *)(v8 + 12) = v10;
        v11 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v2 - 48);
        *(_QWORD *)(v8 + 16) = v11;
        v12 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 40);
        *(_DWORD *)(v8 + 24) = v12;
        --v13;
      }
      while ( v13 );
    }
  }
  InetDereferenceAf(v6);
  return 0LL;
}
