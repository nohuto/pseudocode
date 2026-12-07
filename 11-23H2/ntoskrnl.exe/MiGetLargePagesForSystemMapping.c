/*
 * XREFs of MiGetLargePagesForSystemMapping
 * Callers:
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     MiAllocateLargeZeroPages
 *     MiGetPteAddress
 *     MiObtainSystemCharges
 *     MiReturnCommit
 *     MiReturnSystemCharges
 *     MiThreadIdealNode
 */

__int64 __fastcall MiGetLargePagesForSystemMapping(__int64 a1, unsigned __int64 a2)
{
  int v2; // r15d
  __int64 PteAddress; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r9
  int v15; // r12d
  unsigned __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int *v20; // r14
  int *v21; // r13
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rdi
  _DWORD v25[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v26; // [rsp+28h] [rbp-48h]
  unsigned __int64 v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+40h] [rbp-30h]
  int v30; // [rsp+44h] [rbp-2Ch]
  __int64 v31; // [rsp+48h] [rbp-28h]
  __int64 v32; // [rsp+50h] [rbp-20h]
  unsigned __int64 v33; // [rsp+58h] [rbp-18h]
  __int64 v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+68h] [rbp-8h]

  v2 = 0;
  v25[1] = 0;
  v32 = 0LL;
  v34 = 0LL;
  PteAddress = MiGetPteAddress(a2);
  v6 = MiGetPteAddress(v5, -4096LL, v5, (PteAddress + 4095) & 0xFFFFFFFFFFFFF000uLL);
  v10 = v9 & (v6 + 8);
  if ( v7 >= v10 )
  {
    return 1075380276LL;
  }
  v12 = *(_QWORD *)(a1 + 96);
  v13 = v10 - v7;
  v14 = *(unsigned int *)(a1 + 128);
  v15 = 0;
  v16 = v13 >> 3;
  if ( (v14 & 8) == 0 && *(_QWORD *)(v12 + 17816) )
  {
    if ( !(unsigned int)MiObtainSystemCharges(*(void **)(a1 + 96), v16, *(_DWORD *)(a1 + 120), v14) )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(a1 + 104) += v16;
    v15 = 1;
    LODWORD(v14) = *(_DWORD *)(a1 + 128);
    v8 = a2;
  }
  v17 = *(_DWORD *)(a1 + 124);
  if ( v17 )
  {
    v18 = v17 - 1;
  }
  else
  {
    v18 = MiThreadIdealNode();
  }
  v19 = (unsigned __int16)KeNumberNodes;
  v25[0] = 16;
  v26 = v12;
  if ( (v14 & 0x400) != 0 )
  {
    v19 = 1LL;
  }
  v27 = v16;
  v31 = -1LL;
  v28 = 512LL;
  v30 = 4;
  v33 = v8;
  v20 = (int *)(qword_140C65B58 + 4LL * v18 * (unsigned int)(unsigned __int16)KeNumberNodes);
  v35 = a1;
  v21 = &v20[v19];
  while ( 1 )
  {
    v29 = v18;
    MiAllocateLargeZeroPages(v25);
    if ( v27 == v34 )
    {
      break;
    }
    if ( ++v20 == v21 )
    {
      goto LABEL_18;
    }
    v18 = *v20;
  }
  v2 = 1;
LABEL_18:
  if ( v15 )
  {
    v24 = v27 - v34;
    if ( v27 != v34 )
    {
      MiReturnCommit(v12, v24, v22, v23);
      MiReturnSystemCharges(v12, v24, *(_DWORD *)(a1 + 120));
      *(_QWORD *)(a1 + 104) -= v24;
    }
  }
  return v2 == 0 ? 0xC0000017 : 0;
}
