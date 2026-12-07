/*
 * XREFs of ?ethDeleteOneOpenMulticastAddress@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAE1@Z
 * Callers:
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ethDeleteOneOpenMulticastAddress(
        struct _NDIS_OPEN_BLOCK *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 NumAddresses; // rdx
  __int64 v7; // rbx
  int v8; // ecx
  _ETH_MULTICAST_WRAPPER *MCastAddressBuf; // r8
  unsigned int v10; // eax
  unsigned int OldNumAddresses; // ecx
  _ETH_MULTICAST_WRAPPER *v13; // r9
  unsigned int RefCount; // eax
  __int64 v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_074752314c3a3f0a224cf35f2e3b0fec_Traceguids,
      a1);
  }
  NumAddresses = a1->NumAddresses;
  v7 = 0LL;
  *a3 = 1;
  v8 = 1;
  if ( !(_DWORD)NumAddresses )
  {
    goto LABEL_8;
  }
  MCastAddressBuf = a1->MCastAddressBuf;
  while ( *(_DWORD *)&MCastAddressBuf[v7].MCastAddress[2] != *(_DWORD *)(a2 + 2)
       || *(_WORD *)MCastAddressBuf[v7].MCastAddress != *(_WORD *)a2 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = 1;
    if ( (unsigned int)v7 >= (unsigned int)NumAddresses )
    {
      goto LABEL_8;
    }
  }
  v13 = a1->MCastAddressBuf;
  v8 = 0;
  RefCount = v13[v7].RefCount;
  if ( RefCount > 1 )
  {
    v13[v7].RefCount = RefCount - 1;
  }
  else
  {
LABEL_8:
    if ( (_DWORD)v7 != (_DWORD)NumAddresses || !v8 )
    {
      memmove(a1->OldMCastAddressBuf, a1->MCastAddressBuf, 12 * NumAddresses);
      v10 = a1->NumAddresses;
      a1->OldNumAddresses = v10--;
      a1->NumAddresses = v10;
      if ( v10 )
      {
        memmove(a1->MCastAddressBuf, a1->OldMCastAddressBuf, 12 * v7);
        OldNumAddresses = a1->OldNumAddresses;
        if ( (unsigned int)v7 < OldNumAddresses - 1 )
        {
          memmove(
            &a1->MCastAddressBuf[v7],
            &a1->OldMCastAddressBuf[(unsigned int)(v7 + 1)],
            12LL * (OldNumAddresses - (unsigned int)v7 - 1));
        }
      }
      *a3 = 0;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = 0;
    LODWORD(v15) = *a3;
    WPP_RECORDER_SF_LL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xCu,
      (LPGUID)&WPP_074752314c3a3f0a224cf35f2e3b0fec_Traceguids,
      v15,
      v16);
  }
  return 0LL;
}
