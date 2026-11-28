/*
 * XREFs of IPsecStartOffloadWorker @ 0x1C0198ED0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     NetioEnumerateAddress @ 0x1C00BCBC4 (NetioEnumerateAddress.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C017F3C8 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecAttemptOffload @ 0x1C0261D24 (IPSecAttemptOffload.c)
 */

__int64 __fastcall IPsecStartOffloadWorker(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  int v5; // eax
  __int64 v6; // r9
  char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // edi
  bool v11; // zf
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+40h] [rbp+20h] BYREF
  PVOID P; // [rsp+48h] [rbp+28h] BYREF
  PVOID v20; // [rsp+50h] [rbp+30h] BYREF

  v18 = 0LL;
  P = 0LL;
  v11 = *((_DWORD *)a1 + 4) == 6;
  v20 = a1;
  v4 = v11 && IN6_IS_ADDR_TEREDO((_DWORD *)a1 + 6);
  v5 = NetioEnumerateAddress((__int64)a1, a2, a3, &P);
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      v6 = 0LL;
      if ( *(_DWORD *)P )
      {
        v7 = (char *)P + 12;
        while ( *((_DWORD *)v7 + 15) != 4
             || *((_WORD *)v7 - 2) != 2
             || *v7 == 127
             || (unsigned __int16)*(_DWORD *)v7 == 0xFEA9 )
        {
          v6 = (unsigned int)(v6 + 1);
          v7 += 80;
          if ( (unsigned int)v6 >= *(_DWORD *)P )
            goto LABEL_31;
        }
        v8 = 5 * v6;
LABEL_30:
        v18 = *((_QWORD *)P + 2 * v8 + 5);
      }
      goto LABEL_31;
    }
    v9 = 0LL;
    if ( !*(_DWORD *)P )
    {
LABEL_31:
      ExFreePoolWithTag(P, 0x70614C4Eu);
      goto LABEL_33;
    }
    v10 = *((_DWORD *)a1 + 4);
    while ( 1 )
    {
      if ( v10 == 4 )
      {
        if ( *((_WORD *)P + 40 * v9 + 4) != 2 )
          goto LABEL_27;
        v11 = *((_DWORD *)P + 20 * v9 + 3) == _byteswap_ulong(*((_DWORD *)a1 + 5));
      }
      else
      {
        if ( v10 != 6 || *((_WORD *)P + 40 * v9 + 4) != 23 )
          goto LABEL_27;
        v12 = *((_QWORD *)P + 10 * v9 + 2) - a1[3];
        if ( !v12 )
          v12 = *((_QWORD *)P + 10 * v9 + 3) - a1[4];
        v11 = v12 == 0;
      }
      if ( v11 )
      {
        v8 = 5 * v9;
        goto LABEL_30;
      }
LABEL_27:
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= *(_DWORD *)P )
        goto LABEL_31;
    }
  }
  DbgPrintEx(0x65u, 0, "IPSEC: FAILED to get the unicast ip address table: 0x%x\n", v5);
LABEL_33:
  v13 = IPSecAttemptOffload(a1[1], &v18);
  if ( v13 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (outbound) attempt FAILED: 0x%x\n", v13);
  }
  else
  {
    v15 = IPSecAttemptOffload(*a1, &v18);
    if ( v15 )
      DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (inbound) attempt FAILED: 0x%x\n", v15);
  }
  IPSecDeRefSa(v14, a1);
  IPSecDeRefSa(v16, a1 + 1);
  return WfpNamedPoolFree(0x436F7449u, &v20);
}
