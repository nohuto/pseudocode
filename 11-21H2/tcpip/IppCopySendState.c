/*
 * XREFs of IppCopySendState @ 0x1C017A0AC
 * Callers:
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  bool v4; // zf
  void *v5; // rax
  __int64 v6; // r8
  const wchar_t *v7; // r9
  void *v8; // rax
  void *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]
  int v13; // [rsp+3Ch] [rbp-Ch]

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  v13 = 0;
  v12 = 0;
  v4 = *(_QWORD *)(a1 + 64) == 0LL;
  v11 = 1LL;
  if ( !v4 )
  {
    v5 = (void *)ExAllocatePool3(66LL, *(unsigned int *)(a1 + 44), 1735290953LL, &v11, 1);
    *(_QWORD *)(a2 + 64) = v5;
    if ( !v5 )
    {
      if ( byte_1C0219083 < 0 )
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
    v8 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 48), 1735290953LL, &v11, 1);
    *(_QWORD *)(a2 + 72) = v8;
    if ( !v8 )
    {
      if ( byte_1C0219083 < 0 )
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
    v9 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 50), 1735290953LL, &v11, 1);
    *(_QWORD *)(a2 + 80) = v9;
    if ( !v9 )
    {
      if ( byte_1C0219083 < 0 )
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
