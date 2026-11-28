/*
 * XREFs of IppGetAncillaryDataLength @ 0x1C0071670
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0063A70 (IppInternalQueryAncillaryData.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C01645A8 (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, _BYTE *a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v9; // ecx
  int v10; // edx
  char v11; // r10
  char v12; // r8
  char v13; // dl
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edi
  unsigned int v17; // eax
  NET_BUFFER_LIST *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  NET_BUFFER_LIST *v22; // rcx
  NTSTATUS v23; // eax
  UINT64 context; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v9 = 0;
  v10 = *(unsigned __int16 *)(v5 + 6);
  if ( a4 && !a3 && (char)a2[46] >= 0 )
  {
    *a5 = -2;
    return 0LL;
  }
  v11 = a2[46];
  if ( (v11 & 8) != 0 )
    v9 = ((v10 + 15) & 0xFFFFFFF8) + 16;
  v12 = a2[44];
  if ( (v12 & 8) != 0 )
    v9 += (v10 + 27) & 0xFFFFFFF8;
  if ( (v12 & 0x40) != 0 )
    v9 += (v10 + 23) & 0xFFFFFFF8;
  v13 = a2[45];
  v14 = v9 + 24;
  if ( (v12 & 0x20) == 0 )
    v14 = v9;
  v15 = v14 + 24;
  if ( v13 >= 0 )
    v15 = v14;
  v16 = v15 + 24;
  if ( (v11 & 1) == 0 )
    v16 = v15;
  if ( a4 )
  {
LABEL_26:
    *a5 = v16;
    return 0LL;
  }
  if ( (v13 & 4) != 0 )
  {
    if ( !a3 )
      goto LABEL_48;
    v16 += (*(_DWORD *)(a3 + 308) + 23) & 0xFFFFFFF8;
  }
  v17 = v16 + 24;
  if ( (v12 & 0x10) == 0 )
    v17 = v16;
  v16 = v17 + 24;
  if ( (v13 & 0x40) == 0 )
    v16 = v17;
  if ( (v11 & 2) != 0 )
  {
    if ( !a3 )
      goto LABEL_48;
    v19 = *(NET_BUFFER_LIST **)(a3 + 8);
    context = 0LL;
    if ( FwpsNetBufferListRetrieveContext0(v19, 5uLL, 0, 0, &context) == -1073741275 )
    {
      v20 = 0;
    }
    else
    {
      v25 = 0LL;
      if ( AleCalculateRedirectRecordsBufferSize(context, &v25) )
        return 3221225473LL;
      v20 = v25;
      if ( v25 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((v20 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v20 )
      return 3221225621LL;
    v21 = v16;
    v16 += (v20 + 23) & 0xFFFFFFF8;
    if ( v16 < v21 )
      return 3221225621LL;
  }
  if ( (a2[46] & 4) == 0 )
    goto LABEL_24;
  if ( !a3 )
  {
LABEL_48:
    *a5 = -1;
    return 0LL;
  }
  v22 = *(NET_BUFFER_LIST **)(a3 + 8);
  context = 0LL;
  v23 = FwpsNetBufferListRetrieveContext0(v22, 5uLL, 0, 0, &context);
  if ( v23 == -1073741275 )
  {
LABEL_45:
    if ( ((v6 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= v6 && v16 + ((v6 + 23) & 0xFFFFFFF8) >= v16 )
    {
      v16 += (v6 + 23) & 0xFFFFFFF8;
LABEL_24:
      if ( (a2[46] & 0x40) != 0 )
        v16 += 32;
      goto LABEL_26;
    }
    return 3221225621LL;
  }
  if ( !v23 && *(_QWORD *)(context + 488) <= 0xFFFFFFFFuLL )
  {
    v6 = *(_DWORD *)(context + 488);
    goto LABEL_45;
  }
  return 3221225473LL;
}
