/*
 * XREFs of FlpReturnNetBufferListChain
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExUncoalesceNBL
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, char a3)
{
  PVOID v3; // r14
  PNET_BUFFER_LIST Alignment; // rdi
  NET_BUFFER *FirstNetBuffer; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  MDL *v12; // rcx
  ULONG v13; // eax
  __int64 v14; // rdx
  PNET_BUFFER_LIST v15; // rax
  MDL *MdlChain; // rcx
  PNET_BUFFER_LIST *v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v3 = NetBufferLists->ProtocolReserved[3];
  Alignment = NetBufferLists;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v9 = LODWORD(FirstNetBuffer->ProtocolReserved[1])
       + FirstNetBuffer->DataLength
       - LODWORD(FirstNetBuffer->ProtocolReserved[0])
       - HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v10 = FirstNetBuffer->DataOffset + v9 == 0;
    v11 = FirstNetBuffer->DataOffset + v9;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v10 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v11 -= MdlChain->ByteCount;
        NetioFreeMdl();
      }
      while ( v11 );
    }
    v12 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataLength = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v13 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    FirstNetBuffer->DataOffset = v13;
    FirstNetBuffer->Link.Region = (ULONGLONG)v12;
    FirstNetBuffer->CurrentMdlOffset = v13;
    if ( v12 && v13 > v12->ByteCount )
    {
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    }
    WfpNblInfoClearFlags((__int64)Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( *((_BYTE *)v3 + 100) )
  {
    v15 = NetBufferLists;
    v17 = 0LL;
    do
    {
      RscLibExUncoalesceNBL((__int64 *)v15, v14, &v17, &v18);
      v15 = *v17;
    }
    while ( *v17 );
  }
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 130), NetBufferLists, a3 != 0);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 10), Count);
}
