/*
 * XREFs of RawGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // r8
  ULONG MaximumProcessorCount; // eax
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
    {
      return 3221225485LL;
    }
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 2 )
  {
    return 3221225990LL;
  }
  v5 = **(_WORD **)(a1 + 16);
  if ( v5 != 2 && v5 != 23 )
  {
    return 3221225485LL;
  }
  v7 = InetFindAndReferenceAf((__int64)RawInetTransport, v5);
  if ( !v7 )
  {
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x20u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = 32;
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v6 + 16) = 0LL;
    if ( MaximumProcessorCount )
    {
      LODWORD(v8) = *(_DWORD *)(v6 + 8);
      v10 = *(_DWORD *)(v6 + 12);
      v11 = *(_QWORD *)(v6 + 16);
      v12 = *(_DWORD *)(v6 + 24);
      v13 = MaximumProcessorCount;
      do
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v7 + 128) + v2);
        v2 += 64LL;
        *(_QWORD *)v6 += v14;
        v8 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v7 + 128) + v2 - 56) + v8);
        *(_DWORD *)(v6 + 8) = v8;
        v10 += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v2 - 52);
        *(_DWORD *)(v6 + 12) = v10;
        v11 += *(_QWORD *)(*(_QWORD *)(v7 + 128) + v2 - 48);
        *(_QWORD *)(v6 + 16) = v11;
        v12 += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v2 - 40);
        *(_DWORD *)(v6 + 24) = v12;
        --v13;
      }
      while ( v13 );
    }
  }
  InetDereferenceAf(v7, v6, v8);
  return 0LL;
}
