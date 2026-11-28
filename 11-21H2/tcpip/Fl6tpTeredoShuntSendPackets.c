/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01B825C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01B8230 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     FlpFindInterface @ 0x1C00C46CC (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01B8668 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  volatile signed __int32 *Interface; // r14
  ULONG v5; // r8d
  __int64 v6; // r13
  char v7; // r15
  unsigned int v8; // ecx
  __int64 v9; // r12
  struct _NET_BUFFER *Alignment; // r15
  _BYTE *v11; // r8
  char *DataBuffer; // rdi
  _OWORD *v13; // rax
  int v14; // eax
  int v15; // ecx
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // ax
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int16 v22; // cx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v25; // cf
  char v26; // di
  bool v27; // zf
  char v28; // di
  __int64 v29; // r15
  __int64 v30; // rdx
  unsigned int v31; // edx
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rdx
  __int64 **v35; // rax
  __int64 *v36; // rax
  unsigned int v39; // [rsp+44h] [rbp-75h]
  char v40; // [rsp+48h] [rbp-71h]
  ULONG CurrentProcessorNumber; // [rsp+4Ch] [rbp-6Dh]
  __int64 v42; // [rsp+50h] [rbp-69h]
  __int64 v43; // [rsp+50h] [rbp-69h]
  __int64 v44; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-59h] BYREF
  ULONG DataLength; // [rsp+68h] [rbp-51h]
  _OWORD *v47; // [rsp+70h] [rbp-49h]
  __int64 v48; // [rsp+78h] [rbp-41h] BYREF
  __int64 *v49; // [rsp+80h] [rbp-39h] BYREF
  __int64 v50; // [rsp+88h] [rbp-31h] BYREF
  __int64 v51; // [rsp+90h] [rbp-29h]
  _BYTE Storage[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v53[32]; // [rsp+B8h] [rbp-1h] BYREF

  v51 = a1;
  v45 = &v44;
  v44 = 0LL;
  v49 = &v48;
  v48 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v5 = CurrentProcessorNumber;
  if ( !a3 )
    return v48;
  do
  {
    v6 = a3[2];
    v40 = 0;
    v7 = 0;
    if ( Interface )
    {
      if ( *((_DWORD *)Interface + 236) == *(_DWORD *)(v6 + 18) )
        goto LABEL_7;
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v44 = 0LL;
      v45 = &v44;
    }
    Interface = FlpFindInterface((__int64)&unk_1C020AEC8, 0LL, *(_DWORD *)(v6 + 18));
    if ( !Interface )
      goto LABEL_32;
    v5 = CurrentProcessorNumber;
LABEL_7:
    if ( !*(_WORD *)(v6 + 22) || !*(_WORD *)(v6 + 8) )
    {
LABEL_32:
      v33 = v49;
      goto LABEL_33;
    }
    v8 = 0;
    v9 = *((_QWORD *)Interface + 110) + 32LL * v5;
    Alignment = *(struct _NET_BUFFER **)(a3[1] + 8);
    v42 = a3[1];
    v47 = 0LL;
    v39 = 0;
    if ( !Alignment )
    {
LABEL_29:
      ++*(_QWORD *)(v9 + 16);
      ++qword_1C021CE58;
      v7 = 1;
      *(_QWORD *)(v9 + 24) += v8;
      v32 = a3[2];
      *(_DWORD *)v32 = *(_DWORD *)(v6 + 24);
      *(_WORD *)(v32 + 4) = *(_WORD *)(v6 + 28);
      v33 = v45;
LABEL_33:
      *v33 = (__int64)a3;
      v35 = &v49;
      if ( v7 )
        v35 = &v45;
      *v35 = a3;
      goto LABEL_36;
    }
    while ( 1 )
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
        break;
      v11 = v53;
      if ( v47 )
        v11 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v11, 4u, 0);
      v13 = v47;
      if ( v47 )
      {
        *(_OWORD *)DataBuffer = *v47;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v13 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v13 + 6);
      }
      else
      {
        v14 = *(_DWORD *)(v6 + 14);
        v15 = ~*(_DWORD *)(v6 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v6 + 22);
        v16 = *(_WORD *)(v6 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v16;
        *DataBuffer = 69;
        LOBYTE(v16) = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v47 = DataBuffer;
        DataBuffer[1] = v16;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v14;
        *((_DWORD *)DataBuffer + 4) = v15;
      }
      v17 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v17, 8);
      v18 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v18 | 0x8000, 8);
      v19 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v22 = v19;
      if ( v19 != 0xFFFF )
        v22 = ~v19;
      *((_WORD *)DataBuffer + 5) = v22;
      if ( DataBuffer == Storage || DataBuffer == v53 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v40 = 1;
        v50 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v50);
      }
      v39 += Alignment->DataLength;
      v25 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 992);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v26 = v40;
      if ( v25 )
        v26 = 1;
      v40 = v26;
      if ( !Alignment )
      {
        v27 = v26 == 0;
        v28 = a2;
        if ( !v27 )
        {
          v29 = v42;
          LOBYTE(v20) = a2;
          v43 = NetioAllocateAndReferenceCloneNetBufferList(v42, v20, v21, 1LL);
          if ( !v43 )
          {
            v31 = 7;
            goto LABEL_31;
          }
          LOBYTE(v30) = a2;
          NetioDereferenceNetBufferList(v29, v30);
          a3[1] = v43;
        }
        v8 = v39;
        goto LABEL_29;
      }
    }
    v28 = a2;
    v31 = 4;
    v29 = v42;
LABEL_31:
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(v51 + 200),
      v29,
      0LL,
      1,
      v31,
      0,
      *(_DWORD *)(*(_QWORD *)(v51 + 200) + 160LL),
      -536854518);
    LOBYTE(v34) = v28;
    NetioDereferenceNetBufferList(v29, v34);
LABEL_36:
    v5 = CurrentProcessorNumber;
    v36 = a3;
    a3 = (__int64 *)*a3;
    *v36 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v48;
}
