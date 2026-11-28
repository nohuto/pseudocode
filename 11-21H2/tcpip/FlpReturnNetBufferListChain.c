/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C007BF40
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExUncoalesceNBL @ 0x1C007C050 (RscLibExUncoalesceNBL.c)
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, char a3)
{
  PVOID v3; // r14
  PNET_BUFFER_LIST Alignment; // rdi
  PNET_BUFFER FirstNetBuffer; // rbx
  ULONG v9; // ecx
  int v10; // esi
  bool v11; // zf
  int v12; // esi
  ULONG v13; // eax
  PMDL v14; // rcx
  __int64 v15; // rdx
  PNET_BUFFER_LIST v16; // rax
  PMDL MdlChain; // rcx
  PNET_BUFFER_LIST *v18; // [rsp+60h] [rbp+8h] BYREF
  char v19; // [rsp+70h] [rbp+18h] BYREF

  v3 = NetBufferLists->ProtocolReserved[3];
  Alignment = NetBufferLists;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v9 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v10 = FirstNetBuffer->DataLength + FirstNetBuffer->DataOffset - LODWORD(FirstNetBuffer->ProtocolReserved[0]) - v9;
    v11 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v10 == 0;
    v12 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v10;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v11 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v12 -= MdlChain->ByteCount;
        NetioFreeMdl(MdlChain);
      }
      while ( v12 );
      v9 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    }
    FirstNetBuffer->DataLength = v9;
    v13 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v14 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v13;
    FirstNetBuffer->Link.Region = (ULONGLONG)v14;
    FirstNetBuffer->CurrentMdlOffset = v13;
    if ( v14 && v13 > v14->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( *((_BYTE *)v3 + 92) )
  {
    v16 = NetBufferLists;
    v18 = 0LL;
    do
    {
      RscLibExUncoalesceNBL(v16, v15, &v18, &v19);
      v16 = *v18;
    }
    while ( *v18 );
  }
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 129), NetBufferLists, a3 != 0);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), Count);
}
