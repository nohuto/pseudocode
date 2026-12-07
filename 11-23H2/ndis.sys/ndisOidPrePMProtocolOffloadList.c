/*
 * XREFs of ?ndisOidPrePMProtocolOffloadList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetPMProtocolOffloadSize@@YAIPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@@Z
 *     memmove
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

char __fastcall ndisOidPrePMProtocolOffloadList(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r12
  char v2; // si
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // ecx
  __int64 *v13; // r15
  __int64 *i; // r8
  int PMProtocolOffloadSize; // eax
  __int64 **v16; // r8
  _DWORD *v17; // r13
  int v18; // r12d
  size_t v19; // rbx
  const void *v20; // rcx
  int v22; // [rsp+90h] [rbp+8h]
  __int64 v23; // [rsp+98h] [rbp+10h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 3);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 4);
  v23 = *(_QWORD *)a1;
  v22 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x69u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1,
      v3,
      v5);
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_BYTE *)(v8 + 56) <= 6u && (*(_BYTE *)(v8 + 56) != 6 || *(_BYTE *)(v8 + 57) < 0x14u) )
    {
      v9 = (_DWORD *)((char *)a1 + 40);
      v2 = 1;
      *v9 = -1073741637;
      goto LABEL_36;
    }
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( v10
    && !_bittest((const signed __int32 *)(v5 + 88), 0xEu)
    && (v11 = *(_QWORD *)(v10 + 16), *(_BYTE *)(v11 + 100) <= 6u)
    && (*(_BYTE *)(v11 + 100) != 6 || *(_BYTE *)(v11 + 101) < 0x14u)
    || (v12 = *(_DWORD *)(v5 + 4), (v12 & 0xFFFFFFFD) != 0) )
  {
    v9 = (_DWORD *)((char *)a1 + 40);
    *v9 = -1073741637;
LABEL_14:
    v2 = 1;
    goto LABEL_36;
  }
  if ( v7 && !v12 )
  {
    v13 = *(__int64 **)(v3 + 512);
LABEL_26:
    for ( i = v13; i; v4 += (PMProtocolOffloadSize + 7) & 0xFFFFFFF8 )
    {
      PMProtocolOffloadSize = ndisGetPMProtocolOffloadSize((struct _NDIS_PM_PROTOCOL_OFFLOAD *)(i + 6));
      i = *v16;
    }
    v9 = (_DWORD *)((char *)a1 + 40);
    *v9 = 0;
    if ( *(_DWORD *)(v5 + 48) >= v4 )
    {
      v17 = *(_DWORD **)(v5 + 40);
      if ( v13 )
      {
        v18 = 0;
        do
        {
          v19 = (unsigned int)ndisGetPMProtocolOffloadSize((struct _NDIS_PM_PROTOCOL_OFFLOAD *)(v13 + 6));
          memmove(v17, v20, v19);
          v18 += (v19 + 7) & 0xFFFFFFF8;
          v17[38] = *v13 != 0 ? v18 : 0;
          v17 = (_DWORD *)((char *)v17 + ((v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
          v13 = (__int64 *)*v13;
        }
        while ( v13 );
        v22 = v18;
        v1 = v23;
      }
      *(_DWORD *)(v5 + 52) = v22;
    }
    else
    {
      *(_DWORD *)(v5 + 56) = v4;
      *v9 = -1073676268;
    }
    goto LABEL_14;
  }
  if ( v10 && !_bittest((const signed __int32 *)(v5 + 88), 0xEu) && !v12 )
  {
    v13 = *(__int64 **)(v10 + 712);
    goto LABEL_26;
  }
  if ( *(_QWORD *)a1 && v12 == 2 )
  {
    v13 = *(__int64 **)(v1 + 976);
    goto LABEL_26;
  }
  v9 = (_DWORD *)((char *)a1 + 40);
LABEL_36:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0xBu,
      0x6Au,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1,
      v3,
      v5,
      *v9);
  }
  return v2;
}
