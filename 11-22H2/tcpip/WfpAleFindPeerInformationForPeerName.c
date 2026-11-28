/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C0054938
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpFindPeerNameFromCache @ 0x1C0054C94 (WfpFindPeerNameFromCache.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpDetermineShortnameExpansion @ 0x1C00BEC6C (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00BF930 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     WfpAleCreatePeerInformation @ 0x1C0167860 (WfpAleCreatePeerInformation.c)
 *     WfpIsShortnameExpansionValid @ 0x1C01688DC (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        const void ***a5)
{
  const void ***v5; // r14
  unsigned __int8 *v8; // r9
  __int16 v10; // r12
  const void **v11; // rdi
  __int64 v12; // rax
  unsigned __int16 v13; // si
  __int64 PeerNameFromCache; // rbx
  __int64 v15; // r8
  int v16; // ecx
  const void **v17; // rax
  __int64 v19; // rsi
  unsigned __int8 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int8 *v24; // rcx
  __int64 v25; // rax
  unsigned __int8 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  ULONG_PTR v29; // rsi
  bool v30; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v32; // rcx
  __int64 v33; // rcx
  const void **p_Signature; // rbx
  size_t v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // [rsp+30h] [rbp-50h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-4Ch] BYREF
  int v40; // [rsp+38h] [rbp-48h]
  const void **v41; // [rsp+40h] [rbp-40h] BYREF
  int v42; // [rsp+48h] [rbp-38h] BYREF
  int v43; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF
  __int16 v47; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 v48; // [rsp+C8h] [rbp+48h]
  void *Buf1; // [rsp+D0h] [rbp+50h]

  Buf1 = a3;
  v48 = a2;
  v5 = a5;
  v44 = 0LL;
  v8 = a3;
  v38 = 0;
  v43 = 0;
  v41 = 0LL;
  v10 = 2;
  v42 = 0;
  v40 = 0;
  if ( a2 != 48 )
    v10 = 23;
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v47 = a4;
    v19 = 0LL;
    v45 = a1;
    *(_WORD *)&LockState.OldIrql = 0;
    v20 = (unsigned __int8 *)&v45;
    LockState.Flags = 0;
    v21 = 8LL;
    do
    {
      v22 = *v20++;
      v19 = v22 + 37 * v19;
      --v21;
    }
    while ( v21 );
    v23 = 16LL;
    if ( a2 == 48 )
      v23 = 4LL;
    v24 = v8;
    do
    {
      v25 = *v24++;
      v19 = v25 + 37 * v19;
      --v23;
    }
    while ( v23 );
    v26 = (unsigned __int8 *)&v47;
    v27 = 2LL;
    do
    {
      v28 = *v26++;
      v19 = v28 + 37 * v19;
      --v27;
    }
    while ( v27 );
    v29 = (v19 << gAleNumHashEntryBits) | 2;
    v30 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v30 && gWfpPerProContext )
    {
      v33 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v11 = v41;
      *(_QWORD *)(v33 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v33 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v29, &Context);
    v13 = v48;
    while ( NextEntryHashTable )
    {
      p_Signature = (const void **)&NextEntryHashTable[-4].Signature;
      if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
        && *((_WORD *)p_Signature + 20) == v10
        && *((_WORD *)p_Signature + 28) == a4 )
      {
        v35 = 16LL;
        if ( v13 == 48 )
          v35 = 4LL;
        if ( !memcmp(Buf1, p_Signature[6], v35) )
        {
          *v5 = p_Signature;
          PeerNameFromCache = 0LL;
          if ( (*v5)[8] )
          {
            _InterlockedIncrement((volatile signed __int32 *)*v5 + 6);
            v11 = v41;
          }
          else
          {
            PeerNameFromCache = WfpReportSysErrorAsNtStatus(v36, "WfpAleAcquirePeerInformation", -1073741275LL);
          }
          goto LABEL_32;
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        (unsigned int)"WfpAlepLookupPeerInformation",
        37);
    }
    PeerNameFromCache = -1073741275LL;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
    {
      PeerNameFromCache = -1073741275LL;
    }
    else
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        (unsigned int)"WfpAlepLookupPeerInformation",
        37);
    }
LABEL_32:
    if ( gWfpPerProContext )
    {
      v32 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v32 == 4 )
        *v32 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( PeerNameFromCache )
      goto LABEL_36;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 256);
    v13 = v48;
    if ( v12 && *(_QWORD *)(v12 + 64) )
    {
      *a5 = (const void **)v12;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      v11 = v41;
    }
  }
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v38, &v43, v8);
    if ( PeerNameFromCache )
      goto LABEL_36;
    if ( !v38 && *v5 )
      goto LABEL_10;
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v13, Buf1, &v44);
  if ( !PeerNameFromCache )
  {
    if ( !v44 )
      goto LABEL_49;
    v37 = WfpAleCreatePeerInformation(v44, &v41);
    v11 = v41;
    PeerNameFromCache = v37;
    if ( !v37 )
    {
      if ( !v38 )
        goto LABEL_10;
      PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v41, &v42);
      if ( !PeerNameFromCache )
      {
LABEL_49:
        if ( v38 && v42 )
        {
          WfpAleDerefPeerInformationFromEndpoint(a1, *v5, v15, v8);
          *v5 = v11;
          v16 = 1;
          v11 = 0LL;
          goto LABEL_11;
        }
LABEL_10:
        v16 = v40;
LABEL_11:
        v17 = *v5;
        if ( *v5 )
        {
          *((_BYTE *)v17 + 2) = 1;
        }
        else
        {
          *v5 = v11;
          v17 = v11;
        }
        if ( !v43 && v17 && (!v38 || v16) )
          *((_BYTE *)v17 + 1) = 1;
        return PeerNameFromCache;
      }
    }
  }
LABEL_36:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, *v5, v15, v8);
    *v5 = 0LL;
  }
  if ( v11 )
    WfpAleDerefPeerInformationFromEndpoint(a1, v11, v15, v8);
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      PeerNameFromCache);
  }
  return PeerNameFromCache;
}
