/*
 * XREFs of IppAddSourcesToMulticastSessionState @ 0x1C008D408
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x1C00AF050 (IppModifyMulticastSessionState.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C00AF1EC (IppRemoveSourcesFromMulticastSessionState.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindSessionMulticastSource @ 0x1C018BCD0 (IppFindSessionMulticastSource.c)
 */

__int64 __fastcall IppAddSourcesToMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        size_t Size)
{
  unsigned int v5; // esi
  __int64 v9; // rbx
  __int64 v11; // rbp
  __int64 Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  unsigned int v16; // ebx

  v5 = 0;
  v9 = a1;
  if ( !a3 )
    return 0LL;
  v11 = a2 + 32;
  while ( !IppFindSessionMulticastSource(v11, a4 + (unsigned int)Size * v5, (unsigned int)Size) )
  {
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
      goto LABEL_13;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v9 + 54), 1936937033LL);
    v14 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"multicast session source (IPNG)");
LABEL_13:
      v16 = -1073741670;
      goto LABEL_15;
    }
    memmove((void *)(Pool2 + 16), (const void *)(a4 + (unsigned int)Size * v5), (unsigned int)Size);
    v15 = *(_QWORD **)(v11 + 8);
    if ( *v15 != v11 )
      __fastfail(3u);
    *v14 = v11;
    ++v5;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(v11 + 8) = v14;
    ++*(_DWORD *)(a2 + 48);
    if ( v5 >= a3 )
      return 0LL;
    v9 = a1;
  }
  v16 = -1073741302;
LABEL_15:
  IppRemoveSourcesFromMulticastSessionState(a2, v5, a4, Size, 0LL);
  return v16;
}
