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
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // rdx
  int v22; // r15d
  __int64 *v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // rax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  _QWORD *v31; // r12
  __int64 v32; // [rsp+28h] [rbp-B9h]
  __int64 v33; // [rsp+28h] [rbp-B9h]
  bool v34; // [rsp+30h] [rbp-B1h]
  __int64 v35; // [rsp+30h] [rbp-B1h]
  __int64 v36; // [rsp+68h] [rbp-79h] BYREF
  __int64 v37; // [rsp+70h] [rbp-71h] BYREF
  __int64 v38; // [rsp+78h] [rbp-69h] BYREF
  __int64 v39; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v40; // [rsp+88h] [rbp-59h]
  __int128 *v41; // [rsp+90h] [rbp-51h]
  _QWORD v42[20]; // [rsp+98h] [rbp-49h] BYREF
  __int64 v46; // [rsp+160h] [rbp+7Fh] BYREF

  v4 = (__int64)a2[34];
  v5 = 0LL;
  v6 = (__int64)a2[1];
  v7 = a2;
  v41 = a2[27];
  v8 = (__int64 *)*((_QWORD *)v41 + 1);
  v9 = a2[24];
  v39 = 0LL;
  LOBYTE(v46) = 0;
  LODWORD(v37) = 16;
  v34 = (v9[4] & 0x20) != 0;
  v40 = v8;
  LOWORD(v36) = 0;
  v10 = IppAddFragmentToGroup(a1, v8, v6, v4, 0, v34, 1, &v36, &v39, (_BYTE *)&v36 + 1, (KIRQL *)&v46, &v37);
  if ( v10 < 0 )
  {
    IppTraceReassemblyDrop(v37, a1, *((_DWORD *)v8 + 2));
    v13 = v46;
  }
  else
  {
    if ( !(_BYTE)v36 )
    {
      return 0;
    }
    if ( !BYTE1(v36) )
    {
      v12 = v7[26];
      if ( *(_DWORD *)v12 == 1701736521 )
      {
        IppResolveNeighbor(v12, 0LL, 0LL, 0LL);
      }
      v13 = (_BYTE)v46 == 2;
      *((_DWORD *)v7[1] + 35) = 0;
      goto LABEL_37;
    }
    v14 = v39;
    v15 = &v38;
    v38 = 0LL;
    **(_QWORD **)(v39 + 104) = *(_QWORD *)(v39 + 112);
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
        LOBYTE(v35) = 1;
        LODWORD(v32) = *(_DWORD *)(v17 + 56);
        *(_QWORD *)(*v15 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                  (__int64)IppFragmentGroupNetBufferListsComplete,
                                  v17,
                                  v17 + 16,
                                  0LL,
                                  v32,
                                  v35);
        v19 = *(_QWORD *)(*v15 + 8);
        if ( !v19
          || (*(_BYTE *)(*(_QWORD *)(v14 + 56) + 64LL) & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(*(_QWORD *)(v14 + 184), v19, *(_QWORD *)(v14 + 192)) )
        {
          break;
        }
        LOBYTE(v33) = 0;
        LOBYTE(v18) = 1;
        v10 = IPsecPacketStateClone((__int64)v7[1], *(_QWORD *)(*v15 + 8), v18, 0LL, v33);
        if ( v10 < 0 )
        {
          goto LABEL_28;
        }
        *(_QWORD *)(*(_QWORD *)(*v15 + 8) + 272LL) = *(unsigned int *)(v14 + 164);
        IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v15);
        v20 = *(__int64 **)(v14 + 96);
        v21 = *v20;
        *(_QWORD *)(v14 + 96) = *v20;
        v15 = (__int64 *)*v15;
        if ( !v21 )
        {
          v5 = v38;
          goto LABEL_16;
        }
      }
      v10 = -1073741670;
LABEL_28:
      v5 = v38;
      v22 = 3;
    }
    else
    {
LABEL_16:
      v22 = v37;
    }
    if ( !*(_QWORD *)(v14 + 96) && v5 )
    {
      v37 = 0LL;
      memset(v42, 0, 0x58uLL);
      v23 = &v37;
      v24 = (_QWORD *)v5;
      v25 = *((_QWORD *)v7[26] + 2);
      v26 = *(_QWORD *)(v25 + 8);
      do
      {
        v27 = (__int64 *)v24[1];
        *v23 = (__int64)v27;
        v23 = v27;
        v24 = (_QWORD *)*v24;
      }
      while ( v24 );
      v28 = *v8;
      LOBYTE(v42[9]) = 1;
      BYTE1(v42[9]) = (*(_BYTE *)(v28 + 64) & 0x20) != 0;
      v42[10] = *(_QWORD *)(v14 + 184);
      v42[0] = v8;
      v42[2] = v26;
      LODWORD(v42[1]) = *((_DWORD *)v41 + 6);
      LODWORD(v42[3]) = *(_DWORD *)(v25 + 24);
      v42[4] = *(_QWORD *)(v5 + 256);
      v42[5] = *(_QWORD *)(v5 + 240);
      LODWORD(v42[6]) = *(_DWORD *)(v5 + 248);
      v42[7] = *(_QWORD *)(v5 + 208);
      v42[8] = v37;
      BYTE4(v42[1]) = 0;
      BYTE4(v42[3]) = 0;
      v29 = IppInspectForwardedFragmentGroup(*(_DWORD *)(a1 + 24), (__int64)v42, v25);
      v31 = (_QWORD *)v5;
      if ( v29 == 3 )
      {
        do
        {
          LOBYTE(v30) = 1;
          NetioDereferenceNetBufferList(v31[1], v30);
          v31[1] = 0LL;
          v31 = (_QWORD *)*v31;
        }
        while ( v31 );
        v14 = v39;
        v8 = v40;
      }
      else
      {
        v10 = -1073741285;
        if ( (unsigned int)(v29 - 1) > 1 )
        {
          v10 = 0;
        }
        do
        {
          *(_DWORD *)(v31[1] + 140LL) = v10;
          IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v31);
          v31 = (_QWORD *)*v31;
        }
        while ( v31 );
        v7 = a2;
        v14 = v39;
        v8 = v40;
        if ( v10 >= 0 )
        {
          *v15 = *a3;
          v5 = v38;
          *a3 = v38;
        }
        else
        {
          v22 = 2;
        }
      }
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), v14, v46);
    if ( v22 != 16 )
    {
      IppTraceReassemblyDrop(v22, a1, *((_DWORD *)v8 + 2));
      *v7 = (__int128 *)v5;
    }
    v13 = (_BYTE)v46 == 2;
  }
  *((_DWORD *)v7[1] + 35) = v10;
LABEL_37:
  IppCompleteAndFreePacketList(v7, v13);
  return 1;
}
