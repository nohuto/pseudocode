/*
 * XREFs of IppGroupFragments @ 0x1C01A0A78
 * Callers:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 * Callees:
 *     IPsecPacketStateClone @ 0x1C007ED00 (IPsecPacketStateClone.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C016058C (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C018F1B4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0190138 (IppParseHeaderIntoPacket.c)
 *     IppDeleteFromReassemblySet @ 0x1C019BA58 (IppDeleteFromReassemblySet.c)
 *     IppAddFragmentToGroup @ 0x1C019FE70 (IppAddFragmentToGroup.c)
 *     IppTraceReassemblyDrop @ 0x1C01A1004 (IppTraceReassemblyDrop.c)
 */

char __fastcall IppGroupFragments(__int64 a1, __int128 **a2, __int64 *a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v6; // r8
  __int128 **v7; // rdi
  __int64 *v8; // r12
  __int128 *v9; // rax
  int v10; // r14d
  __int128 *v12; // rcx
  char v13; // dl
  __int64 v14; // rsi
  __int64 *v15; // r13
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r15d
  __int64 *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v29; // r12
  bool v30; // [rsp+30h] [rbp-B1h]
  int v31; // [rsp+30h] [rbp-B1h]
  __int64 v32; // [rsp+68h] [rbp-79h] BYREF
  __int64 v33; // [rsp+70h] [rbp-71h] BYREF
  __int64 v34; // [rsp+78h] [rbp-69h] BYREF
  __int64 v35; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-59h]
  __int128 *v37; // [rsp+90h] [rbp-51h]
  _QWORD v38[20]; // [rsp+98h] [rbp-49h] BYREF
  __int64 v42; // [rsp+160h] [rbp+7Fh] BYREF

  v4 = (__int64)a2[34];
  v5 = 0LL;
  v6 = (__int64)a2[1];
  v7 = a2;
  v37 = a2[27];
  v8 = (__int64 *)*((_QWORD *)v37 + 1);
  v9 = a2[24];
  v35 = 0LL;
  LOBYTE(v42) = 0;
  LODWORD(v33) = 16;
  v30 = (v9[4] & 0x20) != 0;
  v36 = v8;
  LOWORD(v32) = 0;
  v10 = IppAddFragmentToGroup(a1, v8, v6, v4, 0, v30, 1, &v32, &v35, (_BYTE *)&v32 + 1, (KIRQL *)&v42, &v33);
  if ( v10 < 0 )
  {
    IppTraceReassemblyDrop((unsigned int)v33, a1, *((unsigned int *)v8 + 2));
    v13 = v42;
  }
  else
  {
    if ( !(_BYTE)v32 )
      return 0;
    if ( !BYTE1(v32) )
    {
      v12 = v7[26];
      if ( *(_DWORD *)v12 == 1701736521 )
        IppResolveNeighbor((__int64)v12, 0LL, 0, 0);
      v13 = (_BYTE)v42 == 2;
      *((_DWORD *)v7[1] + 35) = 0;
      goto LABEL_37;
    }
    v14 = v35;
    v15 = &v34;
    v34 = 0LL;
    **(_QWORD **)(v35 + 104) = *(_QWORD *)(v35 + 112);
    *(_QWORD *)(v14 + 112) = 0LL;
    if ( *(_QWORD *)(v14 + 96) )
    {
      while ( 1 )
      {
        v16 = IppCopyPacket(v7);
        *v15 = (__int64)v16;
        if ( !v16 )
          break;
        *((_BYTE *)v16 + 177) |= 0x20u;
        LOBYTE(v31) = 1;
        *(_QWORD *)(*v15 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                  IppFragmentGroupNetBufferListsComplete,
                                  *(_QWORD *)(v14 + 96),
                                  *(_QWORD *)(v14 + 96) + 16LL,
                                  0LL,
                                  *(_DWORD *)(*(_QWORD *)(v14 + 96) + 56LL),
                                  v31);
        v17 = *(_QWORD *)(*v15 + 8);
        if ( !v17
          || (*(_BYTE *)(*(_QWORD *)(v14 + 56) + 64LL) & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(*(_QWORD *)(v14 + 184), v17, *(_QWORD *)(v14 + 192)) )
        {
          break;
        }
        v10 = IPsecPacketStateClone((__int64)v7[1], *(_QWORD *)(*v15 + 8));
        if ( v10 < 0 )
          goto LABEL_28;
        *(_QWORD *)(*(_QWORD *)(*v15 + 8) + 272LL) = *(unsigned int *)(v14 + 164);
        IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v15);
        v18 = *(__int64 **)(v14 + 96);
        v19 = *v18;
        *(_QWORD *)(v14 + 96) = *v18;
        v15 = (__int64 *)*v15;
        if ( !v19 )
        {
          v5 = v34;
          goto LABEL_16;
        }
      }
      v10 = -1073741670;
LABEL_28:
      v5 = v34;
      v20 = 3;
    }
    else
    {
LABEL_16:
      v20 = v33;
    }
    if ( !*(_QWORD *)(v14 + 96) && v5 )
    {
      v33 = 0LL;
      memset(v38, 0, 0x58uLL);
      v21 = &v33;
      v22 = (_QWORD *)v5;
      v23 = *((_QWORD *)v7[26] + 2);
      v24 = *(_QWORD *)(v23 + 8);
      do
      {
        v25 = (__int64 *)v22[1];
        *v21 = (__int64)v25;
        v21 = v25;
        v22 = (_QWORD *)*v22;
      }
      while ( v22 );
      v26 = *v8;
      LOBYTE(v38[9]) = 1;
      BYTE1(v38[9]) = (*(_BYTE *)(v26 + 64) & 0x20) != 0;
      v38[10] = *(_QWORD *)(v14 + 184);
      v38[0] = v8;
      v38[2] = v24;
      LODWORD(v38[1]) = *((_DWORD *)v37 + 6);
      LODWORD(v38[3]) = *(_DWORD *)(v23 + 24);
      v38[4] = *(_QWORD *)(v5 + 256);
      v38[5] = *(_QWORD *)(v5 + 240);
      LODWORD(v38[6]) = *(_DWORD *)(v5 + 248);
      v38[7] = *(_QWORD *)(v5 + 208);
      v38[8] = v33;
      BYTE4(v38[1]) = 0;
      BYTE4(v38[3]) = 0;
      v27 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)v38);
      v29 = (_QWORD *)v5;
      if ( v27 == 3 )
      {
        do
        {
          LOBYTE(v28) = 1;
          NetioDereferenceNetBufferList(v29[1], v28);
          v29[1] = 0LL;
          v29 = (_QWORD *)*v29;
        }
        while ( v29 );
        v14 = v35;
        v8 = v36;
      }
      else
      {
        v10 = -1073741285;
        if ( (unsigned int)(v27 - 1) > 1 )
          v10 = 0;
        do
        {
          *(_DWORD *)(v29[1] + 140LL) = v10;
          IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v29);
          v29 = (_QWORD *)*v29;
        }
        while ( v29 );
        v7 = a2;
        v14 = v35;
        v8 = v36;
        if ( v10 >= 0 )
        {
          *v15 = *a3;
          v5 = v34;
          *a3 = v34;
        }
        else
        {
          v20 = 2;
        }
      }
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), (_DWORD *)v14);
    if ( v20 != 16 )
    {
      IppTraceReassemblyDrop(v20, a1, *((unsigned int *)v8 + 2));
      *v7 = (__int128 *)v5;
    }
    v13 = (_BYTE)v42 == 2;
  }
  *((_DWORD *)v7[1] + 35) = v10;
LABEL_37:
  IppCompleteAndFreePacketList(v7, v13);
  return 1;
}
