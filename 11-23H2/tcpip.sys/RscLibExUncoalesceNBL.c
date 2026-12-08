/*
 * XREFs of RscLibExUncoalesceNBL
 * Callers:
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpReturnNetBufferListChain
 * Callees:
 *     <none>
 */

void __fastcall RscLibExUncoalesceNBL(PNET_BUFFER_LIST a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  char *v4; // r10
  unsigned __int16 v5; // r11
  ULONGLONG Alignment; // rbp
  int v7; // eax
  NET_BUFFER *FirstNetBuffer; // rdx
  unsigned __int16 *v9; // rsi
  int v10; // eax
  unsigned __int16 v11; // r11
  MDL *CurrentMdl; // rdi
  unsigned __int16 *v13; // r9
  MDL *v14; // rdx
  char *v15; // rcx
  ULONGLONG *v16; // rax

  v4 = (char *)a1->NdisReserved[0];
  if ( v4 && *((_UNKNOWN **)v4 + 8) == &TcpipGlobalTriageBlock )
  {
    v5 = (unsigned __int16)a1->NetBufferListInfo[22];
    Alignment = a1->Link.Alignment;
    if ( v5 )
    {
      a1->NetBufferListInfo[22] = 0LL;
      a1->NetBufferListInfo[23] = 0LL;
    }
    else
    {
      v5 = (unsigned __int16)a1->NetBufferListInfo[17];
      a1->NetBufferListInfo[17] = 0LL;
    }
    v7 = (int)a1->NetBufferListInfo[0];
    if ( (v7 & 0x80u) != 0 )
    {
      LODWORD(a1->NetBufferListInfo[0]) = v7 & 0xFFFFFF7F;
    }
    FirstNetBuffer = a1->FirstNetBuffer;
    v9 = (unsigned __int16 *)(v4 + 74);
    a1->NdisReserved[0] = 0LL;
    a1->Link.Alignment = (ULONGLONG)v4;
    v10 = v5;
    v11 = v5 - 1;
    CurrentMdl = FirstNetBuffer->CurrentMdl;
    *a4 = v10;
    v13 = (unsigned __int16 *)(v4 + 72);
    CurrentMdl->ByteCount += *((unsigned __int16 *)v4 + 37);
    FirstNetBuffer->DataLength -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 1) + 8LL) + 40LL) * v11;
    do
    {
      --v11;
      v14 = *(MDL **)(*((_QWORD *)v4 + 1) + 8LL);
      v14->ByteCount += *v9 + *v13;
      v15 = v4;
      v14->ByteOffset -= *v13;
      v14->MappedSystemVa = (char *)v14->MappedSystemVa - *v13;
      v16 = (ULONGLONG *)v4;
      CurrentMdl->Next = 0LL;
      CurrentMdl = v14;
      v4 = *(char **)v4;
    }
    while ( v4 );
    if ( v11 )
    {
      __int2c();
    }
    *v16 = Alignment;
    *a3 = v15;
  }
  else
  {
    *a4 = 1;
    *a3 = a1;
  }
}
