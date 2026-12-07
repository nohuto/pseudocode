/*
 * XREFs of Fl6tpTeredoShuntSendPackets
 * Callers:
 *     Fl6tpShuntSendPackets
 * Callees:
 *     __security_check_cookie
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 *     FlpFindInterface
 *     FlpLogPacketDiscardWithType
 *     NetioRetreatNetBuffer
 *     tcpxsum
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  char v4; // r13
  _DWORD *Interface; // rdi
  ULONG v6; // r8d
  __int64 v7; // r12
  char v8; // r15
  __int64 v9; // r13
  ULONG v10; // esi
  __int64 v11; // rcx
  _NET_BUFFER *Alignment; // r15
  _BYTE *v13; // r8
  char *DataBuffer; // rsi
  _OWORD *v15; // rax
  int v16; // eax
  int v17; // ecx
  __int16 v18; // dx
  __int16 v19; // ax
  unsigned __int16 v20; // ax
  __int16 v21; // cx
  __int64 CurrentMdlOffset; // r8
  __int64 CurrentMdl; // rdx
  bool v24; // cf
  __int64 v25; // rdx
  char v26; // si
  __int64 v27; // rdx
  __int64 v28; // rdi
  int v29; // edx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 **v33; // rax
  __int64 *v34; // rax
  unsigned __int8 v37; // [rsp+44h] [rbp-85h]
  ULONG DataLength; // [rsp+48h] [rbp-81h]
  ULONG v39; // [rsp+48h] [rbp-81h]
  ULONG v40; // [rsp+4Ch] [rbp-7Dh]
  ULONG CurrentProcessorNumber; // [rsp+50h] [rbp-79h]
  __int64 v42; // [rsp+58h] [rbp-71h] BYREF
  __int64 *v43; // [rsp+60h] [rbp-69h] BYREF
  _OWORD *v44; // [rsp+68h] [rbp-61h]
  PVOID P; // [rsp+70h] [rbp-59h]
  __int64 v46; // [rsp+78h] [rbp-51h]
  __int64 v47; // [rsp+80h] [rbp-49h] BYREF
  __int64 *v48; // [rsp+88h] [rbp-41h] BYREF
  __int64 v49; // [rsp+90h] [rbp-39h] BYREF
  __int64 v50; // [rsp+98h] [rbp-31h]
  _BYTE Storage[32]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v52[32]; // [rsp+C0h] [rbp-9h] BYREF

  v50 = a1;
  v43 = &v42;
  v42 = 0LL;
  v48 = &v47;
  v4 = a2;
  v47 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  if ( !a3 )
  {
    return v47;
  }
  while ( 1 )
  {
    v7 = a3[2];
    v37 = 0;
    v8 = 0;
    if ( Interface )
    {
      if ( Interface[238] == *(_DWORD *)(v7 + 18) )
      {
        goto LABEL_9;
      }
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v42, v4);
      v42 = 0LL;
      v43 = &v42;
    }
    Interface = FlpFindInterface((__int64)&unk_1C021A7F8, 0LL, *(_DWORD *)(v7 + 18));
    if ( !Interface )
    {
      goto LABEL_34;
    }
    v6 = CurrentProcessorNumber;
LABEL_9:
    P = Interface;
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_34:
      v32 = v48;
LABEL_35:
      v26 = a2;
      *v32 = (__int64)a3;
      v33 = &v48;
      if ( v8 )
      {
        v33 = &v43;
      }
      *v33 = a3;
      goto LABEL_38;
    }
    v9 = a3[1];
    v10 = 0;
    v11 = *((_QWORD *)Interface + 111) + 32LL * v6;
    Alignment = *(_NET_BUFFER **)(v9 + 8);
    v46 = v11;
    v44 = 0LL;
    v40 = 0;
    if ( !Alignment )
    {
      v8 = 1;
LABEL_33:
      ++*(_QWORD *)(v11 + 16);
      ++qword_1C0227688;
      *(_QWORD *)(v11 + 24) += v10;
      v31 = a3[2];
      *(_DWORD *)v31 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v31 + 4) = *(_WORD *)(v7 + 28);
      v32 = v43;
      goto LABEL_35;
    }
    do
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v26 = a2;
        v29 = 4;
        goto LABEL_31;
      }
      v13 = v52;
      if ( v44 )
      {
        v13 = Storage;
      }
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v13, 4u, 0);
      v15 = v44;
      if ( v44 )
      {
        *(_OWORD *)DataBuffer = *v44;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v15 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v15 + 6);
      }
      else
      {
        v16 = *(_DWORD *)(v7 + 14);
        v17 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v18 = *(_WORD *)(v7 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v18;
        *DataBuffer = 69;
        LOBYTE(v18) = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v44 = DataBuffer;
        DataBuffer[1] = v18;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v16;
        *((_DWORD *)DataBuffer + 4) = v17;
      }
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(DataLength + 28, 8);
      v19 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v19 | 0x8000, 8);
      v20 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v21 = v20;
      if ( v20 != 0xFFFF )
      {
        v21 = ~v20;
      }
      *((_WORD *)DataBuffer + 5) = v21;
      if ( DataBuffer == Storage || DataBuffer == v52 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = (__int64)Alignment->CurrentMdl;
        v37 = 1;
        v49 = 0LL;
        RtlCopyBufferToMdl((__int64)DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, (__int64)&v49);
      }
      v10 = Alignment->DataLength + v40;
      v24 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 1000);
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      v25 = v37;
      if ( v24 )
      {
        v25 = 1LL;
      }
      v40 = v10;
      v37 = v25;
      v39 = v10;
    }
    while ( Alignment );
    v8 = 1;
    v11 = v46;
    if ( !(_BYTE)v25 )
    {
      goto LABEL_33;
    }
    v26 = a2;
    LOBYTE(v25) = a2;
    v28 = NetioAllocateAndReferenceCloneNetBufferList(v9, v25);
    if ( v28 )
    {
      LOBYTE(v27) = a2;
      NetioDereferenceNetBufferList(v9, v27);
      v11 = v46;
      v10 = v39;
      a3[1] = v28;
      Interface = P;
      goto LABEL_33;
    }
    Interface = P;
    v29 = 7;
LABEL_31:
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(v50 + 208),
      v9,
      0,
      1,
      v29,
      0,
      *(_DWORD *)(*(_QWORD *)(v50 + 208) + 164LL),
      -536854518);
    LOBYTE(v30) = v26;
    NetioDereferenceNetBufferList(v9, v30);
LABEL_38:
    v6 = CurrentProcessorNumber;
    v34 = a3;
    a3 = (__int64 *)*a3;
    *v34 = 0LL;
    if ( !a3 )
    {
      break;
    }
    v4 = a2;
  }
  if ( Interface )
  {
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v42, v26);
  }
  return v47;
}
