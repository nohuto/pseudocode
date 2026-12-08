/*
 * XREFs of IppGroupFragments
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     IppAddFragmentToGroup
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppInspectForwardedFragmentGroup
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     IppParseHeaderIntoPacket
 *     IppResolveNeighbor
 *     IppTraceReassemblyDrop
 *     IPsecPacketStateClone
 *     memset
 */

char __fastcall IppGroupFragments(__int64 a1, __int128 **a2, __int64 *a3)
{
  __int128 *v4; // r9
  __int64 v5; // rbx
  __int128 *v6; // r8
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
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rdx
  int v21; // r15d
  __int64 *v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // r12
  __int64 v31; // [rsp+28h] [rbp-B9h]
  char v32; // [rsp+30h] [rbp-B1h]
  __int64 v33; // [rsp+30h] [rbp-B1h]
  __int64 v34; // [rsp+68h] [rbp-79h] BYREF
  __int64 v35; // [rsp+70h] [rbp-71h] BYREF
  __int64 v36; // [rsp+78h] [rbp-69h] BYREF
  __int64 v37; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v38; // [rsp+88h] [rbp-59h]
  __int128 *v39; // [rsp+90h] [rbp-51h]
  _QWORD v40[20]; // [rsp+98h] [rbp-49h] BYREF
  __int64 v44; // [rsp+160h] [rbp+7Fh] BYREF

  v4 = a2[34];
  v5 = 0LL;
  v6 = a2[1];
  v7 = a2;
  v39 = a2[27];
  v8 = (__int64 *)*((_QWORD *)v39 + 1);
  v9 = a2[24];
  v37 = 0LL;
  LOBYTE(v44) = 0;
  LODWORD(v35) = 16;
  v32 = (v9[4] & 0x20) != 0;
  v38 = v8;
  LOWORD(v34) = 0;
  v10 = IppAddFragmentToGroup(
          a1,
          v8,
          (__int64)v6,
          (__int64)v4,
          0,
          v32,
          1,
          &v34,
          &v37,
          (_BYTE *)&v34 + 1,
          (KIRQL *)&v44,
          &v35);
  if ( v10 < 0 )
  {
    IppTraceReassemblyDrop(v35, a1, *((_DWORD *)v8 + 2));
    v13 = v44;
  }
  else
  {
    if ( !(_BYTE)v34 )
    {
      return 0;
    }
    if ( !BYTE1(v34) )
    {
      v12 = v7[26];
      if ( *(_DWORD *)v12 == 1701736521 )
      {
        IppResolveNeighbor((__int64)v12, 0LL, 0, 0);
      }
      v13 = (_BYTE)v44 == 2;
      *((_DWORD *)v7[1] + 35) = 0;
      goto LABEL_37;
    }
    v14 = v37;
    v15 = &v36;
    v36 = 0LL;
    **(_QWORD **)(v37 + 104) = *(_QWORD *)(v37 + 112);
    *(_QWORD *)(v14 + 112) = 0LL;
    if ( *(_QWORD *)(v14 + 96) )
    {
      while ( 1 )
      {
        v16 = IppCopyPacket(v7);
        *v15 = (__int64)v16;
        if ( !v16 )
        {
          break;
        }
        *((_BYTE *)v16 + 177) |= 0x20u;
        v17 = *(_QWORD *)(v14 + 96);
        LOBYTE(v33) = 1;
        LODWORD(v31) = *(_DWORD *)(v17 + 56);
        *(_QWORD *)(*v15 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                  (__int64)IppFragmentGroupNetBufferListsComplete,
                                  v17,
                                  v17 + 16,
                                  0LL,
                                  v31,
                                  v33);
        v18 = *(_QWORD *)(*v15 + 8);
        if ( !v18
          || (*(_BYTE *)(*(_QWORD *)(v14 + 56) + 64LL) & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(*(_QWORD *)(v14 + 184), v18, *(_QWORD *)(v14 + 192)) )
        {
          break;
        }
        v10 = IPsecPacketStateClone((__int64)v7[1], *(_QWORD *)(*v15 + 8));
        if ( v10 < 0 )
        {
          goto LABEL_28;
        }
        *(_QWORD *)(*(_QWORD *)(*v15 + 8) + 272LL) = *(unsigned int *)(v14 + 164);
        IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v15);
        v19 = *(__int64 **)(v14 + 96);
        v20 = *v19;
        *(_QWORD *)(v14 + 96) = *v19;
        v15 = (__int64 *)*v15;
        if ( !v20 )
        {
          v5 = v36;
          goto LABEL_16;
        }
      }
      v10 = -1073741670;
LABEL_28:
      v5 = v36;
      v21 = 3;
    }
    else
    {
LABEL_16:
      v21 = v35;
    }
    if ( !*(_QWORD *)(v14 + 96) && v5 )
    {
      v35 = 0LL;
      memset(v40, 0, 0x58uLL);
      v22 = &v35;
      v23 = (_QWORD *)v5;
      v24 = *((_QWORD *)v7[26] + 2);
      v25 = *(_QWORD *)(v24 + 8);
      do
      {
        v26 = (__int64 *)v23[1];
        *v22 = (__int64)v26;
        v22 = v26;
        v23 = (_QWORD *)*v23;
      }
      while ( v23 );
      v27 = *v8;
      LOBYTE(v40[9]) = 1;
      BYTE1(v40[9]) = (*(_BYTE *)(v27 + 64) & 0x20) != 0;
      v40[10] = *(_QWORD *)(v14 + 184);
      v40[0] = v8;
      v40[2] = v25;
      LODWORD(v40[1]) = *((_DWORD *)v39 + 6);
      LODWORD(v40[3]) = *(_DWORD *)(v24 + 24);
      v40[4] = *(_QWORD *)(v5 + 256);
      v40[5] = *(_QWORD *)(v5 + 240);
      LODWORD(v40[6]) = *(_DWORD *)(v5 + 248);
      v40[7] = *(_QWORD *)(v5 + 208);
      v40[8] = v35;
      BYTE4(v40[1]) = 0;
      BYTE4(v40[3]) = 0;
      v28 = IppInspectForwardedFragmentGroup(*(_DWORD *)(a1 + 24), (__int64)v40, v24);
      v30 = (_QWORD *)v5;
      if ( v28 == 3 )
      {
        do
        {
          LOBYTE(v29) = 1;
          NetioDereferenceNetBufferList(v30[1], v29);
          v30[1] = 0LL;
          v30 = (_QWORD *)*v30;
        }
        while ( v30 );
        v14 = v37;
        v8 = v38;
      }
      else
      {
        v10 = -1073741285;
        if ( (unsigned int)(v28 - 1) > 1 )
        {
          v10 = 0;
        }
        do
        {
          *(_DWORD *)(v30[1] + 140LL) = v10;
          IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v30);
          v30 = (_QWORD *)*v30;
        }
        while ( v30 );
        v7 = a2;
        v14 = v37;
        v8 = v38;
        if ( v10 >= 0 )
        {
          *v15 = *a3;
          v5 = v36;
          *a3 = v36;
        }
        else
        {
          v21 = 2;
        }
      }
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), v14, v44);
    if ( v21 != 16 )
    {
      IppTraceReassemblyDrop(v21, a1, *((_DWORD *)v8 + 2));
      *v7 = (__int128 *)v5;
    }
    v13 = (_BYTE)v44 == 2;
  }
  *((_DWORD *)v7[1] + 35) = v10;
LABEL_37:
  IppCompleteAndFreePacketList(v7, v13);
  return 1;
}
