/*
 * XREFs of IppMarkMulticastSourcesForQuery @ 0x1C018BDB4
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C018C2DC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x1C018BC6C (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // r15
  int v4; // ebp
  size_t v7; // r13
  _QWORD *v8; // rsi
  const void *v9; // r12
  _QWORD *LocalMulticastSource; // rbx
  __int64 Pool3; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax
  _OWORD v15[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+18h]

  v17 = a3;
  v3 = 0;
  v4 = 0;
  v16 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v15[0] = 0LL;
  if ( a2 )
  {
    v8 = (_QWORD *)(a1 + 104);
    while ( 1 )
    {
      v9 = (const void *)(a3 + (unsigned int)(v4 * v7));
      LocalMulticastSource = IppFindLocalMulticastSource(v8, v9, v7);
      if ( !LocalMulticastSource )
      {
        if ( !*(_DWORD *)(a1 + 120) )
          goto LABEL_11;
        if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
          return 3221225626LL;
        v15[0] = 1uLL;
        Pool3 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v16 + 56), 1735290953LL, v15, 1);
        LocalMulticastSource = (_QWORD *)Pool3;
        if ( !Pool3 )
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v12,
              L"multicast marking source (IPNG)");
          return 3221225626LL;
        }
        memmove((void *)(Pool3 + 32), v9, v7);
        v13 = (_QWORD *)v8[1];
        if ( (_QWORD *)*v13 != v8 )
          __fastfail(3u);
        *LocalMulticastSource = v8;
        LocalMulticastSource[1] = v13;
        *v13 = LocalMulticastSource;
        v8[1] = LocalMulticastSource;
      }
      v3 = 1;
      if ( !*((_BYTE *)LocalMulticastSource + 28) )
      {
        *((_BYTE *)LocalMulticastSource + 28) = 1;
        ++*(_DWORD *)(a1 + 132);
      }
LABEL_11:
      if ( ++v4 >= a2 )
      {
        if ( !v3 )
          break;
        return 0LL;
      }
      a3 = v17;
    }
  }
  if ( !a2 )
    return 0LL;
  return 3221225473LL;
}
