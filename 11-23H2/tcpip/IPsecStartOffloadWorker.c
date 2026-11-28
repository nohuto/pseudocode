/*
 * XREFs of IPsecStartOffloadWorker @ 0x1C01A6F30
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     NetioEnumerateAddress @ 0x1C00C81B4 (NetioEnumerateAddress.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C018DCF0 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 */

__int64 __fastcall IPsecStartOffloadWorker(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // r9
  char *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r11d
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v20; // [rsp+40h] [rbp+20h] BYREF
  PVOID P; // [rsp+48h] [rbp+28h] BYREF
  PVOID v22; // [rsp+50h] [rbp+30h] BYREF

  v20 = 0LL;
  P = 0LL;
  v13 = *((_DWORD *)a1 + 4) == 6;
  v22 = a1;
  v4 = v13 && IN6_IS_ADDR_TEREDO((_DWORD *)a1 + 6);
  v5 = NetioEnumerateAddress((__int64)a1, a2, a3, &P);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)P;
    if ( v4 )
    {
      v7 = 0LL;
      if ( v6 )
      {
        v8 = (char *)P + 12;
        while ( *((_DWORD *)v8 + 15) != 4
             || *((_WORD *)v8 - 2) != 2
             || *v8 == 127
             || (unsigned __int16)*(_DWORD *)v8 == 0xFEA9 )
        {
          v7 = (unsigned int)(v7 + 1);
          v8 += 80;
          if ( (unsigned int)v7 >= v6 )
            goto LABEL_31;
        }
        v9 = *((_QWORD *)P + 10 * v7 + 5);
LABEL_30:
        v20 = v9;
      }
      goto LABEL_31;
    }
    v10 = 0LL;
    if ( !v6 )
    {
LABEL_31:
      ExFreePoolWithTag(P, 0x70614C4Eu);
      goto LABEL_33;
    }
    v11 = *((_DWORD *)a1 + 4);
    while ( 1 )
    {
      if ( v11 == 4 )
      {
        v12 = 10 * v10;
        if ( *((_WORD *)P + 40 * v10 + 4) != 2 )
          goto LABEL_27;
        v13 = *((_DWORD *)P + 20 * v10 + 3) == _byteswap_ulong(*((_DWORD *)a1 + 5));
      }
      else
      {
        if ( v11 != 6 )
          goto LABEL_27;
        v12 = 10 * v10;
        if ( *((_WORD *)P + 40 * v10 + 4) != 23 )
          goto LABEL_27;
        v14 = *((_QWORD *)P + 10 * v10 + 2) - a1[3];
        if ( !v14 )
          v14 = *((_QWORD *)P + 10 * v10 + 3) - a1[4];
        v13 = v14 == 0;
      }
      if ( v13 )
      {
        v9 = *((_QWORD *)P + v12 + 5);
        goto LABEL_30;
      }
LABEL_27:
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= v6 )
        goto LABEL_31;
    }
  }
  DbgPrintEx(0x65u, 0, "IPSEC: FAILED to get the unicast ip address table: 0x%x\n", v5);
LABEL_33:
  v15 = IPSecAttemptOffload(a1[1], &v20);
  if ( v15 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (outbound) attempt FAILED: 0x%x\n", v15);
  }
  else
  {
    v17 = IPSecAttemptOffload(*a1, &v20);
    if ( v17 )
      DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (inbound) attempt FAILED: 0x%x\n", v17);
  }
  IPSecDeRefSa(v16, a1);
  IPSecDeRefSa(v18, a1 + 1);
  return WfpNamedPoolFree(0x436F7449u, &v22);
}
