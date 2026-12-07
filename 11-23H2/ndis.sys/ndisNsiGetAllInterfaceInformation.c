/*
 * XREFs of ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NdisDereferenceWithTag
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

__int64 __fastcall ndisNsiGetAllInterfaceInformation(struct _NM_REQUEST_GET_ALL_PARAMETERS *a1)
{
  __int64 IfBlock; // r13
  struct _NM_REQUEST_GET_ALL_PARAMETERS *v2; // rsi
  _KPROCESS *CurrentProcess; // rax
  _LIST_ENTRY **v4; // rbx
  _KTHREAD *CurrentThread; // rsi
  _LIST_ENTRY *v6; // rbx
  _DWORD *ThreadProperty; // rax
  int v8; // r15d
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rcx
  PACCESS_TOKEN v12; // rax
  void *v13; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v15; // edi
  KIRQL v16; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v17; // rcx
  KIRQL v18; // r8
  struct _NDIS_IF_COMPARTMENT_BLOCK *v19; // rax
  KIRQL v20; // al
  KIRQL v21; // r9
  int v22; // ecx
  struct _LIST_ENTRY *Flink; // rax
  __int64 v24; // rdi
  unsigned int v25; // r14d
  __int64 v26; // rdx
  KIRQL v27; // al
  KIRQL v28; // bl
  __int64 v29; // rax
  _NDIS_MINIPORT_BLOCK *v30; // rsi
  struct _NDIS_MINIPORT_BLOCK *v31; // r14
  KIRQL v32; // al
  struct _NDIS_M_DRIVER_BLOCK *v33; // r12
  KIRQL v34; // r15
  _REFERENCE_EX *v35; // r13
  KIRQL v36; // bl
  unsigned __int16 v37; // ax
  struct _NDIS_REFCOUNT_BLOCK *v38; // rcx
  KIRQL v39; // al
  _NDIS_MINIPORT_BLOCK *v40; // rbx
  unsigned int v41; // r13d
  struct _NDIS_MINIPORT_BLOCK *v42; // rdi
  _NDIS_BIND_PATHS *v43; // rdx
  _NDIS_BIND_PATHS *v44; // rcx
  KIRQL v45; // al
  struct _NDIS_M_DRIVER_BLOCK *v46; // r14
  KIRQL v47; // al
  ULONG_PTR v48; // r8
  KIRQL v49; // r12
  int v50; // ecx
  __int64 v51; // r10
  unsigned __int8 v52; // r9
  _BYTE *v53; // rdx
  bool v54; // zf
  _NDIS_FILTER_BLOCK *v55; // r14
  KIRQL v56; // r12
  unsigned __int16 v57; // ax
  struct _NDIS_REFCOUNT_BLOCK *v58; // rcx
  char v59; // r14
  KIRQL v60; // bl
  ULONG_PTR v61; // rcx
  _KEVENT *v62; // rcx
  KIRQL v63; // al
  ULONG_PTR v64; // rcx
  KIRQL v65; // r15
  struct _NDIS_M_DRIVER_BLOCK *v66; // r12
  _NDIS_FILTER_BLOCK *HighestFilter; // r14
  KIRQL v68; // r12
  unsigned __int16 v69; // ax
  struct _NDIS_REFCOUNT_BLOCK *v70; // rcx
  KIRQL v71; // bl
  ULONG_PTR NsiRefCountTracker; // rcx
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  char v74; // r15
  KIRQL v75; // al
  ULONG_PTR v76; // r8
  KIRQL v77; // r12
  int v78; // ecx
  __int64 v79; // r10
  unsigned __int8 v80; // r9
  _BYTE *v81; // rdx
  KIRQL v82; // al
  ULONG_PTR v83; // r8
  KIRQL v84; // bl
  int v85; // ecx
  __int64 v86; // r9
  unsigned __int8 v87; // dl
  _BYTE *v88; // r10
  KIRQL v89; // dl
  __int64 v90; // rax
  KIRQL v91; // r15
  __int64 v92; // rbx
  KIRQL v93; // al
  ULONG_PTR v94; // r8
  KIRQL v95; // si
  int v96; // ecx
  __int64 v97; // r10
  unsigned __int8 v98; // r9
  _BYTE *v99; // rdx
  char v100; // al
  ULONG_PTR v101; // r8
  int v102; // ecx
  __int64 v103; // r10
  unsigned __int8 v104; // r9
  _BYTE *v105; // rdx
  ULONG_PTR v106; // r8
  int v107; // ecx
  __int64 v108; // r10
  unsigned __int8 v109; // r9
  _BYTE *v110; // rdx
  char v112; // al
  char v113; // al
  struct _NDIS_MINIPORT_BLOCK *v114; // r14
  struct _NDIS_REFCOUNT_BLOCK *v115; // rcx
  struct _NDIS_MINIPORT_BLOCK *v116; // rsi
  KIRQL v117; // al
  KIRQL v118; // r15
  _REFERENCE_EX *p_Ref; // r13
  KIRQL v120; // bl
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v123; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  unsigned int v125; // edi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  _NDIS_BIND_PATHS *v127; // rcx
  KIRQL v128; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // r14
  KIRQL v130; // al
  ULONG_PTR v131; // r8
  KIRQL v132; // r12
  int v133; // ecx
  __int64 v134; // r10
  unsigned __int8 v135; // r9
  _BYTE *v136; // rdx
  char v137; // r15
  KIRQL v138; // r12
  struct _NDIS_REFCOUNT_BLOCK *v139; // rcx
  unsigned int v140; // ecx
  struct _NDIS_REFCOUNT_BLOCK *v141; // rcx
  unsigned int *p_Number; // rax
  char v143; // r15
  KIRQL v144; // r12
  struct _NDIS_REFCOUNT_BLOCK *v145; // rcx
  unsigned int v146; // ecx
  unsigned int *v147; // rax
  char v148; // al
  _LIST_ENTRY *v149; // rax
  char v150; // al
  __int64 v151; // rcx
  NTSTATUS InformationToken; // edi
  __int64 v153; // rdx
  _QWORD *v154; // rcx
  __int64 v155; // rdx
  _QWORD *v156; // rcx
  __int64 v157; // rdx
  _QWORD *v158; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v159; // rcx
  void *v160; // rcx
  void *v161; // rcx
  _KEVENT *v162; // rcx
  unsigned int ThreadSessionId; // eax
  KIRQL v164; // r8
  char *v165; // rdx
  char *v166; // r8
  ULONG_PTR v167; // rbx
  unsigned int v168; // r9d
  struct _NDIS_M_DRIVER_BLOCK *v169; // r13
  struct _NDIS_M_DRIVER_BLOCK *v170; // rax
  struct _NDIS_M_DRIVER_BLOCK **p_NextDriver; // rcx
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  ULONG_PTR v176; // r14
  unsigned int v177; // edx
  int v178; // ecx
  char v179; // al
  _KEVENT *RemoveReadyEvent; // rcx
  ULONG_PTR v181; // rsi
  unsigned int v182; // edx
  int v183; // ecx
  char v184; // al
  __int64 v185; // rax
  _KEVENT *v186; // rcx
  ULONG_PTR v187; // rbx
  unsigned int v188; // r9d
  struct _NDIS_M_DRIVER_BLOCK *v189; // r13
  struct _NDIS_M_DRIVER_BLOCK *v190; // rax
  struct _NDIS_M_DRIVER_BLOCK **v191; // rcx
  wchar_t *v192; // rcx
  _NDIS_WRAPPER_HANDLE *v193; // rcx
  _NDIS_PENDING_IM_INSTANCE *v194; // rcx
  _NDIS_PENDING_IM_INSTANCE *v195; // rbx
  _KEVENT *v196; // rcx
  ULONG_PTR v197; // r14
  unsigned int v198; // edx
  int v199; // ecx
  ULONG_PTR v200; // rbx
  unsigned int v201; // edx
  int v202; // ecx
  __int64 v203; // rdx
  _QWORD *v204; // rcx
  __int64 v205; // rdx
  _QWORD *v206; // rcx
  __int64 v207; // rdx
  _QWORD *v208; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v209; // rcx
  void *v210; // rcx
  void *v211; // rcx
  _KEVENT *v212; // rcx
  ULONG_PTR v213; // rbx
  unsigned int v214; // edx
  int v215; // ecx
  __int64 v216; // [rsp+30h] [rbp-99h]
  KIRQL v217; // [rsp+40h] [rbp-89h]
  KIRQL v218; // [rsp+40h] [rbp-89h]
  BOOLEAN EffectiveOnly; // [rsp+41h] [rbp-88h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+42h] [rbp-87h] BYREF
  KIRQL v221; // [rsp+43h] [rbp-86h]
  char IsMacAddressHidden; // [rsp+44h] [rbp-85h]
  unsigned int v223; // [rsp+48h] [rbp-81h]
  int v224; // [rsp+4Ch] [rbp-7Dh]
  char v225[8]; // [rsp+50h] [rbp-79h]
  struct _NDIS_MINIPORT_BLOCK *v226; // [rsp+58h] [rbp-71h]
  struct _NDIS_MINIPORT_BLOCK *v227; // [rsp+60h] [rbp-69h]
  _LIST_ENTRY *v228; // [rsp+68h] [rbp-61h]
  char v229[8]; // [rsp+70h] [rbp-59h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+78h] [rbp-51h] BYREF
  _REFERENCE_EX *v231; // [rsp+80h] [rbp-49h]
  char v232[64]; // [rsp+90h] [rbp-39h] BYREF
  PVOID TokenInformation[4]; // [rsp+D0h] [rbp+7h] BYREF

  *(_QWORD *)v229 = a1;
  IfBlock = 0LL;
  v223 = 0;
  v2 = a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Au,
      (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
      a1);
  }
  memset(v232, 0, sizeof(v232));
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess();
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v2 + 6) != 8 )
  {
    v25 = -1073741808;
    v91 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    goto LABEL_163;
  }
  v4 = (_LIST_ENTRY **)*((_QWORD *)v2 + 2);
  CurrentThread = KeGetCurrentThread();
  v6 = *v4;
  memset(&TokenInformation[1], 0, 24);
  ThreadProperty = PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( ThreadProperty )
  {
    v8 = ThreadProperty[1];
    HIDWORD(TokenInformation[1]) = *ThreadProperty;
    v9 = HIDWORD(TokenInformation[1]);
    LODWORD(TokenInformation[1]) = v8;
    ObfDereferenceObject(ThreadProperty);
    v10 = v9;
    if ( v9 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v8 = 0;
    LODWORD(TokenInformation[1]) = 0;
  }
  CopyOnOpen = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  TokenInformation[0] = 0LL;
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11);
  }
  else
  {
    v12 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
    v13 = v12;
    if ( v12 )
    {
      InformationToken = SeQueryInformationToken(v12, TokenSessionId, TokenInformation);
      PsDereferenceImpersonationToken(v13);
      if ( InformationToken >= 0 )
      {
        v15 = (unsigned int)TokenInformation[0];
        goto LABEL_11;
      }
    }
    CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
  }
  v15 = CurrentProcessSessionId;
LABEL_11:
  if ( v15 == -1 )
  {
    ThreadSessionId = ndisCmGetThreadSessionId(KeGetCurrentThread());
    v8 = (int)TokenInformation[1];
    v15 = ThreadSessionId;
  }
  if ( v15 < dword_1C00F7620 )
  {
    v9 = 0;
    v164 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5D80);
    if ( v15 < dword_1C00F7620 )
    {
      v9 = *((_DWORD *)qword_1C00F7628 + 6 * v15);
    }
    KeReleaseSpinLock(&qword_1C00F5D80, v164);
    if ( !v9 )
    {
      v9 = 1;
    }
  }
  else
  {
    v9 = 1;
  }
  HIDWORD(TokenInformation[1]) = v9;
  v10 = v9;
LABEL_16:
  v16 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v17 = 0LL;
  v18 = v16;
  v19 = qword_1C00F5DA8;
  if ( qword_1C00F5DA8 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
  {
    while ( *((_DWORD *)v19 + 4) != v10 )
    {
      if ( *((_DWORD *)v19 + 4) <= v10 )
      {
        v19 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v19;
        if ( v19 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
        {
          continue;
        }
      }
      goto LABEL_19;
    }
    v17 = v19;
  }
LABEL_19:
  *(_OWORD *)&TokenInformation[2] = *(_OWORD *)((char *)v17 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v18);
  v20 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v2 = *(struct _NM_REQUEST_GET_ALL_PARAMETERS **)v229;
  v21 = v20;
  v221 = v20;
  v22 = *(_DWORD *)(*(_QWORD *)v229 + 32LL);
  if ( v22 == 2 )
  {
    goto LABEL_20;
  }
  if ( v22 )
  {
    if ( v22 != 1 )
    {
      v25 = -1073741811;
      KeReleaseSpinLock(&ndisIfListLock, v20);
      v91 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      goto LABEL_163;
    }
    v6 = 0LL;
    while ( 1 )
    {
LABEL_20:
      Flink = ndisIfList.Flink;
      v24 = 0LL;
      v228 = 0LL;
      if ( ndisIfList.Flink != &ndisIfList )
      {
        while ( 1 )
        {
          v24 = (__int64)&Flink[-77];
          v228 = Flink - 77;
          if ( Flink[5].Flink > v6 )
          {
            break;
          }
          Flink = Flink->Flink;
          if ( Flink == &ndisIfList )
          {
            goto LABEL_23;
          }
        }
      }
      if ( !v24 )
      {
        goto LABEL_24;
      }
      v26 = *(_QWORD *)(v24 + 1376);
      v6 = *(_LIST_ENTRY **)(v24 + 1312);
      if ( v9 == *(_DWORD *)(v26 + 16) )
      {
        goto LABEL_30;
      }
      if ( v8 == -1 )
      {
        v166 = (char *)TokenInformation[2] - *(_QWORD *)(v26 + 1684);
        if ( TokenInformation[2] == *(PVOID *)(v26 + 1684) )
        {
          v166 = (char *)TokenInformation[3] - *(_QWORD *)(v26 + 1692);
        }
        if ( !v166 )
        {
          goto LABEL_30;
        }
      }
      if ( (*(_DWORD *)(v26 + 1680) & 2) == 0 && v9 == 1 )
      {
        goto LABEL_30;
      }
    }
  }
  v149 = ndisIfList.Flink;
  v228 = 0LL;
  v24 = 0LL;
  if ( ndisIfList.Flink != &ndisIfList )
  {
    while ( v149[5].Flink != v6 )
    {
      if ( v149[5].Flink > v6 )
      {
        goto LABEL_233;
      }
      v149 = v149->Flink;
      if ( v149 == &ndisIfList )
      {
        goto LABEL_24;
      }
    }
    v24 = (__int64)&v149[-77];
    v228 = v149 - 77;
  }
LABEL_233:
  if ( !v24 )
  {
LABEL_24:
    KeReleaseSpinLock(&ndisIfListLock, v21);
LABEL_25:
    v25 = -1073741772;
    if ( *((_DWORD *)v2 + 8) )
    {
      v25 = -2147483622;
    }
    goto LABEL_27;
  }
  v151 = *(_QWORD *)(v24 + 1376);
  if ( v9 != *(_DWORD *)(v151 + 16) )
  {
    v165 = (char *)TokenInformation[2] - *(_QWORD *)(v151 + 1684);
    if ( TokenInformation[2] == *(PVOID *)(v151 + 1684) )
    {
      v165 = (char *)TokenInformation[3] - *(_QWORD *)(v151 + 1692);
    }
    if ( v165 && ((*(_DWORD *)(v151 + 1680) & 2) != 0 || v9 != 1) )
    {
LABEL_23:
      v24 = 0LL;
      goto LABEL_24;
    }
  }
LABEL_30:
  NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v24 + 1432), 3u);
  ++*(_DWORD *)(v24 + 1304);
  if ( !*(_BYTE *)(v24 + 1393) || *((_QWORD *)v2 + 1) >= 2uLL )
  {
    goto LABEL_123;
  }
  v27 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v28 = v27;
  if ( *(_BYTE *)(v24 + 1395) )
  {
    v115 = *(struct _NDIS_REFCOUNT_BLOCK **)(v24 + 1440);
    v227 = *(struct _NDIS_MINIPORT_BLOCK **)(v24 + 1408);
    v114 = v227;
    NdisReferenceWithTag(v115, 3u);
    ++*(_DWORD *)(v24 + 1396);
    KeReleaseSpinLock(&SpinLock, v28);
    if ( !v114 )
    {
      goto LABEL_34;
    }
    v116 = 0LL;
    v224 = 1;
    v226 = 0LL;
    if ( !v114->BindPaths )
    {
      goto LABEL_245;
    }
    v117 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v66 = ndisMiniDriverList;
    *(_QWORD *)v225 = ndisMiniDriverList;
    v118 = v117;
    if ( !ndisMiniDriverList )
    {
      goto LABEL_82;
    }
LABEL_173:
    p_Ref = &v66->Ref;
    v120 = KeAcquireSpinLockRaiseToDpc(&v66->Ref.SpinLock);
    if ( v66->Ref.Closing )
    {
      goto LABEL_314;
    }
    ReferenceCount = v66->Ref.ReferenceCount;
    if ( ReferenceCount >= 0xFFEBu )
    {
      ndisRefCountReferenceCountOverflow = 1;
LABEL_314:
      KeReleaseSpinLock(&v66->Ref.SpinLock, v120);
      NextDriver = v66->NextDriver;
      goto LABEL_81;
    }
    RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v66->Ref.RefCountTracker;
    v66->Ref.ReferenceCount = ReferenceCount + 1;
    NdisReferenceWithTag(RefCountTracker, 8u);
    KeReleaseSpinLock(&v66->Ref.SpinLock, v120);
    KeReleaseSpinLock(&ndisMiniDriverListLock, v118);
    v123 = KeAcquireSpinLockRaiseToDpc(&v66->Ref.SpinLock);
    MiniportQueue = v66->MiniportQueue;
    v218 = v123;
    if ( !MiniportQueue )
    {
      goto LABEL_183;
    }
    v125 = v224;
    while ( 1 )
    {
      BindPaths = MiniportQueue->BindPaths;
      if ( BindPaths )
      {
        if ( BindPaths->Number >= v125 )
        {
          v127 = v114->BindPaths;
          if ( v127->Paths[0].Length == BindPaths->Paths[0].Length
            && !memcmp(v127->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v127->Paths[0].Length) )
          {
            break;
          }
        }
      }
LABEL_181:
      MiniportQueue = MiniportQueue->NextMiniport;
      if ( !MiniportQueue )
      {
        v123 = v218;
        v66 = *(struct _NDIS_M_DRIVER_BLOCK **)v225;
        v224 = v125;
        v24 = (__int64)v228;
LABEL_183:
        KeReleaseSpinLock(&p_Ref->SpinLock, v123);
        v128 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        NextDriver = v66->NextDriver;
        v118 = v128;
        v130 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
        v131 = (ULONG_PTR)p_Ref->RefCountTracker;
        v132 = v130;
        if ( v131 - 2 > 1 )
        {
          if ( v131 < 2 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, v131, 0LL);
          }
          if ( *(_BYTE *)(v131 + 2) <= 8u )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v131, 8uLL);
          }
          v133 = *(unsigned __int8 *)(v131 + 1);
          if ( *(_BYTE *)(v131 + 1) )
          {
            if ( v133 != 1 )
            {
              goto LABEL_79;
            }
            v167 = v131 + 520;
            v168 = *(_DWORD *)(v131 + 576);
            if ( v168 >> 17 < 0x3FFE && (unsigned __int16)v168 >> 1 == (v168 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v131 + 520));
              *(_DWORD *)(v167 + 56) &= 0x10001u;
              goto LABEL_79;
            }
            if ( (unsigned __int16)v168 >> 1 != 0 || (v168 & 1) != 0 )
            {
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v131 + 520), 0);
              goto LABEL_79;
            }
          }
          else
          {
            v134 = *(_QWORD *)(v131 + 8);
            if ( v134 )
            {
              v135 = *(_BYTE *)(v131 + 3);
              if ( v135 )
              {
                while ( 1 )
                {
                  v136 = (_BYTE *)(v134 + 2LL * (unsigned __int8)v133);
                  if ( *v136 == 8 )
                  {
                    v148 = v136[1];
                    if ( v148 )
                    {
                      break;
                    }
                  }
                  LOBYTE(v133) = v133 + 1;
                  if ( (unsigned __int8)v133 >= v135 )
                  {
                    goto LABEL_78;
                  }
                }
                v136[1] = v148 - 1;
                goto LABEL_79;
              }
            }
LABEL_78:
            if ( _bittestandreset((signed __int32 *)(v131 + 16), 8u) )
            {
              goto LABEL_79;
            }
          }
          ndisBugCheckEx(0x1EuLL, 0LL, v131, 8uLL);
        }
LABEL_79:
        v54 = p_Ref->ReferenceCount-- == 1;
        if ( v54 )
        {
          if ( !p_Ref->ZeroBased )
          {
            NdisFreeRefCount(p_Ref->RefCountTracker);
            p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
          }
          KeReleaseSpinLock(&p_Ref->SpinLock, v132);
          v169 = *(struct _NDIS_M_DRIVER_BLOCK **)v225;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0x17u,
              (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
              *(_QWORD *)v225);
          }
          v170 = ndisMiniDriverList;
          p_NextDriver = &ndisMiniDriverList;
          if ( ndisMiniDriverList )
          {
            while ( v170 != v169 )
            {
              p_NextDriver = &v170->NextDriver;
              v170 = v170->NextDriver;
              if ( !v170 )
              {
                goto LABEL_304;
              }
            }
            *p_NextDriver = v169->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
          }
LABEL_304:
          Buffer = v169->ImageName.Buffer;
          if ( Buffer )
          {
            ExFreePoolWithTag(Buffer, 0);
            v169->ImageName.Buffer = 0LL;
          }
          NdisDriverInfo = v169->NdisDriverInfo;
          if ( NdisDriverInfo )
          {
            ExFreePoolWithTag(NdisDriverInfo, 0);
            v169->NdisDriverInfo = 0LL;
          }
          if ( (v169->Flags & 1) != 0 )
          {
            PendingDeviceList = v169->PendingDeviceList;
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
          KeSetEvent(&v169->MiniportsRemovedEvent, 0, 0);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0x18u,
              (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
              v169);
          }
        }
        else
        {
          KeReleaseSpinLock(&p_Ref->SpinLock, v132);
        }
LABEL_81:
        *(_QWORD *)v225 = NextDriver;
        v66 = NextDriver;
        if ( !NextDriver )
        {
LABEL_82:
          KeReleaseSpinLock(&ndisMiniDriverListLock, v118);
          if ( v116 )
          {
            KeAcquireSpinLockAtDpcLevel(&v116->Lock);
            HighestFilter = v116->HighestFilter;
            v116->MiniportThread = KeGetCurrentThread();
            if ( !HighestFilter )
            {
LABEL_249:
              IfBlock = (__int64)v116->IfBlock;
              goto LABEL_87;
            }
            while ( 1 )
            {
              v68 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
              if ( !HighestFilter->PnPRef.Closing )
              {
                v69 = HighestFilter->PnPRef.ReferenceCount;
                if ( v69 < 0xFFEBu )
                {
                  v70 = (struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker;
                  HighestFilter->PnPRef.ReferenceCount = v69 + 1;
                  NdisReferenceWithTag(v70, 0xBu);
                  KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v68);
                  IfBlock = (__int64)HighestFilter->IfBlock;
LABEL_87:
                  v116->MiniportThread = 0LL;
                  KeReleaseSpinLockFromDpcLevel(&v116->Lock);
                  v71 = KeAcquireSpinLockRaiseToDpc(&v116->Lock);
                  NsiRefCountTracker = (ULONG_PTR)v116->NsiRefCountTracker;
                  v116->MiniportThread = KeGetCurrentThread();
                  NdisDereferenceWithTag(NsiRefCountTracker, 2u);
                  v54 = v116->NsiOpenReferences-- == 1;
                  if ( v54 )
                  {
                    NsiRequestsCompletedEvent = v116->NsiRequestsCompletedEvent;
                    if ( NsiRequestsCompletedEvent )
                    {
                      KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
                    }
                  }
                  v116->MiniportThread = 0LL;
                  KeReleaseSpinLock(&v116->Lock, v71);
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_q(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0x14u,
                      0x19u,
                      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
                      v116);
                  }
                  v74 = 0;
                  v75 = KeAcquireSpinLockRaiseToDpc(&v116->Ref.SpinLock);
                  v76 = (ULONG_PTR)v116->RefCountTracker;
                  v77 = v75;
                  if ( v76 && v76 - 2 > 1 )
                  {
                    if ( v76 == 1 )
                    {
                      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
                    }
                    if ( *(_BYTE *)(v76 + 2) <= 0x3Cu )
                    {
                      ndisBugCheckEx(0x1EuLL, 2uLL, v76, 0x3CuLL);
                    }
                    v78 = *(unsigned __int8 *)(v76 + 1);
                    if ( *(_BYTE *)(v76 + 1) )
                    {
                      if ( v78 != 1 )
                      {
                        goto LABEL_102;
                      }
                      v176 = v76 + 3848;
                      v177 = *(_DWORD *)(v76 + 3904);
                      v178 = (unsigned __int16)v177 >> 1;
                      if ( v177 >> 17 < 0x3FFE && v178 == (v177 >> 17) + 1 )
                      {
                        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v76 + 3848));
                        *(_DWORD *)(v176 + 56) &= 0x10001u;
                        goto LABEL_102;
                      }
                      if ( v178 != 0 || (v177 & 1) != 0 )
                      {
                        ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v76 + 3848), 0);
                        goto LABEL_102;
                      }
                    }
                    else
                    {
                      v79 = *(_QWORD *)(v76 + 8);
                      if ( v79 )
                      {
                        v80 = *(_BYTE *)(v76 + 3);
                        if ( v80 )
                        {
                          while ( 1 )
                          {
                            v81 = (_BYTE *)(v79 + 2LL * (unsigned __int8)v78);
                            if ( *v81 == 60 )
                            {
                              v179 = v81[1];
                              if ( v179 )
                              {
                                break;
                              }
                            }
                            LOBYTE(v78) = v78 + 1;
                            if ( (unsigned __int8)v78 >= v80 )
                            {
                              goto LABEL_101;
                            }
                          }
                          v81[1] = v179 - 1;
                          goto LABEL_102;
                        }
                      }
LABEL_101:
                      if ( _bittestandreset((signed __int32 *)(v76 + 20), 0x1Cu) )
                      {
                        goto LABEL_102;
                      }
                    }
                    ndisBugCheckEx(0x1EuLL, 0LL, v76, 0x3CuLL);
                  }
LABEL_102:
                  v54 = v116->Ref.ReferenceCount-- == 1;
                  if ( v54 )
                  {
                    v74 = 1;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v216) = v116->Ref.ReferenceCount;
                    WPP_RECORDER_SF_qL(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0x14u,
                      0xEu,
                      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
                      v116,
                      v216);
                  }
                  KeReleaseSpinLock(&v116->Ref.SpinLock, v77);
                  if ( v74 )
                  {
                    RemoveReadyEvent = v116->RemoveReadyEvent;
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
                      v116);
                  }
LABEL_109:
                  v82 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
                  v83 = *(_QWORD *)(v24 + 1440);
                  v84 = v82;
                  if ( v83 - 2 > 1 )
                  {
                    if ( v83 < 2 )
                    {
                      ndisBugCheckEx(0x1EuLL, 3uLL, v83, 0LL);
                    }
                    if ( *(_BYTE *)(v83 + 2) <= 3u )
                    {
                      ndisBugCheckEx(0x1EuLL, 2uLL, v83, 3uLL);
                    }
                    v85 = *(unsigned __int8 *)(v83 + 1);
                    if ( *(_BYTE *)(v83 + 1) )
                    {
                      if ( v85 != 1 )
                      {
                        goto LABEL_118;
                      }
                      v181 = v83 + 200;
                      v182 = *(_DWORD *)(v83 + 256);
                      v183 = (unsigned __int16)v182 >> 1;
                      if ( v182 >> 17 < 0x3FFE && v183 == (v182 >> 17) + 1 )
                      {
                        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v83 + 200));
                        *(_DWORD *)(v181 + 56) &= 0x10001u;
                        goto LABEL_118;
                      }
                      if ( v183 != 0 || (v182 & 1) != 0 )
                      {
                        ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v83 + 200), 0);
                        goto LABEL_118;
                      }
                    }
                    else
                    {
                      v86 = *(_QWORD *)(v83 + 8);
                      if ( v86 )
                      {
                        v87 = *(_BYTE *)(v83 + 3);
                        if ( v87 )
                        {
                          while ( 1 )
                          {
                            v88 = (_BYTE *)(v86 + 2LL * (unsigned __int8)v85);
                            if ( *v88 == 3 )
                            {
                              v184 = v88[1];
                              if ( v184 )
                              {
                                break;
                              }
                            }
                            LOBYTE(v85) = v85 + 1;
                            if ( (unsigned __int8)v85 >= v87 )
                            {
                              goto LABEL_117;
                            }
                          }
                          v88[1] = v184 - 1;
                          goto LABEL_118;
                        }
                      }
LABEL_117:
                      if ( _bittestandreset((signed __int32 *)(v83 + 16), 3u) )
                      {
                        goto LABEL_118;
                      }
                    }
                    ndisBugCheckEx(0x1EuLL, 0LL, v83, 3uLL);
                  }
LABEL_118:
                  v54 = (*(_DWORD *)(v24 + 1396))-- == 1;
                  if ( v54 )
                  {
                    v185 = *(_QWORD *)(v24 + 1408);
                    if ( v185 )
                    {
                      v186 = *(_KEVENT **)(v185 + 4048);
                      if ( v186 )
                      {
                        KeSetEvent(v186, 0, 0);
                      }
                    }
                  }
                  KeReleaseSpinLock(&SpinLock, v84);
                  goto LABEL_120;
                }
                ndisRefCountReferenceCountOverflow = 1;
              }
              KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v68);
              HighestFilter = HighestFilter->LowerFilter;
              if ( !HighestFilter )
              {
                goto LABEL_249;
              }
            }
          }
LABEL_245:
          IfBlock = 0LL;
          goto LABEL_109;
        }
        v114 = v227;
        goto LABEL_173;
      }
    }
    KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
    v54 = (MiniportQueue->Flags & 0x80200020) == 0;
    MiniportQueue->MiniportThread = KeGetCurrentThread();
    if ( !v54
      || (MiniportQueue->PnPFlags & 0x1084110) != 0
      || MiniportQueue->PnPDeviceState != NdisPnPDeviceStarted
      || MiniportQueue->CurrentDevicePowerState != PowerDeviceD0 )
    {
LABEL_205:
      MiniportQueue->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
      if ( v226 )
      {
        ndisDereferenceMiniportForNsi(v226, 2u, 0x3Cu);
        v226 = 0LL;
      }
      goto LABEL_181;
    }
    v137 = 1;
    v138 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
    if ( !MiniportQueue->Ref.Closing )
    {
      v139 = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
      if ( v139 )
      {
        NdisReferenceWithTag(v139, 0x3Cu);
      }
      v140 = MiniportQueue->Ref.ReferenceCount;
      MiniportQueue->Ref.ReferenceCount = v140 + 1;
      if ( v140 != -1 )
      {
        goto LABEL_200;
      }
      MiniportQueue->Ref.ReferenceCount = -1;
    }
    v137 = 0;
LABEL_200:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v216) = MiniportQueue->Ref.ReferenceCount;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xCu,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        MiniportQueue,
        v216);
    }
    KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v138);
    if ( v137 )
    {
      v141 = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker;
      v226 = v116;
      NdisReferenceWithTag(v141, 2u);
      p_Number = &MiniportQueue->BindPaths->Number;
      v116 = MiniportQueue;
      ++MiniportQueue->NsiOpenReferences;
      v125 = *p_Number;
    }
    v114 = v227;
    goto LABEL_205;
  }
  KeReleaseSpinLock(&SpinLock, v27);
LABEL_34:
  if ( !*(_BYTE *)(v24 + 1394) )
  {
    goto LABEL_123;
  }
  v29 = *(_QWORD *)(v24 + 1408);
  v30 = 0LL;
  v227 = 0LL;
  v224 = 1;
  v31 = *(struct _NDIS_MINIPORT_BLOCK **)(v29 + 32);
  v226 = v31;
  if ( !v31->BindPaths )
  {
    goto LABEL_380;
  }
  v32 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v33 = ndisMiniDriverList;
  *(_QWORD *)v225 = ndisMiniDriverList;
  v34 = v32;
  if ( !ndisMiniDriverList )
  {
    goto LABEL_59;
  }
  while ( 2 )
  {
    v35 = &v33->Ref;
    v231 = &v33->Ref;
    v36 = KeAcquireSpinLockRaiseToDpc(&v33->Ref.SpinLock);
    if ( v33->Ref.Closing )
    {
      goto LABEL_373;
    }
    v37 = v33->Ref.ReferenceCount;
    if ( v37 >= 0xFFEBu )
    {
      ndisRefCountReferenceCountOverflow = 1;
LABEL_373:
      KeReleaseSpinLock(&v33->Ref.SpinLock, v36);
      v46 = v33->NextDriver;
      goto LABEL_58;
    }
    v38 = (struct _NDIS_REFCOUNT_BLOCK *)v33->Ref.RefCountTracker;
    v33->Ref.ReferenceCount = v37 + 1;
    NdisReferenceWithTag(v38, 8u);
    KeReleaseSpinLock(&v33->Ref.SpinLock, v36);
    KeReleaseSpinLock(&ndisMiniDriverListLock, v34);
    v39 = KeAcquireSpinLockRaiseToDpc(&v33->Ref.SpinLock);
    v40 = v33->MiniportQueue;
    v217 = v39;
    if ( !v40 )
    {
      goto LABEL_47;
    }
    v41 = v224;
    v42 = v227;
    do
    {
      v43 = v40->BindPaths;
      if ( !v43 )
      {
        goto LABEL_45;
      }
      if ( v43->Number < v41 )
      {
        goto LABEL_45;
      }
      v44 = v31->BindPaths;
      if ( v44->Paths[0].Length != v43->Paths[0].Length
        || memcmp(v44->Paths[0].Buffer, v43->Paths[0].Buffer, v44->Paths[0].Length) )
      {
        goto LABEL_45;
      }
      KeAcquireSpinLockAtDpcLevel(&v40->Lock);
      v54 = (v40->Flags & 0x80200020) == 0;
      v40->MiniportThread = KeGetCurrentThread();
      if ( v54
        && (v40->PnPFlags & 0x1084110) == 0
        && v40->PnPDeviceState == NdisPnPDeviceStarted
        && v40->CurrentDevicePowerState == PowerDeviceD0 )
      {
        v143 = 1;
        v144 = KeAcquireSpinLockRaiseToDpc(&v40->Ref.SpinLock);
        if ( !v40->Ref.Closing )
        {
          v145 = (struct _NDIS_REFCOUNT_BLOCK *)v40->RefCountTracker;
          if ( v145 )
          {
            NdisReferenceWithTag(v145, 0x3Cu);
          }
          v146 = v40->Ref.ReferenceCount;
          v40->Ref.ReferenceCount = v146 + 1;
          if ( v146 != -1 )
          {
            goto LABEL_215;
          }
          v40->Ref.ReferenceCount = -1;
        }
        v143 = 0;
LABEL_215:
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v216) = v40->Ref.ReferenceCount;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xCu,
            (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
            v40,
            v216);
        }
        KeReleaseSpinLock(&v40->Ref.SpinLock, v144);
        if ( v143 )
        {
          v42 = v30;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v40->NsiRefCountTracker, 2u);
          v147 = &v40->BindPaths->Number;
          v30 = v40;
          ++v40->NsiOpenReferences;
          v41 = *v147;
        }
        v31 = v226;
      }
      v40->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&v40->Lock);
      if ( v42 )
      {
        ndisDereferenceMiniportForNsi(v42, 2u, 0x3Cu);
        v42 = 0LL;
      }
LABEL_45:
      v40 = v40->NextMiniport;
    }
    while ( v40 );
    v33 = *(struct _NDIS_M_DRIVER_BLOCK **)v225;
    v39 = v217;
    v227 = v42;
    v24 = (__int64)v228;
    v224 = v41;
    v35 = v231;
LABEL_47:
    KeReleaseSpinLock(&v35->SpinLock, v39);
    v45 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v46 = v33->NextDriver;
    v34 = v45;
    v47 = KeAcquireSpinLockRaiseToDpc(&v35->SpinLock);
    v48 = (ULONG_PTR)v35->RefCountTracker;
    v49 = v47;
    if ( v48 - 2 > 1 )
    {
      if ( v48 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v48, 0LL);
      }
      if ( *(_BYTE *)(v48 + 2) <= 8u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v48, 8uLL);
      }
      v50 = *(unsigned __int8 *)(v48 + 1);
      if ( *(_BYTE *)(v48 + 1) )
      {
        if ( v50 != 1 )
        {
          goto LABEL_56;
        }
        v187 = v48 + 520;
        v188 = *(_DWORD *)(v48 + 576);
        if ( v188 >> 17 < 0x3FFE && (unsigned __int16)v188 >> 1 == (v188 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v48 + 520));
          *(_DWORD *)(v187 + 56) &= 0x10001u;
          goto LABEL_56;
        }
        if ( (unsigned __int16)v188 >> 1 != 0 || (v188 & 1) != 0 )
        {
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v48 + 520), 0);
          goto LABEL_56;
        }
      }
      else
      {
        v51 = *(_QWORD *)(v48 + 8);
        if ( v51 )
        {
          v52 = *(_BYTE *)(v48 + 3);
          if ( v52 )
          {
            while ( 1 )
            {
              v53 = (_BYTE *)(v51 + 2LL * (unsigned __int8)v50);
              if ( *v53 == 8 )
              {
                v150 = v53[1];
                if ( v150 )
                {
                  break;
                }
              }
              LOBYTE(v50) = v50 + 1;
              if ( (unsigned __int8)v50 >= v52 )
              {
                goto LABEL_55;
              }
            }
            v53[1] = v150 - 1;
            goto LABEL_56;
          }
        }
LABEL_55:
        if ( _bittestandreset((signed __int32 *)(v48 + 16), 8u) )
        {
          goto LABEL_56;
        }
      }
      ndisBugCheckEx(0x1EuLL, 0LL, v48, 8uLL);
    }
LABEL_56:
    v54 = v35->ReferenceCount-- == 1;
    if ( v54 )
    {
      if ( !v35->ZeroBased )
      {
        NdisFreeRefCount(v35->RefCountTracker);
        v35->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
      }
      KeReleaseSpinLock(&v35->SpinLock, v49);
      v189 = *(struct _NDIS_M_DRIVER_BLOCK **)v225;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x17u,
          (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
          *(_QWORD *)v225);
      }
      v190 = ndisMiniDriverList;
      v191 = &ndisMiniDriverList;
      if ( ndisMiniDriverList )
      {
        while ( v190 != v189 )
        {
          v191 = &v190->NextDriver;
          v190 = v190->NextDriver;
          if ( !v190 )
          {
            goto LABEL_363;
          }
        }
        *v191 = v189->NextDriver;
        ObfDereferenceObject(ndisDriverObject);
      }
LABEL_363:
      v192 = v189->ImageName.Buffer;
      if ( v192 )
      {
        ExFreePoolWithTag(v192, 0);
        v189->ImageName.Buffer = 0LL;
      }
      v193 = v189->NdisDriverInfo;
      if ( v193 )
      {
        ExFreePoolWithTag(v193, 0);
        v189->NdisDriverInfo = 0LL;
      }
      if ( (v189->Flags & 1) != 0 )
      {
        v194 = v189->PendingDeviceList;
        if ( v194 )
        {
          do
          {
            v195 = v194->Next;
            ExFreePoolWithTag(v194, 0);
            v194 = v195;
          }
          while ( v195 );
        }
      }
      KeSetEvent(&v189->MiniportsRemovedEvent, 0, 0);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x18u,
          (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
          v189);
      }
    }
    else
    {
      KeReleaseSpinLock(&v35->SpinLock, v49);
    }
LABEL_58:
    *(_QWORD *)v225 = v46;
    v33 = v46;
    if ( v46 )
    {
      v31 = v226;
      continue;
    }
    break;
  }
LABEL_59:
  KeReleaseSpinLock(&ndisMiniDriverListLock, v34);
  if ( !v30 )
  {
LABEL_380:
    IfBlock = 0LL;
    goto LABEL_122;
  }
  KeAcquireSpinLockAtDpcLevel(&v30->Lock);
  v55 = v30->HighestFilter;
  v30->MiniportThread = KeGetCurrentThread();
  if ( !v55 )
  {
LABEL_247:
    IfBlock = (__int64)v30->IfBlock;
    goto LABEL_64;
  }
  while ( 2 )
  {
    v56 = KeAcquireSpinLockRaiseToDpc(&v55->PnPRef.SpinLock);
    if ( v55->PnPRef.Closing )
    {
LABEL_246:
      KeReleaseSpinLock(&v55->PnPRef.SpinLock, v56);
      v55 = v55->LowerFilter;
      if ( !v55 )
      {
        goto LABEL_247;
      }
      continue;
    }
    break;
  }
  v57 = v55->PnPRef.ReferenceCount;
  if ( v57 >= 0xFFEBu )
  {
    ndisRefCountReferenceCountOverflow = 1;
    goto LABEL_246;
  }
  v58 = (struct _NDIS_REFCOUNT_BLOCK *)v55->PnPRef.RefCountTracker;
  v55->PnPRef.ReferenceCount = v57 + 1;
  NdisReferenceWithTag(v58, 0xBu);
  KeReleaseSpinLock(&v55->PnPRef.SpinLock, v56);
  IfBlock = (__int64)v55->IfBlock;
LABEL_64:
  v59 = 0;
  v30->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&v30->Lock);
  v60 = KeAcquireSpinLockRaiseToDpc(&v30->Lock);
  v61 = (ULONG_PTR)v30->NsiRefCountTracker;
  v30->MiniportThread = KeGetCurrentThread();
  NdisDereferenceWithTag(v61, 2u);
  v54 = v30->NsiOpenReferences-- == 1;
  if ( v54 )
  {
    v62 = v30->NsiRequestsCompletedEvent;
    if ( v62 )
    {
      KeSetEvent(v62, 0, 0);
    }
  }
  v30->MiniportThread = 0LL;
  KeReleaseSpinLock(&v30->Lock, v60);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      v30);
  }
  v63 = KeAcquireSpinLockRaiseToDpc(&v30->Ref.SpinLock);
  v64 = (ULONG_PTR)v30->RefCountTracker;
  v65 = v63;
  if ( v64 )
  {
    NdisDereferenceWithTag(v64, 0x3Cu);
  }
  v54 = v30->Ref.ReferenceCount-- == 1;
  if ( v54 )
  {
    v59 = 1;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v216) = v30->Ref.ReferenceCount;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      v30,
      v216);
  }
  KeReleaseSpinLock(&v30->Ref.SpinLock, v65);
  if ( v59 )
  {
    v196 = v30->RemoveReadyEvent;
    if ( v196 )
    {
      KeSetEvent(v196, 0, 0);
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
      v30);
  }
LABEL_120:
  if ( IfBlock )
  {
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(IfBlock + 1432), 4u);
    ++*(_DWORD *)(IfBlock + 1304);
  }
LABEL_122:
  v2 = *(struct _NM_REQUEST_GET_ALL_PARAMETERS **)v229;
LABEL_123:
  v89 = v221;
  **((_QWORD **)v2 + 2) = *(_QWORD *)(v24 + 1312);
  KeReleaseSpinLock(&ndisIfListLock, v89);
  if ( !v24 )
  {
    goto LABEL_25;
  }
  v90 = *((_QWORD *)v2 + 1);
  if ( !v90 )
  {
    goto LABEL_125;
  }
  if ( v90 != 1 )
  {
    if ( v90 == 12 )
    {
LABEL_125:
      *(_QWORD *)&v232[40] = *((_QWORD *)v2 + 5);
      *(_DWORD *)&v232[48] = *((_DWORD *)v2 + 12);
      ndisNsiGetInterfaceRwInformation(v24, IfBlock, (__int64)v232);
      *((_DWORD *)v2 + 12) = *(_DWORD *)&v232[48];
      *(_DWORD *)&v232[32] = 1;
      *(_QWORD *)&v232[40] = *((_QWORD *)v2 + 7);
      *(_DWORD *)&v232[48] = *((_DWORD *)v2 + 16);
      ndisNsiGetInterfaceRodInformation((struct _NDIS_IF_BLOCK *)v24, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v232);
      *((_DWORD *)v2 + 16) = *(_DWORD *)&v232[48];
      *(_QWORD *)&v232[40] = *((_QWORD *)v2 + 9);
      *(_DWORD *)&v232[48] = *((_DWORD *)v2 + 20);
      *(_DWORD *)&v232[32] = 2;
      ndisNsiGetInterfaceRosInformation((struct _NDIS_IF_BLOCK *)v24, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v232);
      v25 = v223;
      *((_DWORD *)v2 + 20) = *(_DWORD *)&v232[48];
      goto LABEL_126;
    }
    if ( v90 == 13 )
    {
      goto LABEL_241;
    }
    v25 = -1073741811;
LABEL_27:
    v223 = v25;
    goto LABEL_126;
  }
LABEL_241:
  *(_DWORD *)&v232[32] = 1;
  *(_QWORD *)&v232[40] = *((_QWORD *)v2 + 7);
  *(_DWORD *)&v232[48] = *((_DWORD *)v2 + 16);
  ndisNsiGetInterfaceRodEnumObject(
    (struct _NDIS_IF_BLOCK *)v24,
    (struct _NDIS_IF_BLOCK *)IfBlock,
    (__int64)v232,
    IsMacAddressHidden);
  *((_DWORD *)v2 + 16) = *(_DWORD *)&v232[48];
  *(_QWORD *)&v232[40] = *((_QWORD *)v2 + 9);
  *(_DWORD *)&v232[48] = *((_DWORD *)v2 + 20);
  *(_DWORD *)&v232[32] = 2;
  ndisNsiGetInterfaceRosEnumObject((struct _NDIS_IF_BLOCK *)v24, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v232);
  v25 = v223;
  *((_DWORD *)v2 + 20) = *(_DWORD *)&v232[48];
LABEL_126:
  v91 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  if ( !IfBlock )
  {
    goto LABEL_152;
  }
  if ( !*(_BYTE *)(IfBlock + 1394) )
  {
    goto LABEL_142;
  }
  v92 = *(_QWORD *)(IfBlock + 1408) + 312LL;
  v93 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v92);
  v94 = *(_QWORD *)(v92 + 16);
  v95 = v93;
  if ( v94 - 2 <= 1 )
  {
    goto LABEL_138;
  }
  if ( v94 < 2 )
  {
    ndisBugCheckEx(0x1EuLL, 3uLL, v94, 0LL);
  }
  if ( *(_BYTE *)(v94 + 2) <= 0xBu )
  {
    ndisBugCheckEx(0x1EuLL, 2uLL, v94, 0xBuLL);
  }
  v96 = *(unsigned __int8 *)(v94 + 1);
  if ( *(_BYTE *)(v94 + 1) )
  {
    if ( v96 != 1 )
    {
      goto LABEL_138;
    }
    v197 = v94 + 712;
    v198 = *(_DWORD *)(v94 + 768);
    v199 = (unsigned __int16)v198 >> 1;
    if ( v198 >> 17 < 0x3FFE && v199 == (v198 >> 17) + 1 )
    {
      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v94 + 712));
      *(_DWORD *)(v197 + 56) &= 0x10001u;
    }
    else
    {
      if ( v199 == 0 && (v198 & 1) == 0 )
      {
        goto LABEL_392;
      }
      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v94 + 712), 0);
    }
    v25 = v223;
    goto LABEL_138;
  }
  v97 = *(_QWORD *)(v94 + 8);
  if ( !v97 || (v98 = *(_BYTE *)(v94 + 3)) == 0 )
  {
LABEL_137:
    if ( _bittestandreset((signed __int32 *)(v94 + 16), 0xBu) )
    {
      goto LABEL_138;
    }
LABEL_392:
    ndisBugCheckEx(0x1EuLL, 0LL, v94, 0xBuLL);
  }
  while ( 1 )
  {
    v99 = (_BYTE *)(v97 + 2LL * (unsigned __int8)v96);
    if ( *v99 == 11 )
    {
      v100 = v99[1];
      if ( v100 )
      {
        break;
      }
    }
    LOBYTE(v96) = v96 + 1;
    if ( (unsigned __int8)v96 >= v98 )
    {
      goto LABEL_137;
    }
  }
  v99[1] = v100 - 1;
LABEL_138:
  v54 = (*(_WORD *)(v92 + 8))-- == 1;
  if ( v54 && !*(_BYTE *)(v92 + 11) )
  {
    NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(v92 + 16));
    *(_QWORD *)(v92 + 16) = 1LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v92, v95);
  v2 = *(struct _NM_REQUEST_GET_ALL_PARAMETERS **)v229;
LABEL_142:
  v101 = *(_QWORD *)(IfBlock + 1432);
  if ( v101 - 2 > 1 )
  {
    if ( v101 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v101, 0LL);
    }
    if ( *(_BYTE *)(v101 + 2) <= 4u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v101, 4uLL);
    }
    v102 = *(unsigned __int8 *)(v101 + 1);
    if ( *(_BYTE *)(v101 + 1) )
    {
      if ( v102 != 1 )
      {
        goto LABEL_151;
      }
      v200 = v101 + 264;
      v201 = *(_DWORD *)(v101 + 320);
      v202 = (unsigned __int16)v201 >> 1;
      if ( v201 >> 17 < 0x3FFE && v202 == (v201 >> 17) + 1 )
      {
        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v101 + 264));
        *(_DWORD *)(v200 + 56) &= 0x10001u;
        goto LABEL_151;
      }
      if ( v202 != 0 || (v201 & 1) != 0 )
      {
        ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v101 + 264), 0);
        goto LABEL_151;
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
            if ( *v105 == 4 )
            {
              v112 = v105[1];
              if ( v112 )
              {
                break;
              }
            }
            LOBYTE(v102) = v102 + 1;
            if ( (unsigned __int8)v102 >= v104 )
            {
              goto LABEL_150;
            }
          }
          v105[1] = v112 - 1;
          goto LABEL_151;
        }
      }
LABEL_150:
      if ( _bittestandreset((signed __int32 *)(v101 + 16), 4u) )
      {
        goto LABEL_151;
      }
    }
    ndisBugCheckEx(0x1EuLL, 0LL, v101, 4uLL);
  }
LABEL_151:
  v54 = (*(_DWORD *)(IfBlock + 1304))-- == 1;
  if ( v54 )
  {
    ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)IfBlock);
    v203 = *(_QWORD *)(IfBlock + 1232);
    if ( *(_QWORD *)(v203 + 8) == IfBlock + 1232 )
    {
      v204 = *(_QWORD **)(IfBlock + 1240);
      if ( *v204 == IfBlock + 1232 )
      {
        *v204 = v203;
        *(_QWORD *)(v203 + 8) = v204;
        v205 = *(_QWORD *)(IfBlock + 1248);
        if ( *(_QWORD *)(v205 + 8) == IfBlock + 1248 )
        {
          v206 = *(_QWORD **)(IfBlock + 1256);
          if ( *v206 == IfBlock + 1248 )
          {
            *v206 = v205;
            *(_QWORD *)(v205 + 8) = v206;
            v207 = *(_QWORD *)(IfBlock + 1264);
            if ( *(_QWORD *)(v207 + 8) == IfBlock + 1264 )
            {
              v208 = *(_QWORD **)(IfBlock + 1272);
              if ( *v208 == IfBlock + 1264 )
              {
                *v208 = v207;
                *(_QWORD *)(v207 + 8) = v208;
                NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(IfBlock + 1368));
                ndisIfFreeIfIndex(*(_DWORD *)(IfBlock + 4));
                v209 = *(struct NDIS_REFCOUNT_HANDLE__ **)(IfBlock + 1432);
                --ndisInterfaceCount;
                NdisFreeRefCount(v209);
                v210 = *(void **)(IfBlock + 1424);
                *(_QWORD *)(IfBlock + 1432) = 0LL;
                if ( v210 )
                {
                  ExFreePoolWithTag(v210, 0);
                  *(_QWORD *)(IfBlock + 1424) = 0LL;
                }
                v211 = *(void **)(IfBlock + 1280);
                if ( v211 )
                {
                  ExFreePoolWithTag(v211, 0);
                  *(_QWORD *)(IfBlock + 1280) = 0LL;
                  *(_QWORD *)(IfBlock + 1288) = 0LL;
                }
                v212 = *(_KEVENT **)(IfBlock + 1384);
                if ( v212 )
                {
                  KeSetEvent(v212, 0, 0);
                }
                ExFreePoolWithTag((PVOID)IfBlock, 0);
                goto LABEL_152;
              }
            }
          }
        }
      }
    }
    goto LABEL_425;
  }
LABEL_152:
  if ( !v24 )
  {
    goto LABEL_163;
  }
  v106 = *(_QWORD *)(v24 + 1432);
  if ( v106 - 2 <= 1 )
  {
    goto LABEL_162;
  }
  if ( v106 < 2 )
  {
    ndisBugCheckEx(0x1EuLL, 3uLL, v106, 0LL);
  }
  if ( *(_BYTE *)(v106 + 2) <= 3u )
  {
    ndisBugCheckEx(0x1EuLL, 2uLL, v106, 3uLL);
  }
  v107 = *(unsigned __int8 *)(v106 + 1);
  if ( *(_BYTE *)(v106 + 1) )
  {
    if ( v107 != 1 )
    {
      goto LABEL_162;
    }
    v213 = v106 + 200;
    v214 = *(_DWORD *)(v106 + 256);
    v215 = (unsigned __int16)v214 >> 1;
    if ( v214 >> 17 < 0x3FFE && v215 == (v214 >> 17) + 1 )
    {
      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v106 + 200));
      *(_DWORD *)(v213 + 56) &= 0x10001u;
      goto LABEL_162;
    }
    if ( v215 != 0 || (v214 & 1) != 0 )
    {
      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v106 + 200), 0);
      goto LABEL_162;
    }
LABEL_423:
    ndisBugCheckEx(0x1EuLL, 0LL, v106, 3uLL);
  }
  v108 = *(_QWORD *)(v106 + 8);
  if ( !v108 || (v109 = *(_BYTE *)(v106 + 3)) == 0 )
  {
LABEL_161:
    if ( _bittestandreset((signed __int32 *)(v106 + 16), 3u) )
    {
      goto LABEL_162;
    }
    goto LABEL_423;
  }
  while ( 1 )
  {
    v110 = (_BYTE *)(v108 + 2LL * (unsigned __int8)v107);
    if ( *v110 == 3 )
    {
      v113 = v110[1];
      if ( v113 )
      {
        break;
      }
    }
    LOBYTE(v107) = v107 + 1;
    if ( (unsigned __int8)v107 >= v109 )
    {
      goto LABEL_161;
    }
  }
  v110[1] = v113 - 1;
LABEL_162:
  v54 = (*(_DWORD *)(v24 + 1304))-- == 1;
  if ( v54 )
  {
    ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v24);
    v153 = *(_QWORD *)(v24 + 1232);
    if ( *(_QWORD *)(v153 + 8) == v24 + 1232 )
    {
      v154 = *(_QWORD **)(v24 + 1240);
      if ( *v154 == v24 + 1232 )
      {
        *v154 = v153;
        *(_QWORD *)(v153 + 8) = v154;
        v155 = *(_QWORD *)(v24 + 1248);
        if ( *(_QWORD *)(v155 + 8) == v24 + 1248 )
        {
          v156 = *(_QWORD **)(v24 + 1256);
          if ( *v156 == v24 + 1248 )
          {
            *v156 = v155;
            *(_QWORD *)(v155 + 8) = v156;
            v157 = *(_QWORD *)(v24 + 1264);
            if ( *(_QWORD *)(v157 + 8) == v24 + 1264 )
            {
              v158 = *(_QWORD **)(v24 + 1272);
              if ( *v158 == v24 + 1264 )
              {
                *v158 = v157;
                *(_QWORD *)(v157 + 8) = v158;
                NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v24 + 1368));
                ndisIfFreeIfIndex(*(_DWORD *)(v24 + 4));
                v159 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v24 + 1432);
                --ndisInterfaceCount;
                NdisFreeRefCount(v159);
                v160 = *(void **)(v24 + 1424);
                *(_QWORD *)(v24 + 1432) = 0LL;
                if ( v160 )
                {
                  ExFreePoolWithTag(v160, 0);
                  *(_QWORD *)(v24 + 1424) = 0LL;
                }
                v161 = *(void **)(v24 + 1280);
                if ( v161 )
                {
                  ExFreePoolWithTag(v161, 0);
                  *(_QWORD *)(v24 + 1280) = 0LL;
                  *(_QWORD *)(v24 + 1288) = 0LL;
                }
                v162 = *(_KEVENT **)(v24 + 1384);
                if ( v162 )
                {
                  KeSetEvent(v162, 0, 0);
                }
                ExFreePoolWithTag((PVOID)v24, 0);
                goto LABEL_163;
              }
            }
          }
        }
      }
    }
LABEL_425:
    __fastfail(3u);
  }
LABEL_163:
  KeReleaseSpinLock(&ndisIfListLock, v91);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v216) = v25;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Bu,
      (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
      v2,
      v216);
  }
  KeLeaveCriticalRegion();
  return v25;
}
