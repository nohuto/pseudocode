/*
 * XREFs of IppMarkMulticastSourcesForQuery
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 * Callees:
 *     IppFindLocalMulticastSource
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // r15
  int v4; // ebp
  size_t v7; // r13
  _QWORD *v8; // r14
  const void *v9; // r12
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+18h]

  v17 = a3;
  v3 = 0;
  v4 = 0;
  v16 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  ExtendedParameters = 0LL;
  if ( !a2 )
  {
    return a2 != 0 ? 0xC0000001 : 0;
  }
  v8 = (_QWORD *)(a1 + 104);
  while ( 1 )
  {
    v9 = (const void *)(a3 + (unsigned int)(v4 * v7));
    LocalMulticastSource = IppFindLocalMulticastSource(v8, v9, v7);
    if ( !LocalMulticastSource )
    {
      if ( !*(_DWORD *)(a1 + 120) )
      {
        goto LABEL_11;
      }
      if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
      {
        return 3221225626LL;
      }
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v16 + 56), 'gnpI', &ExtendedParameters, 1u);
      LocalMulticastSource = v11;
      if ( !v11 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v12,
            L"multicast marking source (IPNG)");
        }
        return 3221225626LL;
      }
      memmove(v11 + 4, v9, v7);
      v13 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v13 != v8 )
      {
        __fastfail(3u);
      }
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
      break;
    }
    a3 = v17;
  }
  if ( v3 )
  {
    return 0LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
