/*
 * XREFs of IppCopySendState
 * Callers:
 *     IppStrongCopyPacket
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  bool v4; // zf
  PVOID v5; // rax
  __int64 v6; // r8
  const wchar_t *v7; // r9
  PVOID v8; // rax
  PVOID v9; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  ExtendedParameters.Reserved2 = 0LL;
  v4 = *(_QWORD *)(a1 + 64) == 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  if ( !v4 )
  {
    v5 = ExAllocatePool3(
           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
           *(unsigned int *)(a1 + 44),
           'gnpI',
           &ExtendedParameters,
           1u);
    *(_QWORD *)(a2 + 64) = v5;
    if ( !v5 )
    {
      if ( unk_1C0222703 < 0 )
      {
        v7 = L"header-include header copy (IPNG)";
LABEL_15:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v7);
        return 3221225626LL;
      }
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(v5, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    v8 = ExAllocatePool3(
           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
           *(unsigned __int16 *)(a1 + 48),
           'gnpI',
           &ExtendedParameters,
           1u);
    *(_QWORD *)(a2 + 72) = v8;
    if ( !v8 )
    {
      if ( unk_1C0222703 < 0 )
      {
        v7 = L"hop by hop options copy (IPNG)";
        goto LABEL_15;
      }
      return 3221225626LL;
    }
    *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
    memmove(v8, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v9 = ExAllocatePool3(
           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
           *(unsigned __int16 *)(a1 + 50),
           'gnpI',
           &ExtendedParameters,
           1u);
    *(_QWORD *)(a2 + 80) = v9;
    if ( !v9 )
    {
      if ( unk_1C0222703 < 0 )
      {
        v7 = L"routing header copy (IPNG)";
        goto LABEL_15;
      }
      return 3221225626LL;
    }
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v9, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
  }
  return 0LL;
}
