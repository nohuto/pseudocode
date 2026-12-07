/*
 * XREFs of ?ethAddOneOpenMulticastAddress@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAE1@Z
 * Callers:
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ethAddOneOpenMulticastAddress(struct _NDIS_OPEN_BLOCK *a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned int NumAddresses; // r9d
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int v9; // esi
  _ETH_MULTICAST_WRAPPER *MCastAddressBuf; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r9d
  unsigned int v13; // ebp
  _ETH_MULTICAST_WRAPPER *OldMCastAddressBuf; // r8
  unsigned int v15; // edx
  unsigned __int16 v16; // ax
  __int64 v17; // r15
  __int64 v19; // [rsp+28h] [rbp-40h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_074752314c3a3f0a224cf35f2e3b0fec_Traceguids,
      a1);
  }
  NumAddresses = a1->NumAddresses;
  v7 = 0;
  v8 = 0;
  *a3 = 1;
  v9 = 1;
  if ( NumAddresses )
  {
    MCastAddressBuf = a1->MCastAddressBuf;
    while ( *(_DWORD *)&MCastAddressBuf[v8].MCastAddress[2] != *(_DWORD *)(a2 + 2)
         || *(_WORD *)MCastAddressBuf[v8].MCastAddress != *(_WORD *)a2 )
    {
      ++v8;
      v9 = 1;
      if ( v8 >= NumAddresses )
      {
        goto LABEL_8;
      }
    }
    ++MCastAddressBuf[v8].RefCount;
  }
  else
  {
LABEL_8:
    v11 = a1->NumAddresses;
    if ( (unsigned int)(v11 + 1) <= a1->MaxMulticastAddresses )
    {
      memmove(a1->OldMCastAddressBuf, a1->MCastAddressBuf, 12 * v11);
      v12 = a1->NumAddresses;
      v13 = 0;
      a1->OldNumAddresses = v12;
      a1->NumAddresses = v12 + 1;
      if ( v12 )
      {
        OldMCastAddressBuf = a1->OldMCastAddressBuf;
        v15 = *(_DWORD *)(a2 + 2);
        while ( *(_DWORD *)&OldMCastAddressBuf[v13].MCastAddress[2] <= v15 )
        {
          if ( *(_DWORD *)&OldMCastAddressBuf[v13].MCastAddress[2] >= v15 )
          {
            v16 = *(_WORD *)OldMCastAddressBuf[v13].MCastAddress;
            if ( v16 > *(_WORD *)a2 )
            {
              break;
            }
            v9 = -(v16 < *(_WORD *)a2);
          }
          else
          {
            v9 = -1;
          }
          if ( ++v13 >= v12 )
          {
            goto LABEL_21;
          }
        }
        v9 = 1;
      }
LABEL_21:
      v17 = v13;
      memmove(a1->MCastAddressBuf, a1->OldMCastAddressBuf, v17 * 12);
      memmove(a1->MCastAddressBuf[v17].MCastAddress, a2, 6uLL);
      a1->MCastAddressBuf[v17].RefCount = 1;
      if ( v9 > 0 )
      {
        memmove(&a1->MCastAddressBuf[v13 + 1], &a1->OldMCastAddressBuf[v17], 12LL * (a1->OldNumAddresses - v13));
      }
      *a3 = 0;
    }
    else
    {
      v7 = -1073676279;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = *a3;
    WPP_RECORDER_SF_LL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_074752314c3a3f0a224cf35f2e3b0fec_Traceguids,
      v19,
      v7);
  }
  return v7;
}
