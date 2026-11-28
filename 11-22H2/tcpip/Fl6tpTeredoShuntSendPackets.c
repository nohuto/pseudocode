/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01C2C44
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C00E0E40 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C00A2DFC (FlpFindInterface.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3740 (FlpLogPacketDiscardWithType.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D3F20 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01C3080 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  _DWORD *Interface; // rdi
  ULONG v5; // r8d
  __int64 v6; // r12
  char v7; // r15
  __int64 v8; // r13
  ULONG v9; // esi
  __int64 v10; // rcx
  struct _NET_BUFFER *Alignment; // r15
  _BYTE *v12; // r8
  char *DataBuffer; // rsi
  _OWORD *v14; // rax
  int v15; // eax
  int v16; // ecx
  __int16 v17; // dx
  __int16 v18; // ax
  unsigned __int16 v19; // ax
  __int64 v20; // r8
  __int16 v21; // cx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v24; // cf
  __int64 v25; // rdx
  char v26; // si
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned int v29; // edx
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
  v47 = 0LL;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v5 = CurrentProcessorNumber;
  if ( !a3 )
    return v47;
  do
  {
    v6 = a3[2];
    v37 = 0;
    v7 = 0;
    if ( Interface )
    {
      if ( Interface[238] == *(_DWORD *)(v6 + 18) )
        goto LABEL_7;
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
      v42 = 0LL;
      v43 = &v42;
    }
    Interface = FlpFindInterface((__int64)&unk_1C02197F8, 0LL, *(_DWORD *)(v6 + 18));
    if ( !Interface )
      goto LABEL_32;
    v5 = CurrentProcessorNumber;
LABEL_7:
    P = Interface;
    if ( !*(_WORD *)(v6 + 22) || !*(_WORD *)(v6 + 8) )
    {
LABEL_32:
      v32 = v48;
LABEL_33:
      *v32 = (__int64)a3;
      v33 = &v48;
      if ( v7 )
        v33 = &v43;
      *v33 = a3;
      goto LABEL_36;
    }
    v8 = a3[1];
    v9 = 0;
    v10 = *((_QWORD *)Interface + 111) + 32LL * v5;
    Alignment = *(struct _NET_BUFFER **)(v8 + 8);
    v46 = v10;
    v44 = 0LL;
    v40 = 0;
    if ( !Alignment )
    {
      v7 = 1;
LABEL_31:
      ++*(_QWORD *)(v10 + 16);
      ++qword_1C0226648;
      *(_QWORD *)(v10 + 24) += v9;
      v31 = a3[2];
      *(_DWORD *)v31 = *(_DWORD *)(v6 + 24);
      *(_WORD *)(v31 + 4) = *(_WORD *)(v6 + 28);
      v32 = v43;
      goto LABEL_33;
    }
    do
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v26 = a2;
        v29 = 4;
        goto LABEL_29;
      }
      v12 = v52;
      if ( v44 )
        v12 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v12, 4u, 0);
      v14 = v44;
      if ( v44 )
      {
        *(_OWORD *)DataBuffer = *v44;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v14 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v14 + 6);
      }
      else
      {
        v15 = *(_DWORD *)(v6 + 14);
        v16 = ~*(_DWORD *)(v6 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v6 + 22);
        v17 = *(_WORD *)(v6 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v17;
        *DataBuffer = 69;
        LOBYTE(v17) = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v44 = DataBuffer;
        DataBuffer[1] = v17;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v15;
        *((_DWORD *)DataBuffer + 4) = v16;
      }
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(DataLength + 28, 8);
      v18 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v18 | 0x8000, 8);
      v19 = tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      v21 = v19;
      if ( v19 != 0xFFFF )
        v21 = ~v19;
      *((_WORD *)DataBuffer + 5) = v21;
      if ( DataBuffer == Storage || DataBuffer == v52 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v37 = 1;
        v49 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v49);
      }
      v9 = Alignment->DataLength + v40;
      v24 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 1000);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v25 = v37;
      if ( v24 )
        v25 = 1LL;
      v40 = v9;
      v37 = v25;
      v39 = v9;
    }
    while ( Alignment );
    v7 = 1;
    v10 = v46;
    if ( !(_BYTE)v25 )
      goto LABEL_31;
    v26 = a2;
    LOBYTE(v25) = a2;
    v28 = NetioAllocateAndReferenceCloneNetBufferList(v8, v25, v20, 1LL);
    if ( v28 )
    {
      LOBYTE(v27) = a2;
      NetioDereferenceNetBufferList(v8, v27);
      v10 = v46;
      v9 = v39;
      a3[1] = v28;
      Interface = P;
      goto LABEL_31;
    }
    Interface = P;
    v29 = 7;
LABEL_29:
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(v50 + 208),
      v8,
      0LL,
      1,
      v29,
      0,
      *(_DWORD *)(*(_QWORD *)(v50 + 208) + 164LL),
      -536854518);
    LOBYTE(v30) = v26;
    NetioDereferenceNetBufferList(v8, v30);
LABEL_36:
    v5 = CurrentProcessorNumber;
    v34 = a3;
    a3 = (__int64 *)*a3;
    *v34 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface);
  return v47;
}
