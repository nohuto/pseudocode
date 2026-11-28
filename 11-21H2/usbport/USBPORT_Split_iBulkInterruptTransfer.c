/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x1C00308BC
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_MakeSplitTransfer @ 0x1C0030758 (USBPORT_MakeSplitTransfer.c)
 */

__int64 __fastcall USBPORT_Split_iBulkInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // r8
  unsigned int v13; // r12d
  unsigned int v14; // esi
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 **v17; // rbx
  unsigned int v18; // eax
  __int64 Pool2; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 ***v26; // rax
  _QWORD *v27; // rcx
  unsigned int v28; // esi
  int v29; // r15d
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rax
  ULONG_PTR v34; // rbx
  unsigned int v35; // r9d
  unsigned int SplitTransfer; // eax
  __int64 **v37; // rcx
  __int64 *v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 *v41; // rax
  __int64 *v42; // rbx
  __int64 *v43; // rax
  int v45; // [rsp+20h] [rbp-40h]
  unsigned int *v46; // [rsp+30h] [rbp-30h]
  unsigned int v47; // [rsp+38h] [rbp-28h]
  unsigned int v48; // [rsp+40h] [rbp-20h]
  __int64 *v49; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v50; // [rsp+58h] [rbp-8h]
  unsigned int v51; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v52; // [rsp+A8h] [rbp+48h] BYREF

  v52 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6;
  v9 = a6;
  *(_DWORD *)(a4 + 52) = 1;
  v10 = v7 - v9 % v6;
  a6 = v10;
  USBPORT_TxSetState(a1, v9 % v6, a4, 21, 14);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v10 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1131704435;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = 0;
  v50 = &v49;
  v17 = &v49;
  v49 = (__int64 *)&v49;
  if ( v14 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(a4 + 116);
      if ( !v18 )
        break;
      Pool2 = ExAllocatePool2(64LL, v18, 1885500277LL);
      v20 = Pool2;
      if ( !Pool2 )
        break;
      v21 = 7LL;
      v22 = (_OWORD *)Pool2;
      v23 = (_OWORD *)a4;
      do
      {
        *v22 = *v23;
        v22[1] = v23[1];
        v22[2] = v23[2];
        v22[3] = v23[3];
        v22[4] = v23[4];
        v22[5] = v23[5];
        v22[6] = v23[6];
        v22 += 8;
        v24 = v23[7];
        v23 += 8;
        *(v22 - 1) = v24;
        --v21;
      }
      while ( v21 );
      v25 = *v23;
      v45 = 4;
      *v22 = v25;
      v22[1] = v23[1];
      v22[2] = v23[2];
      *((_QWORD *)v22 + 6) = *((_QWORD *)v23 + 6);
      *(_DWORD *)(v20 + 52) = 2;
      *(_DWORD *)(v20 + 616) = 0;
      *(_DWORD *)(v20 + 112) = 2;
      USBPORT_TxSetState(a1, 0LL, v20, 21, v45);
      *(_QWORD *)(v20 + 448) = v20 + *(unsigned int *)(v20 + 120);
      *(_QWORD *)(v20 + 408) = v20 + 400;
      *(_QWORD *)(v20 + 400) = v20 + 400;
      v26 = (__int64 ***)(v20 + 496);
      *(_QWORD *)(v20 + 296) = 0LL;
      *(_QWORD *)(v20 + 304) = 0LL;
      *(_QWORD *)(v20 + 264) = 0LL;
      *(_QWORD *)(v20 + 272) = 0LL;
      *(_QWORD *)(v20 + 480) = 0LL;
      *(_QWORD *)(v20 + 488) = 0LL;
      *(_QWORD *)(v20 + 496) = 0LL;
      *(_QWORD *)(v20 + 504) = 0LL;
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_QWORD *)(v20 + 328) = 0LL;
      *(_QWORD *)(v20 + 336) = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
      *(_QWORD *)(v20 + 344) = 0LL;
      v27 = v50;
      if ( *v50 != (__int64 *)&v49 )
LABEL_29:
        __fastfail(3u);
      *(_QWORD *)(v20 + 504) = v50;
      *v26 = &v49;
      ++v16;
      *v27 = v26;
      v50 = (__int64 **)(v20 + 496);
      if ( v16 >= v14 )
      {
        v17 = (__int64 **)v49;
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v42 = v49;
      if ( v49 == (__int64 *)&v49 )
        return 3221225626LL;
      if ( (__int64 **)v49[1] != &v49 )
        goto LABEL_29;
      v43 = (__int64 *)*v49;
      if ( *(__int64 **)(*v49 + 8) != v49 )
        goto LABEL_29;
      v49 = (__int64 *)*v49;
      v43[1] = (__int64)&v49;
      USBPORT_AssertSig((ULONG_PTR)(v42 - 62), *((_DWORD *)v42 - 112), 0x43787254u);
      ExFreePoolWithTag(v42 - 62, 0x70627375u);
    }
  }
  else
  {
LABEL_11:
    v28 = *(_DWORD *)(a4 + 356);
    v29 = 0;
    v51 = 0;
    LODWORD(v52) = 0;
    if ( !v28 )
      goto LABEL_20;
    v30 = a5;
    do
    {
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_QWORD *)(v32 + 8) = v28;
        *(_QWORD *)(v32 + 16) = (unsigned int)v52;
        *(_QWORD *)(v32 + 24) = v51;
        *(_DWORD *)v32 = 1299476595;
        v17 = (__int64 **)v49;
      }
      if ( v17[1] != (__int64 *)&v49 )
        goto LABEL_29;
      v33 = *v17;
      if ( (__int64 **)(*v17)[1] != v17 )
        goto LABEL_29;
      v49 = *v17;
      v33[1] = (__int64)&v49;
      v34 = (ULONG_PTR)(v17 - 62);
      USBPORT_AssertSig(v34, *(_DWORD *)(v34 + 48), 0x43787254u);
      v35 = a6;
      v48 = v13;
      v47 = v28;
      v46 = (unsigned int *)&v52;
      *(_DWORD *)(v34 + 460) = v29++;
      SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, v34, v35, v45, &v51, v46, v47, v48);
      v37 = *(__int64 ***)(v30 + 8);
      v28 = SplitTransfer;
      v13 += *(_DWORD *)(v34 + 356);
      v38 = (__int64 *)(v34 + 496);
      if ( *v37 != (__int64 *)v30 )
        goto LABEL_29;
      *(_QWORD *)(v34 + 504) = v37;
      *v38 = v30;
      *v37 = v38;
      v39 = (_QWORD *)(v34 + 480);
      *(_QWORD *)(v30 + 8) = v38;
      v40 = *(_QWORD **)(a4 + 472);
      if ( *v40 != a4 + 464 )
        goto LABEL_29;
      *v39 = a4 + 464;
      *(_QWORD *)(v34 + 488) = v40;
      *v40 = v39;
      v17 = (__int64 **)v49;
      *(_QWORD *)(a4 + 472) = v39;
    }
    while ( v28 );
LABEL_20:
    while ( v17 != &v49 )
    {
      if ( v17[1] != (__int64 *)&v49 )
        goto LABEL_29;
      v41 = *v17;
      if ( (__int64 **)(*v17)[1] != v17 )
        goto LABEL_29;
      v49 = *v17;
      v41[1] = (__int64)&v49;
      USBPORT_AssertSig((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      ExFreePoolWithTag(v17 - 62, 0x70627375u);
      v17 = (__int64 **)v49;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
    return 0LL;
  }
}
