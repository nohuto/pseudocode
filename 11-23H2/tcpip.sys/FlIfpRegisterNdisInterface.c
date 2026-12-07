/*
 * XREFs of FlIfpRegisterNdisInterface
 * Callers:
 *     FlIfCreateIsolationInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall FlIfpRegisterNdisInterface(char *ProviderIfContext, _OWORD *a2)
{
  char *Pool3; // rax
  __int64 v5; // r8
  char *v6; // rbx
  unsigned int v7; // edi
  unsigned __int128 v9; // [rsp+30h] [rbp-68h] BYREF

  v9 = 1uLL;
  Pool3 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0xAAuLL, 'gnlF', (PCPOOL_EXTENDED_PARAMETER)&v9, 1u);
  v6 = Pool3;
  if ( Pool3 )
  {
    memset(Pool3, 0, 0x60uLL);
    *(_DWORD *)v6 = 6291840;
    *((_DWORD *)v6 + 7) = 2;
    *((_DWORD *)v6 + 9) = 1;
    *(_DWORD *)(v6 + 42) = 10747910;
    *(_DWORD *)(v6 + 46) = 4456612;
    *((_DWORD *)v6 + 41) = 0;
    *((_WORD *)v6 + 84) = 0;
    *((_WORD *)v6 + 25) = 96;
    *((_OWORD *)v6 + 6) = *(_OWORD *)L"Microsoft Hyper-V Network Adapter";
    *((_OWORD *)v6 + 7) = *(_OWORD *)L"t Hyper-V Network Adapter";
    *((_OWORD *)v6 + 8) = *(_OWORD *)L"V Network Adapter";
    *((_OWORD *)v6 + 9) = *(_OWORD *)L"k Adapter";
    *((_DWORD *)v6 + 40) = *(_DWORD *)L"r";
    ExUuidCreate((UUID *)(v6 + 52));
    if ( a2 )
    {
      *(_OWORD *)(v6 + 68) = *a2;
    }
    *((_DWORD *)v6 + 22) = 0;
    *((_DWORD *)v6 + 23) = 14;
    v7 = NdisIfRegisterInterface(
           FlIsolationState,
           *(NET_LUID *)(ProviderIfContext + 48),
           ProviderIfContext,
           (PNET_IF_INFORMATION)v6,
           (PNET_IFINDEX)ProviderIfContext + 14);
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v7 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"isolation interface info (FLNG)");
    }
  }
  return v7;
}
