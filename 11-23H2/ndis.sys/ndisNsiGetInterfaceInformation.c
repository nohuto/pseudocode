/*
 * XREFs of ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFindNextInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisIsCompartmentAccessibleByClient@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_NDIS_NSI_CLIENT_INFO@@E@Z
 *     ?ndisNsiGetTopIfBlockFromMiniport@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     memcmp
 *     NdisFreeRefCount
 *     ndisIsMacAddressHidden
 *     ndisNsiGetInterfaceRodEnumObject
 *     ndisNsiGetInterfaceRodInformation
 *     ndisNsiGetInterfaceRosEnumObject
 *     ndisNsiGetInterfaceRosInformation
 *     ndisNsiGetInterfaceRwInformation
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiGetInterfaceInformation(struct _NM_REQUEST_GET_PARAMETER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *IfBlock; // r15
  struct _NM_REQUEST_GET_PARAMETER *v2; // r14
  _KPROCESS *CurrentProcess; // rax
  _KTHREAD *CurrentThread; // rsi
  union _NET_LUID_LH *v5; // rbx
  union _NET_LUID_LH v6; // rbx
  int *ThreadProperty; // rax
  __int64 v8; // rcx
  PACCESS_TOKEN v9; // rax
  void *v10; // rbp
  unsigned int CurrentProcessSessionId; // eax
  unsigned int ThreadSessionId; // esi
  int v13; // edi
  unsigned int v14; // ebp
  KIRQL v15; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v16; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v17; // rdx
  KIRQL v18; // al
  int v19; // edx
  KIRQL v20; // r12
  _LIST_ENTRY *Flink; // rax
  __int64 v22; // rbp
  unsigned int InterfaceRodInformation; // edi
  __int64 v24; // rcx
  KIRQL v25; // al
  KIRQL v26; // bl
  __int64 v27; // rsi
  struct _NDIS_REFCOUNT_BLOCK *v28; // rcx
  __int64 v29; // rdx
  int v30; // r8d
  _NDIS_MINIPORT_BLOCK *v31; // rdi
  unsigned int v32; // r15d
  KIRQL v33; // al
  struct _NDIS_M_DRIVER_BLOCK *v34; // r12
  KIRQL v35; // r14
  _REFERENCE_EX *p_Ref; // r13
  KIRQL v37; // bl
  unsigned __int16 ReferenceCount; // cx
  KIRQL v39; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  struct _NDIS_MINIPORT_BLOCK *v41; // r13
  _NDIS_BIND_PATHS *BindPaths; // rdx
  __int64 v43; // rcx
  bool v44; // zf
  char v45; // r14
  KIRQL v46; // r15
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  unsigned int v48; // ecx
  unsigned int *p_Number; // rax
  KIRQL v50; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rsi
  KIRQL v52; // al
  ULONG_PTR v53; // r8
  KIRQL v54; // r15
  int v55; // ecx
  __int64 v56; // r10
  unsigned __int8 v57; // r9
  _BYTE *v58; // rdx
  _NDIS_FILTER_BLOCK *HighestFilter; // rsi
  KIRQL v60; // r15
  unsigned __int16 v61; // cx
  KIRQL v62; // bl
  ULONG_PTR NsiRefCountTracker; // r8
  int v64; // ecx
  __int64 v65; // r9
  unsigned __int8 v66; // dl
  _BYTE *v67; // r10
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  char v69; // r14
  KIRQL v70; // al
  ULONG_PTR v71; // r8
  KIRQL v72; // r12
  int v73; // ecx
  __int64 v74; // r10
  unsigned __int8 v75; // r9
  _BYTE *v76; // rdx
  KIRQL v77; // al
  ULONG_PTR v78; // r8
  KIRQL v79; // bl
  int v80; // ecx
  __int64 v81; // r9
  unsigned __int8 v82; // dl
  _BYTE *v83; // r10
  __int64 v84; // rax
  int v85; // eax
  KIRQL v86; // r12
  __int64 p_Blink; // rbx
  KIRQL v88; // al
  ULONG_PTR v89; // r8
  KIRQL v90; // si
  int v91; // ecx
  __int64 v92; // r10
  unsigned __int8 v93; // r9
  _BYTE *v94; // rdx
  char v95; // al
  ULONG_PTR Blink; // r8
  int v97; // ecx
  __int64 v98; // r9
  unsigned __int8 v99; // dl
  _BYTE *v100; // r10
  ULONG_PTR v101; // r8
  int v102; // ecx
  __int64 v103; // r10
  unsigned __int8 v104; // r9
  _BYTE *v105; // rdx
  char v107; // al
  char v108; // al
  char v109; // al
  NTSTATUS v110; // edi
  int v111; // eax
  KIRQL v112; // al
  int v113; // edx
  _LIST_ENTRY *NextInterfaceByNetLuid; // rax
  __int64 v115; // rdx
  ULONG_PTR v116; // rbx
  unsigned int v117; // r9d
  struct _NDIS_M_DRIVER_BLOCK *v118; // rax
  struct _NDIS_M_DRIVER_BLOCK **p_NextDriver; // rcx
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  ULONG_PTR v124; // rsi
  unsigned int v125; // edx
  int v126; // ecx
  char v127; // al
  ULONG_PTR v128; // rsi
  unsigned int v129; // edx
  int v130; // ecx
  char v131; // al
  _KEVENT *RemoveReadyEvent; // rcx
  ULONG_PTR v133; // rdi
  unsigned int v134; // edx
  int v135; // ecx
  char v136; // al
  __int64 v137; // rax
  _KEVENT *v138; // rcx
  ULONG_PTR v139; // r14
  unsigned int v140; // edx
  int v141; // ecx
  ULONG_PTR v142; // rbx
  unsigned int v143; // edx
  int v144; // ecx
  struct _NDIS_MINIPORT_BLOCK *v145; // rdx
  struct _NDIS_MINIPORT_BLOCK **v146; // rcx
  struct _NDIS_MINIPORT_BLOCK *v147; // rdx
  struct _NDIS_MINIPORT_BLOCK **v148; // rcx
  struct _NDIS_MINIPORT_BLOCK *v149; // rdx
  struct _NDIS_MINIPORT_BLOCK **v150; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v151; // rcx
  _LIST_ENTRY *v152; // rcx
  void *v153; // rcx
  _KEVENT *v154; // rcx
  ULONG_PTR v155; // rbx
  unsigned int v156; // edx
  int v157; // ecx
  __int64 v158; // rdx
  _QWORD *v159; // rcx
  __int64 v160; // rdx
  _QWORD *v161; // rcx
  __int64 v162; // rdx
  _QWORD *v163; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v164; // rcx
  void *v165; // rcx
  void *v166; // rcx
  _KEVENT *v167; // rcx
  __int64 v168; // [rsp+30h] [rbp-A8h]
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp-98h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+41h] [rbp-97h] BYREF
  KIRQL v171; // [rsp+42h] [rbp-96h]
  KIRQL v172; // [rsp+43h] [rbp-95h]
  char IsMacAddressHidden; // [rsp+44h] [rbp-94h]
  int v174; // [rsp+48h] [rbp-90h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+4Ch] [rbp-8Ch] BYREF
  struct _NDIS_MINIPORT_BLOCK *v176; // [rsp+50h] [rbp-88h]
  _LIST_ENTRY *v177; // [rsp+58h] [rbp-80h]
  __int64 v178; // [rsp+60h] [rbp-78h]
  struct _NM_REQUEST_GET_PARAMETER *v179; // [rsp+68h] [rbp-70h]
  PVOID TokenInformation; // [rsp+70h] [rbp-68h] BYREF
  struct _NDIS_M_DRIVER_BLOCK *v181; // [rsp+78h] [rbp-60h]
  _REFERENCE_EX *v182; // [rsp+80h] [rbp-58h]
  _BYTE v183[24]; // [rsp+88h] [rbp-50h] BYREF

  v179 = a1;
  IfBlock = 0LL;
  v2 = a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x18u,
      (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
      a1);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess();
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v2 + 6) != 8 || !*((_DWORD *)v2 + 12) || !*((_QWORD *)v2 + 5) )
  {
    InterfaceRodInformation = -1073741808;
    v86 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    goto LABEL_167;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (union _NET_LUID_LH *)*((_QWORD *)v2 + 2);
  memset(v183, 0, sizeof(v183));
  v6.Value = v5->Value;
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( !ThreadProperty
    || (v13 = *ThreadProperty,
        *(_DWORD *)v183 = ThreadProperty[1],
        *(_DWORD *)&v183[4] = v13,
        ObfDereferenceObject(ThreadProperty),
        (v14 = v13) == 0) )
  {
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
    }
    else
    {
      v9 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v10 = v9;
      if ( v9 )
      {
        v110 = SeQueryInformationToken(v9, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v10);
        if ( v110 >= 0 )
        {
          ThreadSessionId = (unsigned int)TokenInformation;
          goto LABEL_11;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
    }
    ThreadSessionId = CurrentProcessSessionId;
LABEL_11:
    if ( ThreadSessionId == -1 )
    {
      ThreadSessionId = ndisCmGetThreadSessionId(KeGetCurrentThread());
    }
    if ( ThreadSessionId < dword_1C00F7620 )
    {
      v13 = 0;
      v112 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5D80);
      if ( ThreadSessionId < dword_1C00F7620 )
      {
        v13 = *((_DWORD *)qword_1C00F7628 + 6 * ThreadSessionId);
      }
      KeReleaseSpinLock(&qword_1C00F5D80, v112);
      if ( !v13 )
      {
        v13 = 1;
      }
    }
    else
    {
      v13 = 1;
    }
    *(_DWORD *)&v183[4] = v13;
    v14 = v13;
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v16 = qword_1C00F5DA8;
  v17 = 0LL;
  if ( qword_1C00F5DA8 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
  {
    while ( *((_DWORD *)v16 + 4) != v14 )
    {
      if ( *((_DWORD *)v16 + 4) <= v14 )
      {
        v16 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v16;
        if ( v16 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
        {
          continue;
        }
      }
      goto LABEL_19;
    }
    v17 = v16;
  }
LABEL_19:
  *(_OWORD *)&v183[8] = *(_OWORD *)((char *)v17 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v15);
  v18 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v19 = *((_DWORD *)v2 + 14);
  v20 = v18;
  v172 = v18;
  if ( !v19 )
  {
    Flink = ndisIfList.Flink;
    v177 = 0LL;
    v22 = 0LL;
    if ( ndisIfList.Flink != &ndisIfList )
    {
      while ( Flink[5].Flink != (_LIST_ENTRY *)v6.Value )
      {
        if ( Flink[5].Flink > (_LIST_ENTRY *)v6.Value )
        {
          goto LABEL_29;
        }
        Flink = Flink->Flink;
        if ( Flink == &ndisIfList )
        {
          goto LABEL_24;
        }
      }
      v22 = (__int64)&Flink[-77];
      v177 = Flink - 77;
    }
LABEL_29:
    if ( !v22 )
    {
      goto LABEL_24;
    }
    v24 = *(_QWORD *)(v22 + 1376);
    if ( v13 != *(_DWORD *)(v24 + 16) )
    {
      v115 = *(_QWORD *)&v183[8] - *(_QWORD *)(v24 + 1684);
      if ( *(_QWORD *)&v183[8] == *(_QWORD *)(v24 + 1684) )
      {
        v115 = *(_QWORD *)&v183[16] - *(_QWORD *)(v24 + 1692);
      }
      if ( v115 && ((*(_DWORD *)(v24 + 1680) & 2) != 0 || v13 != 1) )
      {
        v22 = 0LL;
LABEL_24:
        KeReleaseSpinLock(&ndisIfListLock, v20);
LABEL_25:
        InterfaceRodInformation = -2147483622;
        if ( !*((_DWORD *)v2 + 14) )
        {
          InterfaceRodInformation = -1073741772;
        }
        goto LABEL_130;
      }
    }
LABEL_31:
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v22 + 1432), 1u);
    ++*(_DWORD *)(v22 + 1304);
    if ( !*(_BYTE *)(v22 + 1393) || *((_QWORD *)v2 + 1) >= 2uLL )
    {
      goto LABEL_124;
    }
    v25 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v26 = v25;
    if ( *(_BYTE *)(v22 + 1395) )
    {
      v28 = *(struct _NDIS_REFCOUNT_BLOCK **)(v22 + 1440);
      v178 = *(_QWORD *)(v22 + 1408);
      v27 = v178;
      NdisReferenceWithTag(v28, 3u);
      ++*(_DWORD *)(v22 + 1396);
      KeReleaseSpinLock(&SpinLock, v26);
      if ( v27 )
      {
        v31 = 0LL;
        v32 = 1;
        v176 = 0LL;
        v174 = 1;
        if ( !*(_QWORD *)(v27 + 3768) )
        {
          goto LABEL_185;
        }
        v33 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        v34 = ndisMiniDriverList;
        v35 = v33;
        v181 = ndisMiniDriverList;
        if ( !ndisMiniDriverList )
        {
          goto LABEL_75;
        }
        while ( 1 )
        {
          p_Ref = &v34->Ref;
          v182 = &v34->Ref;
          v37 = KeAcquireSpinLockRaiseToDpc(&v34->Ref.SpinLock);
          if ( v34->Ref.Closing )
          {
            goto LABEL_245;
          }
          ReferenceCount = v34->Ref.ReferenceCount;
          if ( ReferenceCount >= 0xFFEBu )
          {
            ndisRefCountReferenceCountOverflow = 1;
LABEL_245:
            KeReleaseSpinLock(&v34->Ref.SpinLock, v37);
            NextDriver = v34->NextDriver;
            goto LABEL_74;
          }
          v34->Ref.ReferenceCount = ReferenceCount + 1;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v34->Ref.RefCountTracker, 8u);
          KeReleaseSpinLock(&v34->Ref.SpinLock, v37);
          KeReleaseSpinLock(&ndisMiniDriverListLock, v35);
          v39 = KeAcquireSpinLockRaiseToDpc(&v34->Ref.SpinLock);
          MiniportQueue = v34->MiniportQueue;
          v171 = v39;
          if ( !MiniportQueue )
          {
            goto LABEL_62;
          }
          v41 = v176;
          do
          {
            BindPaths = MiniportQueue->BindPaths;
            if ( !BindPaths )
            {
              goto LABEL_60;
            }
            if ( BindPaths->Number < v32 )
            {
              goto LABEL_60;
            }
            v43 = *(_QWORD *)(v27 + 3768);
            if ( *(_WORD *)(v43 + 8) != BindPaths->Paths[0].Length
              || memcmp(*(const void **)(v43 + 16), BindPaths->Paths[0].Buffer, *(unsigned __int16 *)(v43 + 8)) )
            {
              goto LABEL_60;
            }
            KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
            v44 = (MiniportQueue->Flags & 0x80200020) == 0;
            MiniportQueue->MiniportThread = KeGetCurrentThread();
            if ( v44
              && (MiniportQueue->PnPFlags & 0x1084110) == 0
              && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
              && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 )
            {
              v45 = 1;
              v46 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
              if ( !MiniportQueue->Ref.Closing )
              {
                RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
                if ( RefCountTracker )
                {
                  NdisReferenceWithTag(RefCountTracker, 0x3Cu);
                }
                v48 = MiniportQueue->Ref.ReferenceCount;
                MiniportQueue->Ref.ReferenceCount = v48 + 1;
                if ( v48 != -1 )
                {
                  goto LABEL_53;
                }
                MiniportQueue->Ref.ReferenceCount = -1;
              }
              v45 = 0;
LABEL_53:
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v168) = MiniportQueue->Ref.ReferenceCount;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xCu,
                  (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
                  MiniportQueue,
                  v168);
              }
              KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v46);
              if ( v45 )
              {
                v41 = v31;
                NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                p_Number = &MiniportQueue->BindPaths->Number;
                v31 = MiniportQueue;
                ++MiniportQueue->NsiOpenReferences;
                v32 = *p_Number;
                v174 = *p_Number;
              }
              else
              {
                v32 = v174;
              }
              v27 = v178;
            }
            MiniportQueue->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
            if ( v41 )
            {
              ndisDereferenceMiniportForNsi(v41, 2u, 0x3Cu);
              v41 = 0LL;
            }
LABEL_60:
            MiniportQueue = MiniportQueue->NextMiniport;
          }
          while ( MiniportQueue );
          v22 = (__int64)v177;
          v39 = v171;
          v34 = v181;
          v176 = v41;
          p_Ref = v182;
LABEL_62:
          KeReleaseSpinLock(&p_Ref->SpinLock, v39);
          v50 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
          NextDriver = v34->NextDriver;
          v35 = v50;
          v52 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
          v53 = (ULONG_PTR)p_Ref->RefCountTracker;
          v54 = v52;
          if ( v53 - 2 > 1 )
          {
            if ( v53 < 2 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, v53, 0LL);
            }
            if ( *(_BYTE *)(v53 + 2) <= 8u )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v53, 8uLL);
            }
            v55 = *(unsigned __int8 *)(v53 + 1);
            if ( *(_BYTE *)(v53 + 1) )
            {
              if ( v55 != 1 )
              {
                goto LABEL_71;
              }
              v116 = v53 + 520;
              v117 = *(_DWORD *)(v53 + 576);
              if ( v117 >> 17 < 0x3FFE && (unsigned __int16)v117 >> 1 == (v117 >> 17) + 1 )
              {
                ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v53 + 520));
                *(_DWORD *)(v116 + 56) &= 0x10001u;
                goto LABEL_71;
              }
              if ( (unsigned __int16)v117 >> 1 != 0 || (v117 & 1) != 0 )
              {
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v53 + 520), 0);
                goto LABEL_71;
              }
            }
            else
            {
              v56 = *(_QWORD *)(v53 + 8);
              if ( v56 )
              {
                v57 = *(_BYTE *)(v53 + 3);
                if ( v57 )
                {
                  while ( 1 )
                  {
                    v58 = (_BYTE *)(v56 + 2LL * (unsigned __int8)v55);
                    if ( *v58 == 8 )
                    {
                      v107 = v58[1];
                      if ( v107 )
                      {
                        break;
                      }
                    }
                    LOBYTE(v55) = v55 + 1;
                    if ( (unsigned __int8)v55 >= v57 )
                    {
                      goto LABEL_70;
                    }
                  }
                  v58[1] = v107 - 1;
                  goto LABEL_71;
                }
              }
LABEL_70:
              if ( _bittestandreset((signed __int32 *)(v53 + 16), 8u) )
              {
                goto LABEL_71;
              }
            }
            ndisBugCheckEx(0x1EuLL, 0LL, v53, 8uLL);
          }
LABEL_71:
          v44 = p_Ref->ReferenceCount-- == 1;
          if ( v44 )
          {
            if ( !p_Ref->ZeroBased )
            {
              NdisFreeRefCount(p_Ref->RefCountTracker);
              p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
            }
            KeReleaseSpinLock(&p_Ref->SpinLock, v54);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x17u,
                (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
                v34);
            }
            v118 = ndisMiniDriverList;
            p_NextDriver = &ndisMiniDriverList;
            if ( ndisMiniDriverList )
            {
              while ( v118 != v34 )
              {
                p_NextDriver = &v118->NextDriver;
                v118 = v118->NextDriver;
                if ( !v118 )
                {
                  goto LABEL_235;
                }
              }
              *p_NextDriver = v34->NextDriver;
              ObfDereferenceObject(ndisDriverObject);
            }
LABEL_235:
            Buffer = v34->ImageName.Buffer;
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 0);
              v34->ImageName.Buffer = 0LL;
            }
            NdisDriverInfo = v34->NdisDriverInfo;
            if ( NdisDriverInfo )
            {
              ExFreePoolWithTag(NdisDriverInfo, 0);
              v34->NdisDriverInfo = 0LL;
            }
            if ( (v34->Flags & 1) != 0 )
            {
              PendingDeviceList = v34->PendingDeviceList;
              if ( PendingDeviceList )
              {
                do
                {
                  Next = PendingDeviceList->Next;
                  ExFreePoolWithTag(PendingDeviceList, 0);
                  PendingDeviceList = Next;
                }
                while ( Next );
              }
            }
            KeSetEvent(&v34->MiniportsRemovedEvent, 0, 0);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x18u,
                (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
                v34);
            }
          }
          else
          {
            KeReleaseSpinLock(&p_Ref->SpinLock, v54);
          }
          v32 = v174;
LABEL_74:
          v181 = NextDriver;
          v34 = NextDriver;
          if ( !NextDriver )
          {
LABEL_75:
            KeReleaseSpinLock(&ndisMiniDriverListLock, v35);
            if ( v31 )
            {
              KeAcquireSpinLockAtDpcLevel(&v31->Lock);
              HighestFilter = v31->HighestFilter;
              for ( v31->MiniportThread = KeGetCurrentThread(); HighestFilter; HighestFilter = HighestFilter->LowerFilter )
              {
                v60 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
                if ( !HighestFilter->PnPRef.Closing )
                {
                  v61 = HighestFilter->PnPRef.ReferenceCount;
                  if ( v61 < 0xFFEBu )
                  {
                    HighestFilter->PnPRef.ReferenceCount = v61 + 1;
                    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker, 0xBu);
                    KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v60);
                    IfBlock = (struct _NDIS_MINIPORT_BLOCK *)HighestFilter->IfBlock;
                    goto LABEL_80;
                  }
                  ndisRefCountReferenceCountOverflow = 1;
                }
                KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v60);
              }
              IfBlock = (struct _NDIS_MINIPORT_BLOCK *)v31->IfBlock;
LABEL_80:
              v31->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&v31->Lock);
              v62 = KeAcquireSpinLockRaiseToDpc(&v31->Lock);
              NsiRefCountTracker = (ULONG_PTR)v31->NsiRefCountTracker;
              v31->MiniportThread = KeGetCurrentThread();
              if ( NsiRefCountTracker - 2 > 1 )
              {
                if ( NsiRefCountTracker < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, NsiRefCountTracker, 0LL);
                }
                if ( *(_BYTE *)(NsiRefCountTracker + 2) <= 2u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, NsiRefCountTracker, 2uLL);
                }
                v64 = *(unsigned __int8 *)(NsiRefCountTracker + 1);
                if ( *(_BYTE *)(NsiRefCountTracker + 1) )
                {
                  if ( v64 != 1 )
                  {
                    goto LABEL_89;
                  }
                  v124 = NsiRefCountTracker + 136;
                  v125 = *(_DWORD *)(NsiRefCountTracker + 192);
                  v126 = (unsigned __int16)v125 >> 1;
                  if ( v125 >> 17 < 0x3FFE && v126 == (v125 >> 17) + 1 )
                  {
                    ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(NsiRefCountTracker + 136));
                    *(_DWORD *)(v124 + 56) &= 0x10001u;
                    goto LABEL_89;
                  }
                  if ( v126 != 0 || (v125 & 1) != 0 )
                  {
                    ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
                    goto LABEL_89;
                  }
                }
                else
                {
                  v65 = *(_QWORD *)(NsiRefCountTracker + 8);
                  if ( v65 )
                  {
                    v66 = *(_BYTE *)(NsiRefCountTracker + 3);
                    if ( v66 )
                    {
                      while ( 1 )
                      {
                        v67 = (_BYTE *)(v65 + 2LL * (unsigned __int8)v64);
                        if ( *v67 == 2 )
                        {
                          v127 = v67[1];
                          if ( v127 )
                          {
                            break;
                          }
                        }
                        LOBYTE(v64) = v64 + 1;
                        if ( (unsigned __int8)v64 >= v66 )
                        {
                          goto LABEL_88;
                        }
                      }
                      v67[1] = v127 - 1;
                      goto LABEL_89;
                    }
                  }
LABEL_88:
                  if ( _bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
                  {
                    goto LABEL_89;
                  }
                }
                ndisBugCheckEx(0x1EuLL, 0LL, NsiRefCountTracker, 2uLL);
              }
LABEL_89:
              v44 = v31->NsiOpenReferences-- == 1;
              if ( v44 )
              {
                NsiRequestsCompletedEvent = v31->NsiRequestsCompletedEvent;
                if ( NsiRequestsCompletedEvent )
                {
                  KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
                }
              }
              v31->MiniportThread = 0LL;
              KeReleaseSpinLock(&v31->Lock, v62);
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x19u,
                  (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
                  v31);
              }
              v69 = 0;
              v70 = KeAcquireSpinLockRaiseToDpc(&v31->Ref.SpinLock);
              v71 = (ULONG_PTR)v31->RefCountTracker;
              v72 = v70;
              if ( v71 && v71 - 2 > 1 )
              {
                if ( v71 == 1 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
                }
                if ( *(_BYTE *)(v71 + 2) <= 0x3Cu )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v71, 0x3CuLL);
                }
                v73 = *(unsigned __int8 *)(v71 + 1);
                if ( *(_BYTE *)(v71 + 1) )
                {
                  if ( v73 != 1 )
                  {
                    goto LABEL_104;
                  }
                  v128 = v71 + 3848;
                  v129 = *(_DWORD *)(v71 + 3904);
                  v130 = (unsigned __int16)v129 >> 1;
                  if ( v129 >> 17 < 0x3FFE && v130 == (v129 >> 17) + 1 )
                  {
                    ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v71 + 3848));
                    *(_DWORD *)(v128 + 56) &= 0x10001u;
                    goto LABEL_104;
                  }
                  if ( v130 != 0 || (v129 & 1) != 0 )
                  {
                    ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v71 + 3848), 0);
                    goto LABEL_104;
                  }
                }
                else
                {
                  v74 = *(_QWORD *)(v71 + 8);
                  if ( v74 )
                  {
                    v75 = *(_BYTE *)(v71 + 3);
                    if ( v75 )
                    {
                      while ( 1 )
                      {
                        v76 = (_BYTE *)(v74 + 2LL * (unsigned __int8)v73);
                        if ( *v76 == 60 )
                        {
                          v131 = v76[1];
                          if ( v131 )
                          {
                            break;
                          }
                        }
                        LOBYTE(v73) = v73 + 1;
                        if ( (unsigned __int8)v73 >= v75 )
                        {
                          goto LABEL_103;
                        }
                      }
                      v76[1] = v131 - 1;
                      goto LABEL_104;
                    }
                  }
LABEL_103:
                  if ( _bittestandreset((signed __int32 *)(v71 + 20), 0x1Cu) )
                  {
                    goto LABEL_104;
                  }
                }
                ndisBugCheckEx(0x1EuLL, 0LL, v71, 0x3CuLL);
              }
LABEL_104:
              v44 = v31->Ref.ReferenceCount-- == 1;
              if ( v44 )
              {
                v69 = 1;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v168) = v31->Ref.ReferenceCount;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xEu,
                  (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
                  v31,
                  v168);
              }
              KeReleaseSpinLock(&v31->Ref.SpinLock, v72);
              if ( v69 )
              {
                RemoveReadyEvent = v31->RemoveReadyEvent;
                if ( RemoveReadyEvent )
                {
                  KeSetEvent(RemoveReadyEvent, 0, 0);
                }
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x1Au,
                  (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
                  v31);
              }
LABEL_111:
              v77 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
              v78 = *(_QWORD *)(v22 + 1440);
              v79 = v77;
              if ( v78 - 2 > 1 )
              {
                if ( v78 < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, v78, 0LL);
                }
                if ( *(_BYTE *)(v78 + 2) <= 3u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v78, 3uLL);
                }
                v80 = *(unsigned __int8 *)(v78 + 1);
                if ( *(_BYTE *)(v78 + 1) )
                {
                  if ( v80 != 1 )
                  {
                    goto LABEL_120;
                  }
                  v133 = v78 + 200;
                  v134 = *(_DWORD *)(v78 + 256);
                  v135 = (unsigned __int16)v134 >> 1;
                  if ( v134 >> 17 < 0x3FFE && v135 == (v134 >> 17) + 1 )
                  {
                    ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v78 + 200));
                    *(_DWORD *)(v133 + 56) &= 0x10001u;
                    goto LABEL_120;
                  }
                  if ( v135 != 0 || (v134 & 1) != 0 )
                  {
                    ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v78 + 200), 0);
                    goto LABEL_120;
                  }
                }
                else
                {
                  v81 = *(_QWORD *)(v78 + 8);
                  if ( v81 )
                  {
                    v82 = *(_BYTE *)(v78 + 3);
                    if ( v82 )
                    {
                      while ( 1 )
                      {
                        v83 = (_BYTE *)(v81 + 2LL * (unsigned __int8)v80);
                        if ( *v83 == 3 )
                        {
                          v136 = v83[1];
                          if ( v136 )
                          {
                            break;
                          }
                        }
                        LOBYTE(v80) = v80 + 1;
                        if ( (unsigned __int8)v80 >= v82 )
                        {
                          goto LABEL_119;
                        }
                      }
                      v83[1] = v136 - 1;
                      goto LABEL_120;
                    }
                  }
LABEL_119:
                  if ( _bittestandreset((signed __int32 *)(v78 + 16), 3u) )
                  {
                    goto LABEL_120;
                  }
                }
                ndisBugCheckEx(0x1EuLL, 0LL, v78, 3uLL);
              }
LABEL_120:
              v44 = (*(_DWORD *)(v22 + 1396))-- == 1;
              if ( v44 )
              {
                v137 = *(_QWORD *)(v22 + 1408);
                if ( v137 )
                {
                  v138 = *(_KEVENT **)(v137 + 4048);
                  if ( v138 )
                  {
                    KeSetEvent(v138, 0, 0);
                  }
                }
              }
              KeReleaseSpinLock(&SpinLock, v79);
              v2 = v179;
              v20 = v172;
LABEL_122:
              if ( IfBlock )
              {
                NdisReferenceWithTag(
                  (struct _NDIS_REFCOUNT_BLOCK *)IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Blink,
                  2u);
                ++IfBlock->WaitWakeIrpCompleted.Header.LockNV;
              }
              goto LABEL_124;
            }
LABEL_185:
            IfBlock = 0LL;
            goto LABEL_111;
          }
          v27 = v178;
        }
      }
    }
    else
    {
      KeReleaseSpinLock(&SpinLock, v25);
    }
    if ( *(_BYTE *)(v22 + 1394) )
    {
      IfBlock = ndisNsiGetTopIfBlockFromMiniport(
                  *(struct _NDIS_MINIPORT_BLOCK **)(*(_QWORD *)(v22 + 1408) + 32LL),
                  v29,
                  v30);
      goto LABEL_122;
    }
LABEL_124:
    **((_QWORD **)v2 + 2) = *(_QWORD *)(v22 + 1312);
    KeReleaseSpinLock(&ndisIfListLock, v20);
    if ( !v22 )
    {
      goto LABEL_25;
    }
    v84 = *((_QWORD *)v2 + 1);
    InterfaceRodInformation = -1073741811;
    if ( !v84 )
    {
      goto LABEL_126;
    }
    if ( v84 != 1 )
    {
      if ( v84 == 12 )
      {
LABEL_126:
        v85 = *((_DWORD *)v2 + 8);
        if ( v85 )
        {
          if ( v85 == 1 )
          {
            InterfaceRodInformation = ndisNsiGetInterfaceRodInformation(
                                        (struct _NDIS_IF_BLOCK *)v22,
                                        (struct _NDIS_IF_BLOCK *)IfBlock,
                                        (__int64)v2);
          }
          else if ( v85 == 2 )
          {
            InterfaceRodInformation = ndisNsiGetInterfaceRosInformation(
                                        (struct _NDIS_IF_BLOCK *)v22,
                                        (struct _NDIS_IF_BLOCK *)IfBlock,
                                        (__int64)v2);
          }
        }
        else
        {
          InterfaceRodInformation = ndisNsiGetInterfaceRwInformation(v22, (__int64)IfBlock, (__int64)v2);
        }
        goto LABEL_130;
      }
      if ( v84 != 13 )
      {
        goto LABEL_130;
      }
    }
    v111 = *((_DWORD *)v2 + 8);
    if ( v111 == 1 )
    {
      InterfaceRodInformation = ndisNsiGetInterfaceRodEnumObject(
                                  (struct _NDIS_IF_BLOCK *)v22,
                                  (struct _NDIS_IF_BLOCK *)IfBlock,
                                  (__int64)v2,
                                  IsMacAddressHidden);
    }
    else if ( v111 == 2 )
    {
      InterfaceRodInformation = ndisNsiGetInterfaceRosEnumObject(
                                  (struct _NDIS_IF_BLOCK *)v22,
                                  (struct _NDIS_IF_BLOCK *)IfBlock,
                                  (__int64)v2);
    }
LABEL_130:
    v86 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( !IfBlock )
    {
      goto LABEL_156;
    }
    if ( !IfBlock->MediaDisconnectTimer.Timer.Header.Size )
    {
LABEL_146:
      Blink = (ULONG_PTR)IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Blink;
      if ( Blink - 2 <= 1 )
      {
        goto LABEL_155;
      }
      if ( Blink < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, Blink, 0LL);
      }
      if ( *(_BYTE *)(Blink + 2) <= 2u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, Blink, 2uLL);
      }
      v97 = *(unsigned __int8 *)(Blink + 1);
      if ( *(_BYTE *)(Blink + 1) )
      {
        if ( v97 != 1 )
        {
          goto LABEL_155;
        }
        v142 = Blink + 136;
        v143 = *(_DWORD *)(Blink + 192);
        v144 = (unsigned __int16)v143 >> 1;
        if ( v143 >> 17 < 0x3FFE && v144 == (v143 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(Blink + 136));
          *(_DWORD *)(v142 + 56) &= 0x10001u;
          goto LABEL_155;
        }
        if ( v144 != 0 || (v143 & 1) != 0 )
        {
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(Blink + 136), 0);
          goto LABEL_155;
        }
      }
      else
      {
        v98 = *(_QWORD *)(Blink + 8);
        if ( v98 )
        {
          v99 = *(_BYTE *)(Blink + 3);
          if ( v99 )
          {
            while ( 1 )
            {
              v100 = (_BYTE *)(v98 + 2LL * (unsigned __int8)v97);
              if ( *v100 == 2 )
              {
                v109 = v100[1];
                if ( v109 )
                {
                  break;
                }
              }
              LOBYTE(v97) = v97 + 1;
              if ( (unsigned __int8)v97 >= v99 )
              {
                goto LABEL_154;
              }
            }
            v100[1] = v109 - 1;
LABEL_155:
            v44 = IfBlock->WaitWakeIrpCompleted.Header.LockNV-- == 1;
            if ( v44 )
            {
              ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)IfBlock);
              v145 = *(struct _NDIS_MINIPORT_BLOCK **)&IfBlock->DeviceCaps.Address;
              if ( v145->NextMiniport != (_NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.Address )
              {
                goto LABEL_346;
              }
              v146 = *(struct _NDIS_MINIPORT_BLOCK ***)IfBlock->DeviceCaps.DeviceState;
              if ( *v146 != (struct _NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.Address )
              {
                goto LABEL_346;
              }
              *v146 = v145;
              v145->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v146;
              v147 = *(struct _NDIS_MINIPORT_BLOCK **)&IfBlock->DeviceCaps.DeviceState[2];
              if ( v147->NextMiniport != (_NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.DeviceState[2] )
              {
                goto LABEL_346;
              }
              v148 = *(struct _NDIS_MINIPORT_BLOCK ***)&IfBlock->DeviceCaps.DeviceState[4];
              if ( *v148 != (struct _NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.DeviceState[2] )
              {
                goto LABEL_346;
              }
              *v148 = v147;
              v147->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v148;
              v149 = *(struct _NDIS_MINIPORT_BLOCK **)&IfBlock->DeviceCaps.DeviceState[6];
              if ( v149->NextMiniport != (_NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.DeviceState[6] )
              {
                goto LABEL_346;
              }
              v150 = *(struct _NDIS_MINIPORT_BLOCK ***)&IfBlock->DeviceCaps.DeviceWake;
              if ( *v150 != (struct _NDIS_MINIPORT_BLOCK *)&IfBlock->DeviceCaps.DeviceState[6] )
              {
                goto LABEL_346;
              }
              *v150 = v149;
              v149->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v150;
              NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)IfBlock->pNdisGuidMap);
              ndisIfFreeIfIndex(*((_DWORD *)&IfBlock->Header + 1));
              v151 = (struct NDIS_REFCOUNT_HANDLE__ *)IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Blink;
              --ndisInterfaceCount;
              NdisFreeRefCount(v151);
              v152 = IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Flink;
              IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Blink = 0LL;
              if ( v152 )
              {
                ExFreePoolWithTag(v152, 0);
                IfBlock->MediaDisconnectTimer.Timer.TimerListEntry.Flink = 0LL;
              }
              v153 = *(void **)&IfBlock->DeviceCaps.D2Latency;
              if ( v153 )
              {
                ExFreePoolWithTag(v153, 0);
                *(_QWORD *)&IfBlock->DeviceCaps.D2Latency = 0LL;
                *(_QWORD *)&IfBlock->S0WakeupSupported = 0LL;
              }
              v154 = *(_KEVENT **)&IfBlock->VcCount;
              if ( v154 )
              {
                KeSetEvent(v154, 0, 0);
              }
              ExFreePoolWithTag(IfBlock, 0);
            }
LABEL_156:
            if ( !v22 )
            {
              goto LABEL_167;
            }
            v101 = *(_QWORD *)(v22 + 1432);
            if ( v101 - 2 > 1 )
            {
              if ( v101 < 2 )
              {
                ndisBugCheckEx(0x1EuLL, 3uLL, v101, 0LL);
              }
              if ( *(_BYTE *)(v101 + 2) <= 1u )
              {
                ndisBugCheckEx(0x1EuLL, 2uLL, v101, 1uLL);
              }
              v102 = *(unsigned __int8 *)(v101 + 1);
              if ( *(_BYTE *)(v101 + 1) )
              {
                if ( v102 != 1 )
                {
                  goto LABEL_166;
                }
                v155 = v101 + 72;
                v156 = *(_DWORD *)(v101 + 128);
                v157 = (unsigned __int16)v156 >> 1;
                if ( v156 >> 17 < 0x3FFE && v157 == (v156 >> 17) + 1 )
                {
                  ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v101 + 72));
                  *(_DWORD *)(v155 + 56) &= 0x10001u;
                  goto LABEL_166;
                }
                if ( v157 != 0 || (v156 & 1) != 0 )
                {
                  ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v101 + 72), 0);
                  goto LABEL_166;
                }
              }
              else
              {
                v103 = *(_QWORD *)(v101 + 8);
                if ( v103 )
                {
                  v104 = *(_BYTE *)(v101 + 3);
                  if ( v104 )
                  {
                    while ( 1 )
                    {
                      v105 = (_BYTE *)(v103 + 2LL * (unsigned __int8)v102);
                      if ( *v105 == 1 )
                      {
                        v108 = v105[1];
                        if ( v108 )
                        {
                          break;
                        }
                      }
                      LOBYTE(v102) = v102 + 1;
                      if ( (unsigned __int8)v102 >= v104 )
                      {
                        goto LABEL_165;
                      }
                    }
                    v105[1] = v108 - 1;
                    goto LABEL_166;
                  }
                }
LABEL_165:
                if ( _bittestandreset((signed __int32 *)(v101 + 16), 1u) )
                {
                  goto LABEL_166;
                }
              }
              ndisBugCheckEx(0x1EuLL, 0LL, v101, 1uLL);
            }
LABEL_166:
            v44 = (*(_DWORD *)(v22 + 1304))-- == 1;
            if ( !v44 )
            {
              goto LABEL_167;
            }
            ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v22);
            v158 = *(_QWORD *)(v22 + 1232);
            if ( *(_QWORD *)(v158 + 8) == v22 + 1232 )
            {
              v159 = *(_QWORD **)(v22 + 1240);
              if ( *v159 == v22 + 1232 )
              {
                *v159 = v158;
                *(_QWORD *)(v158 + 8) = v159;
                v160 = *(_QWORD *)(v22 + 1248);
                if ( *(_QWORD *)(v160 + 8) == v22 + 1248 )
                {
                  v161 = *(_QWORD **)(v22 + 1256);
                  if ( *v161 == v22 + 1248 )
                  {
                    *v161 = v160;
                    *(_QWORD *)(v160 + 8) = v161;
                    v162 = *(_QWORD *)(v22 + 1264);
                    if ( *(_QWORD *)(v162 + 8) == v22 + 1264 )
                    {
                      v163 = *(_QWORD **)(v22 + 1272);
                      if ( *v163 == v22 + 1264 )
                      {
                        *v163 = v162;
                        *(_QWORD *)(v162 + 8) = v163;
                        NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v22 + 1368));
                        ndisIfFreeIfIndex(*(_DWORD *)(v22 + 4));
                        v164 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v22 + 1432);
                        --ndisInterfaceCount;
                        NdisFreeRefCount(v164);
                        v165 = *(void **)(v22 + 1424);
                        *(_QWORD *)(v22 + 1432) = 0LL;
                        if ( v165 )
                        {
                          ExFreePoolWithTag(v165, 0);
                          *(_QWORD *)(v22 + 1424) = 0LL;
                        }
                        v166 = *(void **)(v22 + 1280);
                        if ( v166 )
                        {
                          ExFreePoolWithTag(v166, 0);
                          *(_QWORD *)(v22 + 1280) = 0LL;
                          *(_QWORD *)(v22 + 1288) = 0LL;
                        }
                        v167 = *(_KEVENT **)(v22 + 1384);
                        if ( v167 )
                        {
                          KeSetEvent(v167, 0, 0);
                        }
                        ExFreePoolWithTag((PVOID)v22, 0);
                        goto LABEL_167;
                      }
                    }
                  }
                }
              }
            }
LABEL_346:
            __fastfail(3u);
          }
        }
LABEL_154:
        if ( _bittestandreset((signed __int32 *)(Blink + 16), 2u) )
        {
          goto LABEL_155;
        }
      }
      ndisBugCheckEx(0x1EuLL, 0LL, Blink, 2uLL);
    }
    p_Blink = (__int64)&IfBlock->MediaDisconnectTimer.Timer.Header.WaitListHead.Blink[19].Blink;
    v88 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
    v89 = *(_QWORD *)(p_Blink + 16);
    v90 = v88;
    if ( v89 - 2 <= 1 )
    {
      goto LABEL_142;
    }
    if ( v89 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v89, 0LL);
    }
    if ( *(_BYTE *)(v89 + 2) <= 0xBu )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v89, 0xBuLL);
    }
    v91 = *(unsigned __int8 *)(v89 + 1);
    if ( !*(_BYTE *)(v89 + 1) )
    {
      v92 = *(_QWORD *)(v89 + 8);
      if ( v92 )
      {
        v93 = *(_BYTE *)(v89 + 3);
        if ( v93 )
        {
          while ( 1 )
          {
            v94 = (_BYTE *)(v92 + 2LL * (unsigned __int8)v91);
            if ( *v94 == 11 )
            {
              v95 = v94[1];
              if ( v95 )
              {
                break;
              }
            }
            LOBYTE(v91) = v91 + 1;
            if ( (unsigned __int8)v91 >= v93 )
            {
              goto LABEL_141;
            }
          }
          v94[1] = v95 - 1;
          goto LABEL_142;
        }
      }
LABEL_141:
      if ( _bittestandreset((signed __int32 *)(v89 + 16), 0xBu) )
      {
LABEL_142:
        v44 = (*(_WORD *)(p_Blink + 8))-- == 1;
        if ( v44 && !*(_BYTE *)(p_Blink + 11) )
        {
          NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(p_Blink + 16));
          *(_QWORD *)(p_Blink + 16) = 1LL;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v90);
        goto LABEL_146;
      }
LABEL_300:
      ndisBugCheckEx(0x1EuLL, 0LL, v89, 0xBuLL);
    }
    if ( v91 != 1 )
    {
      goto LABEL_142;
    }
    v139 = v89 + 712;
    v140 = *(_DWORD *)(v89 + 768);
    v141 = (unsigned __int16)v140 >> 1;
    if ( v140 >> 17 < 0x3FFE && v141 == (v140 >> 17) + 1 )
    {
      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v89 + 712));
      *(_DWORD *)(v139 + 56) &= 0x10001u;
    }
    else
    {
      if ( v141 == 0 && (v140 & 1) == 0 )
      {
        goto LABEL_300;
      }
      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v89 + 712), 0);
    }
    v2 = v179;
    goto LABEL_142;
  }
  v113 = v19 - 1;
  if ( !v113 )
  {
    v6.Value = 0LL;
LABEL_208:
    while ( 1 )
    {
      NextInterfaceByNetLuid = ndisIfFindNextInterfaceByNetLuid(v6);
      v177 = NextInterfaceByNetLuid;
      v22 = (__int64)NextInterfaceByNetLuid;
      if ( !NextInterfaceByNetLuid )
      {
        goto LABEL_24;
      }
      v6.Value = (ULONG64)NextInterfaceByNetLuid[82].Flink;
      if ( ndisIsCompartmentAccessibleByClient(
             (const struct _NDIS_IF_COMPARTMENT_BLOCK *)NextInterfaceByNetLuid[86].Flink,
             (const struct _NDIS_NSI_CLIENT_INFO *)v183,
             0) )
      {
        goto LABEL_31;
      }
    }
  }
  if ( v113 == 1 )
  {
    goto LABEL_208;
  }
  InterfaceRodInformation = -1073741808;
  KeReleaseSpinLock(&ndisIfListLock, v18);
  v86 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
LABEL_167:
  KeReleaseSpinLock(&ndisIfListLock, v86);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v168) = InterfaceRodInformation;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x19u,
      (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
      v2,
      v168);
  }
  KeLeaveCriticalRegion();
  return InterfaceRodInformation;
}
