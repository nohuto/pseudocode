/*
 * XREFs of IppSendError @ 0x1C00678B8
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C00676C4 (IppSendErrorListForDiscardReason.c)
 *     Ipv6pProcessOptions @ 0x1C00809BC (Ipv6pProcessOptions.c)
 *     IppSendErrorForDiscardReason @ 0x1C00C846C (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0182A5C (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C01A52EC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01ABAE0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C01ABC40 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0067628 (IppRateLimitIcmpOnInterface.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppRateLimitIcmp @ 0x1C0068030 (IppRateLimitIcmp.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IppComputeIcmpPayloadSize @ 0x1C008B7C0 (IppComputeIcmpPayloadSize.c)
 *     IppAllocateIcmpError @ 0x1C008BAD8 (IppAllocateIcmpError.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppFindNextHopAndSource @ 0x1C0175A2C (IppFindNextHopAndSource.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

__int64 __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned int v12; // r14d
  bool v13; // zf
  __int64 v14; // r15
  __int64 v15; // rsi
  int **v16; // r12
  struct _NET_BUFFER *v17; // rbx
  int v18; // eax
  __int64 v19; // r9
  int v20; // ebx
  char *DataBuffer; // rax
  char v22; // cl
  int v23; // r10d
  _DWORD *v24; // rax
  unsigned int ScopeId; // eax
  __int64 v26; // r15
  unsigned int v27; // ebx
  PSLIST_ENTRY v28; // r14
  int v29; // edi
  KIRQL v30; // al
  unsigned int LockArray_high; // esi
  KIRQL v32; // r13
  _SLIST_ENTRY *PathUnderLock; // rbx
  char v34; // al
  __int64 v35; // r9
  __int64 result; // rax
  int v37; // eax
  int NextHopAndSource; // eax
  char v39; // al
  ULONG v40; // ecx
  unsigned int *v41; // rax
  unsigned int v42; // ecx
  size_t v43; // rsi
  struct _NET_BUFFER *v44; // r15
  __int64 v45; // rbx
  _BYTE *v46; // r14
  char v47; // al
  int *v48; // rcx
  __int64 v49; // rdx
  _SLIST_ENTRY *Next; // rcx
  int v51; // r11d
  PSLIST_ENTRY v52; // rax
  PSLIST_ENTRY v53; // r8
  __int64 v54; // rdx
  bool v55; // [rsp+60h] [rbp-A0h]
  char v56; // [rsp+61h] [rbp-9Fh] BYREF
  char v57; // [rsp+62h] [rbp-9Eh]
  char v58; // [rsp+63h] [rbp-9Dh]
  ULONG v59; // [rsp+64h] [rbp-9Ch]
  int v60[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v62; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v63; // [rsp+78h] [rbp-88h]
  int v64[2]; // [rsp+80h] [rbp-80h]
  size_t v65; // [rsp+88h] [rbp-78h] BYREF
  void *v66; // [rsp+90h] [rbp-70h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  __int64 v69; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v70; // [rsp+B0h] [rbp-50h] BYREF
  struct _NET_BUFFER *v71; // [rsp+B8h] [rbp-48h]
  PSLIST_ENTRY v72[26]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 Storage; // [rsp+190h] [rbp+90h] BYREF

  v68 = a3;
  v8 = a3;
  *(_QWORD *)v64 = a2;
  v9 = a2;
  v57 = a1;
  v58 = a4;
  memset(v72, 0, sizeof(v72));
  v11 = *(_QWORD *)(v8 + 216);
  v12 = 0;
  v13 = (*(_BYTE *)(v8 + 176) & 1) == 0;
  v14 = 0LL;
  v15 = *(_QWORD *)(v8 + 8);
  v63 = 0LL;
  v16 = *(int ***)(v11 + 8);
  *(_QWORD *)v60 = v16;
  v71 = *(struct _NET_BUFFER **)(v15 + 8);
  BYTE1(v72[25]) = a5;
  HIDWORD(v72[25]) = a6;
  v69 = v15;
  v66 = 0LL;
  v65 = 0LL;
  v59 = 0;
  v62 = 0;
  LOBYTE(v72[25]) = a4;
  if ( !v13 )
    goto LABEL_61;
  v13 = (*(_BYTE *)(v8 + 177) & 0x40) == 0;
  v61 = 0;
  Storage = 0LL;
  v56 = 0;
  v17 = *(struct _NET_BUFFER **)(v15 + 8);
  NetBuffer = v17;
  v55 = 0;
  if ( v13 )
    v12 = *(_DWORD *)(v8 + 48);
  NetioRetreatNetBufferList(v15, v12, 0LL, v10);
  v18 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(v9 + 264))(
          v17,
          1LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          &v56,
          &v61,
          0LL,
          0);
  v20 = 11;
  if ( v18 >= 0 && (v56 == 1 || v56 == 58) && NetBuffer->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v22 = *DataBuffer;
      if ( v56 == 1 )
        v55 = (unsigned __int8)(v22 - 3) <= 2u || (unsigned __int8)(v22 - 11) <= 1u;
      else
        v55 = v22 >= 0;
    }
  }
  if ( v61 <= v12 )
  {
    if ( v61 < v12 )
      NetioAdvanceNetBufferList(*(_QWORD *)(v8 + 8), v12 - v61);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(v8 + 8), v61 - v12, 0LL, v19);
  }
  if ( v55 )
  {
LABEL_61:
    v20 = 9;
    v23 = -536853964;
    goto LABEL_62;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(v8 + 248) - 3) <= 1 || (*(_DWORD *)(v15 + 136) & 0x40000000) != 0) )
  {
    v20 = 10;
    v23 = -536853963;
LABEL_62:
    result = 3221226011LL;
    *(_DWORD *)(v15 + 140) = -1073741285;
    goto LABEL_63;
  }
  v72[18] = *(PSLIST_ENTRY *)(v8 + 256);
  v24 = *(_DWORD **)(v8 + 208);
  if ( v24 && *v24 == 1634496585 )
  {
    if ( v24[6] == 1 )
      v14 = *(_QWORD *)(v8 + 208);
    v63 = v14;
  }
  if ( IppRateLimitIcmpOnInterface((__int64)v16) )
  {
    v23 = -536853962;
    goto LABEL_62;
  }
  if ( !(*(unsigned int (__fastcall **)(PSLIST_ENTRY))(v9 + 176))(v72[18]) )
  {
    v20 = 13;
    v23 = -536853961;
    goto LABEL_62;
  }
  if ( v14 && v16 != *(int ***)(v14 + 8) )
    v63 = 0LL;
  ScopeId = IppGetScopeId((__int64)v16, (__int64)v72[18]);
  v26 = (__int64)*v16;
  v27 = ScopeId;
  v28 = v72[18];
  v29 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v72[18],
          *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*v16 + 5) + 16LL) + 6LL));
  v30 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = v30;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v26 + 768));
  PathUnderLock = (_SLIST_ENTRY *)IppFindPathUnderLock(v26, v29 | 0x80000000, v28, v27, *(__int64 *)v60, v63, 0);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v26 + 776)) + 1LL) << 6) + v26 + 768));
  KeLowerIrql(v32);
  v72[4] = PathUnderLock;
  if ( PathUnderLock )
  {
    v34 = IppRateLimitIcmp(PathUnderLock);
    v16 = *(int ***)v60;
    if ( v34 )
    {
      v20 = 12;
      v8 = v68;
      result = 3221226011LL;
      LODWORD(v9) = v64[0];
      v23 = -536853960;
      *(_DWORD *)(v69 + 140) = -1073741285;
LABEL_63:
      LODWORD(v35) = -1073741285;
      goto LABEL_64;
    }
  }
  else
  {
    v16 = *(int ***)v60;
    v70 = 0LL;
    NetBuffer = 0LL;
    v37 = IppGetScopeId(*(__int64 *)v60, (__int64)v72[18]);
    NextHopAndSource = IppFindNextHopAndSource(
                         (unsigned int)*v16,
                         (_DWORD)v16,
                         v72[18],
                         v37,
                         v63,
                         (__int64)&v70,
                         (__int64)&NetBuffer,
                         0LL,
                         (__int64)v60);
    v35 = (unsigned int)NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      result = 3221226011LL;
      v8 = v68;
      v20 = 13;
      LODWORD(v9) = v64[0];
      v23 = -536853959;
      *(_DWORD *)(v69 + 140) = -1073741285;
      goto LABEL_64;
    }
    v72[5] = v70;
    v72[14] = (PSLIST_ENTRY)NetBuffer;
  }
  v8 = v68;
  v39 = *(_BYTE *)(v68 + 177);
  if ( (v39 & 0x40) != 0 )
  {
    v40 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v69, *(unsigned int *)(v68 + 48), 0LL, v35);
    v40 = *(_DWORD *)(v8 + 48);
    v39 = *(_BYTE *)(v8 + 177);
    v59 = v40;
    *(_DWORD *)(v8 + 48) = 0;
  }
  if ( v39 >= 0 && (v41 = *(unsigned int **)(v8 + 320)) != 0LL )
  {
    v42 = *v41;
    v9 = *(_QWORD *)v64;
    if ( *v41 >= *(_DWORD *)(*(_QWORD *)v64 + 19688LL) )
      v42 = *(_DWORD *)(*(_QWORD *)v64 + 19688LL);
    v43 = v42;
  }
  else
  {
    v9 = *(_QWORD *)v64;
    v43 = (unsigned int)IppComputeIcmpPayloadSize(v8, *(_QWORD *)v64, v40, &v62);
  }
  result = IppAllocateIcmpError(v72, &v66, (unsigned int)*(unsigned __int16 *)(v9 + 40) + 24, (unsigned int)v43);
  LODWORD(v35) = result;
  if ( (int)result >= 0 )
  {
    if ( *(char *)(v8 + 177) >= 0 )
    {
      v49 = *(_QWORD *)(v8 + 320);
      if ( v49 )
      {
        memmove(v66, (const void *)(v49 + 16), v43);
        v65 = v43;
      }
      else
      {
        RtlCopyMdlToBuffer(v71->MdlChain, v71->DataOffset, v66, v43, &v65);
      }
    }
    else
    {
      v44 = v71;
      v45 = v62;
      v46 = v66;
      RtlCopyMdlToBuffer(v71->MdlChain, v71->DataOffset, v66, v62, &v65);
      NetioAdvanceNetBuffer(v44, v59);
      RtlCopyMdlToBuffer(v44->MdlChain, v44->DataOffset, &v46[v45], v43 - v45, &v65);
      NetioRetreatNetBuffer(v44, v59, 0);
      v47 = *(_BYTE *)(v8 + 44);
      v48 = &Ipv4Global;
      if ( (int *)v9 == &Ipv4Global )
        v46[9] = v47;
      else
        v46[6] = v47;
    }
    LOBYTE(v48) = v57;
    result = IppSendControl(v48, v9, v72);
    goto LABEL_76;
  }
  v20 = 35;
  v23 = -536853958;
LABEL_64:
  if ( (byte_1C021908B & 2) != 0 || byte_1C02191B8 )
  {
    Next = 0LL;
    if ( v16 )
      v51 = **v16;
    else
      v51 = 0;
    if ( v72[4] )
    {
      Next = v72[4]->Next[1].Next->Next;
    }
    else
    {
      v52 = v72[14];
      if ( v72[14] || (v52 = *(PSLIST_ENTRY *)(v8 + 208)) != 0LL && LODWORD(v52->Next) == 1634496585 )
        Next = v52[1].Next->Next;
    }
    result = LogIcmpSendDrop(v9, v58, a5, v20, v35, v51, (__int64)Next, *(void **)(v8 + 256), (int)v16, 0, 0, v23);
  }
LABEL_76:
  v53 = v72[4];
  if ( v72[4] )
  {
    v54 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    HIDWORD(v72[4][5].Next) = (v54 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v54) >> 1)) >> 8;
    if ( !LODWORD(v53[5].Next) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&v53[5], 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = IppCleanupPathPrimitive(v53);
  }
  if ( v72[5] )
  {
    result = (unsigned int)v72[5]->Next;
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v72[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v72[5]);
    }
  }
  if ( v72[14] )
    return IppDereferenceLocalAddress(v72[14]);
  return result;
}
