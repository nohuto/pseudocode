/*
 * XREFs of WfpAleFindPeerInformationForPeerName
 * Callers:
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 * Callees:
 *     memcmp
 *     WfpAleCreatePeerInformation
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpDetermineShortnameExpansion
 *     WfpFindPeerNameFromCache
 *     WfpIsShortnameExpansionValid
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        __int64 *a5)
{
  __int64 *v5; // r14
  __int16 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  __int16 v13; // si
  __int64 PeerNameFromCache; // rbx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v18; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int8 *v23; // rcx
  __int64 v24; // rax
  unsigned __int8 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  ULONG_PTR v28; // rsi
  bool v29; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  const void **p_Signature; // rbx
  size_t v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-60h]
  int v38; // [rsp+30h] [rbp-50h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-4Ch] BYREF
  int v40; // [rsp+38h] [rbp-48h]
  __int64 v41; // [rsp+40h] [rbp-40h] BYREF
  int v42; // [rsp+48h] [rbp-38h] BYREF
  int v43; // [rsp+4Ch] [rbp-34h] BYREF
  PVOID *v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF
  __int16 v47; // [rsp+C0h] [rbp+40h] BYREF
  __int16 v48; // [rsp+C8h] [rbp+48h]
  void *Buf1; // [rsp+D0h] [rbp+50h]

  Buf1 = a3;
  v48 = a2;
  v5 = a5;
  v44 = 0LL;
  v38 = 0;
  v43 = 0;
  v41 = 0LL;
  v10 = 2;
  v42 = 0;
  v40 = 0;
  if ( a2 != 48 )
  {
    v10 = 23;
  }
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v47 = a4;
    v18 = 0LL;
    v45 = a1;
    *(_WORD *)&LockState.OldIrql = 0;
    v19 = &v45;
    LockState.Flags = 0;
    v20 = 8LL;
    do
    {
      v21 = *(unsigned __int8 *)v19;
      v19 = (__int64 *)((char *)v19 + 1);
      v18 = v21 + 37 * v18;
      --v20;
    }
    while ( v20 );
    v22 = 16LL;
    if ( a2 == 48 )
    {
      v22 = 4LL;
    }
    v23 = a3;
    do
    {
      v24 = *v23++;
      v18 = v24 + 37 * v18;
      --v22;
    }
    while ( v22 );
    v25 = (unsigned __int8 *)&v47;
    v26 = 2LL;
    do
    {
      v27 = *v25++;
      v18 = v27 + 37 * v18;
      --v26;
    }
    while ( v26 );
    v28 = (v18 << gAleNumHashEntryBits) | 2;
    v29 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v29 && gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v11 = v41;
      *(_QWORD *)(v32 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v32 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v28, &Context);
    v13 = v48;
    while ( NextEntryHashTable )
    {
      p_Signature = (const void **)&NextEntryHashTable[-4].Signature;
      if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
        && *((_WORD *)p_Signature + 20) == v10
        && *((_WORD *)p_Signature + 28) == a4 )
      {
        v34 = 16LL;
        if ( v13 == 48 )
        {
          v34 = 4LL;
        }
        if ( !memcmp(Buf1, p_Signature[6], v34) )
        {
          *v5 = (__int64)p_Signature;
          PeerNameFromCache = 0LL;
          if ( *(_QWORD *)(*v5 + 64) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*v5 + 24));
            v11 = v41;
          }
          else
          {
            PeerNameFromCache = WfpReportSysErrorAsNtStatus(v35, "WfpAleAcquirePeerInformation", -1073741275);
          }
          goto LABEL_32;
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAlepLookupPeerInformation",
        -1073741275);
    }
    PeerNameFromCache = -1073741275LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 )
    {
      PeerNameFromCache = -1073741275LL;
    }
    else
    {
      LODWORD(v37) = -1073741275;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAlepLookupPeerInformation",
        v37);
    }
LABEL_32:
    if ( gWfpPerProContext )
    {
      v31 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v31 == 4 )
      {
        *v31 = 0;
      }
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( PeerNameFromCache )
    {
      goto LABEL_36;
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 256);
    v13 = v48;
    if ( v12 && *(_QWORD *)(v12 + 64) )
    {
      *a5 = v12;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      v11 = v41;
    }
  }
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v38, &v43);
    if ( PeerNameFromCache )
    {
      goto LABEL_36;
    }
    if ( !v38 && *v5 )
    {
      goto LABEL_10;
    }
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v13, (unsigned int *)Buf1, &v44);
  if ( !PeerNameFromCache )
  {
    if ( !v44 )
    {
      goto LABEL_49;
    }
    v36 = WfpAleCreatePeerInformation((__int64)v44, &v41);
    v11 = v41;
    PeerNameFromCache = v36;
    if ( !v36 )
    {
      if ( !v38 )
      {
        goto LABEL_10;
      }
      PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v41, &v42);
      if ( !PeerNameFromCache )
      {
LABEL_49:
        if ( v38 && v42 )
        {
          WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
          *v5 = v11;
          v15 = 1;
          v11 = 0LL;
          goto LABEL_11;
        }
LABEL_10:
        v15 = v40;
LABEL_11:
        v16 = *v5;
        if ( *v5 )
        {
          *(_BYTE *)(v16 + 2) = 1;
        }
        else
        {
          *v5 = v11;
          v16 = v11;
        }
        if ( !v43 && v16 && (!v38 || v15) )
        {
          *(_BYTE *)(v16 + 1) = 1;
        }
        return PeerNameFromCache;
      }
    }
  }
LABEL_36:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
    *v5 = 0LL;
  }
  if ( v11 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v11);
  }
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v37) = PeerNameFromCache;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAleFindPeerInformationForPeerName",
      v37);
  }
  return PeerNameFromCache;
}
