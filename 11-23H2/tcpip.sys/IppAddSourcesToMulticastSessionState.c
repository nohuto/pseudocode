/*
 * XREFs of IppAddSourcesToMulticastSessionState
 * Callers:
 *     IppCreateMulticastSessionState
 *     IppModifyMulticastSessionState
 * Callees:
 *     IppFindSessionMulticastSource
 *     IppRemoveSourcesFromMulticastSessionState
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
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
  _QWORD *v11; // rbp
  _QWORD *Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  unsigned int v16; // ebx

  v5 = 0;
  v9 = a1;
  if ( !a3 )
  {
    return 0LL;
  }
  v11 = (_QWORD *)(a2 + 32);
  while ( !IppFindSessionMulticastSource(v11, (const void *)(a4 + (unsigned int)Size * v5), Size) )
  {
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
    {
      goto LABEL_13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v9 + 54), 'ssPI');
    v14 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"multicast session source (IPNG)");
      }
LABEL_13:
      v16 = -1073741670;
      goto LABEL_15;
    }
    memmove(Pool2 + 2, (const void *)(a4 + (unsigned int)Size * v5), (unsigned int)Size);
    v15 = (_QWORD *)v11[1];
    if ( (_QWORD *)*v15 != v11 )
    {
      __fastfail(3u);
    }
    *v14 = v11;
    ++v5;
    v14[1] = v15;
    *v15 = v14;
    v11[1] = v14;
    ++*(_DWORD *)(a2 + 48);
    if ( v5 >= a3 )
    {
      return 0LL;
    }
    v9 = a1;
  }
  v16 = -1073741302;
LABEL_15:
  IppRemoveSourcesFromMulticastSessionState(a2, v5, a4, Size, 0LL);
  return v16;
}
