/*
 * XREFs of SepFilterToken
 * Callers:
 *     NtFilterToken
 *     SeFilterToken
 * Callees:
 *     AuthzBasepDuplicateSecurityAttributes
 *     DbgPrint
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySidAndAttributesArray
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlIsSandboxedToken
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SeCaptureSubjectContext
 *     SeIsSystemContext
 *     SepAddTokenLogonSession
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepModifyTokenPolicyCounter
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepRemoveDisabledGroupsAndPrivileges
 *     SepSetLogonSessionToken
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 *     SepSetTokenTrust
 *     SepSidInSidAndAttributes
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SepFilterToken(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        unsigned __int8 **a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8,
        PSID *a9,
        int a10,
        _QWORD *a11)
{
  PVOID *v13; // r14
  unsigned int v14; // esi
  PVOID *Pool2; // rax
  PVOID *v16; // rsi
  _ERESOURCE *v17; // r15
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // eax
  int v21; // r8d
  ULONG v22; // r13d
  signed int v23; // ebx
  int v24; // eax
  _QWORD *v25; // rbx
  _QWORD *v26; // rdx
  PVOID v27; // r15
  struct _KTHREAD *CurrentThread; // rax
  char *v29; // rbx
  _DWORD *v30; // rcx
  _DWORD *v31; // r14
  unsigned int v32; // eax
  int v33; // esi
  _DWORD *v34; // rcx
  _SID_AND_ATTRIBUTES *v35; // r14
  int v36; // eax
  unsigned int v37; // eax
  int v38; // r12d
  unsigned int v39; // ecx
  _SID_AND_ATTRIBUTES *v40; // r12
  ULONG v41; // r8d
  NTSTATUS v42; // eax
  __int64 v43; // r8
  unsigned int v44; // r13d
  _SID_AND_ATTRIBUTES *v45; // r14
  __int64 v46; // rax
  SIZE_T v47; // rdx
  size_t v48; // r14
  char *v49; // r12
  char v50; // al
  _DWORD *v51; // rcx
  PSID_AND_ATTRIBUTES *v52; // r13
  unsigned int v53; // r14d
  unsigned int v54; // r9d
  unsigned __int8 *v55; // rdx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  int v60; // eax
  _ERESOURCE *v61; // rcx
  char *v62; // rbx
  PVOID v63; // rcx
  KPROCESSOR_MODE v64; // di
  PSID *v66; // rbx
  char **v67; // rbx
  unsigned int v68; // edx
  PVOID *v69; // rcx
  bool v70; // zf
  ULONG v71; // eax
  __int64 v72; // rdx
  _KPROCESS *Process; // rcx
  void *v74; // rbx
  struct _KTHREAD *v75; // rax
  PERESOURCE *PrimaryToken; // rbx
  int v77; // edx
  PSID SidArea; // [rsp+28h] [rbp-E0h]
  __int64 v79; // [rsp+58h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A8h] BYREF
  ULONG SidAreaSize[2]; // [rsp+68h] [rbp-A0h] BYREF
  PSID RemainingSidArea; // [rsp+70h] [rbp-98h] BYREF
  __int64 v83; // [rsp+78h] [rbp-90h]
  PSID_AND_ATTRIBUTES *v84; // [rsp+80h] [rbp-88h]
  _DWORD *v85; // [rsp+88h] [rbp-80h]
  _QWORD *v86; // [rsp+90h] [rbp-78h]
  _QWORD *v87; // [rsp+98h] [rbp-70h]
  _QWORD *v88; // [rsp+A0h] [rbp-68h]
  _QWORD *v89; // [rsp+A8h] [rbp-60h]
  PSID_AND_ATTRIBUTES *v90; // [rsp+B0h] [rbp-58h]
  PSID_AND_ATTRIBUTES *v91; // [rsp+B8h] [rbp-50h]
  PSID_AND_ATTRIBUTES_HASH SidAttrHash; // [rsp+C0h] [rbp-48h]
  ULONG *v93; // [rsp+C8h] [rbp-40h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-38h] BYREF
  int v95; // [rsp+F0h] [rbp-18h]
  int v96; // [rsp+F4h] [rbp-14h]
  __int64 v97; // [rsp+F8h] [rbp-10h]
  __int64 v98; // [rsp+100h] [rbp-8h]
  int v99; // [rsp+108h] [rbp+0h]
  int v100; // [rsp+10Ch] [rbp+4h]
  __int128 v101; // [rsp+110h] [rbp+8h]
  struct _SECURITY_SUBJECT_CONTEXT Context; // [rsp+120h] [rbp+18h] BYREF

  Object = 0LL;
  v96 = 0;
  v100 = 0;
  LOBYTE(SidAreaSize[0]) = KeGetCurrentThread()->PreviousMode;
  v13 = 0LL;
  LOWORD(v79) = 0;
  LODWORD(v83) = a3 & 8;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(&Context, 0, sizeof(Context));
  if ( (a3 & 8) != 0 && (*(_DWORD *)(a1 + 200) & 0x58) != 0 )
  {
    return 3221225485LL;
  }
  v14 = 0;
  if ( a8 )
  {
    v66 = a9;
    while ( !RtlIsPackageSid(*v66) && !RtlIsCapabilitySid(*v66) )
    {
      ++v14;
      v66 += 2;
      if ( v14 >= a8 )
      {
        goto LABEL_3;
      }
    }
    return 3221225485LL;
  }
LABEL_3:
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[2] = Pool2 + 1;
  Pool2[1] = Pool2 + 1;
  Pool2[5] = Pool2 + 4;
  Pool2[4] = Pool2 + 4;
  *((_DWORD *)Pool2 + 6) = 0;
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    v13 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v13 )
    {
      v69 = v16;
      goto LABEL_87;
    }
  }
  v17 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v17 )
  {
    ExFreePoolWithTag(v16, 0);
    if ( !HIDWORD(NlsMbOemCodePageTag) )
    {
      return 3221225626LL;
    }
    v69 = v13;
LABEL_87:
    ExFreePoolWithTag(v69, 0);
    return 3221225626LL;
  }
  v18 = *(_DWORD *)(a1 + 132);
  v19 = v18 + a10;
  if ( v18 + a10 < v18 )
  {
    v23 = -1073741675;
LABEL_122:
    ExFreePoolWithTag(v17, 0);
    ExFreePoolWithTag(v16, 0);
    v70 = HIDWORD(NlsMbOemCodePageTag) == 0;
    goto LABEL_123;
  }
  v20 = v19 + 4;
  v21 = -1;
  v22 = -1;
  if ( v19 + 4 >= v19 )
  {
    v22 = v19 + 4;
  }
  v23 = v20 < v19 ? 0xC0000095 : 0;
  SidAreaSize[1] = v22;
  if ( v20 < v19 )
  {
    goto LABEL_122;
  }
  if ( v22 < 0xFFFFFB70 )
  {
    v21 = v22 + 1168;
  }
  v23 = v22 >= 0xFFFFFB70 ? 0xC0000095 : 0;
  if ( v22 + 1168 < 0x490 )
  {
    goto LABEL_122;
  }
  v24 = *(_DWORD *)(a1 + 136);
  v97 = 0LL;
  v99 = 0;
  v98 = 0LL;
  v95 = 48;
  v101 = 0LL;
  v23 = ObCreateObjectEx(a2, (POBJECT_TYPE)SeTokenObjectType, 0LL, a2, (__int64)SidArea, v21, v24, v21, &Object, 0LL);
  if ( v23 >= 0 )
  {
    v25 = Object;
    *((_QWORD *)Object + 6) = v17;
    ExInitializeResourceLite(v17);
    v26 = Object;
    v25[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    v27 = Object;
    v26[2] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    *((_BYTE *)v27 + 204) = 0;
    *((_QWORD *)v27 + 3) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)v27 = *(_OWORD *)a1;
    *((_DWORD *)v27 + 35) = 0;
    *((_DWORD *)v27 + 32) = 0;
    *((_DWORD *)v27 + 33) = v22;
    *((_QWORD *)v27 + 4) = *(_QWORD *)(a1 + 16);
    *((_DWORD *)v27 + 48) = *(_DWORD *)(a1 + 192);
    *((_DWORD *)v27 + 49) = *(_DWORD *)(a1 + 196);
    *((_QWORD *)v27 + 5) = *(_QWORD *)(a1 + 40);
    *((_QWORD *)v27 + 28) = *(_QWORD *)(a1 + 224);
    *((_QWORD *)v27 + 140) = 0LL;
    *((_QWORD *)v27 + 141) = 0LL;
    *((_QWORD *)v27 + 137) = 0LL;
    *((_QWORD *)v27 + 143) = v13;
    *((_DWORD *)v27 + 30) = 0;
    *((_QWORD *)v27 + 145) = 0LL;
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      v71 = RtlWalkFrameChain(v13 + 5, 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(*((_QWORD *)v27 + 143) + 40LL + 8LL * v71), 30 - v71, 1u);
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
    v29 = (char *)Object;
    v30 = Object;
    *((_DWORD *)Object + 34) = *(_DWORD *)(a1 + 136);
    v30[36] = *(_DWORD *)(a1 + 144);
    SepSetTokenSessionById((__int64)v30, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL);
    v31 = v29 + 200;
    *((_DWORD *)v27 + 30) = *(_DWORD *)(a1 + 120);
    v32 = *(_DWORD *)(a1 + 200) & 0xFFFFFBD7;
    v85 = v29 + 200;
    *((_DWORD *)v29 + 50) = v32;
    if ( (v32 & 0x1000000) != 0 )
    {
      _InterlockedIncrement(&SepLearningModeTokenCount);
      v29 = (char *)Object;
    }
    *(_OWORD *)(v29 + 88) = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(v29 + 104) = *(_OWORD *)(a1 + 104);
    *((_DWORD *)v29 + 52) = *(_DWORD *)(a1 + 208);
    *((_DWORD *)v29 + 53) = *(_DWORD *)(a1 + 212);
    *((_OWORD *)v29 + 4) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)v29 + 10) = *(_QWORD *)(a1 + 80);
    *((_QWORD *)v29 + 97) = v16;
    if ( v29[119] == 2 )
    {
      SepModifyTokenPolicyCounter((__int64)(v29 + 88), 1);
    }
    *((_QWORD *)v29 + 135) = 0LL;
    v87 = v29 + 1080;
    *((_QWORD *)v29 + 136) = 0LL;
    v88 = v29 + 1088;
    *((_QWORD *)v29 + 144) = 0LL;
    v89 = v29 + 1152;
    *((_QWORD *)v29 + 99) = 0LL;
    v91 = (PSID_AND_ATTRIBUTES *)(v29 + 792);
    *((_QWORD *)v29 + 98) = 0LL;
    v93 = (ULONG *)(v29 + 800);
    *((_DWORD *)v29 + 200) = 0;
    SidAttrHash = (PSID_AND_ATTRIBUTES_HASH)(v29 + 808);
    memset(v29 + 808, 0, 0x110uLL);
    *((_QWORD *)v29 + 22) = 0LL;
    *((_QWORD *)v29 + 138) = 0LL;
    *((_QWORD *)v29 + 139) = 0LL;
    *((_QWORD *)v29 + 142) = 0LL;
    v86 = v29 + 176;
    v33 = SepDuplicateLogonSessionReference((__int64)v29, a1);
    if ( v33 < 0 )
    {
      goto LABEL_93;
    }
    SepRefDerefLuidToIndexEntryIfNecessary(a1, 0);
    *((_QWORD *)v29 + 142) = *(_QWORD *)(a1 + 1136);
    v34 = *(_DWORD **)(a1 + 776);
    if ( *v34 )
    {
      v33 = AuthzBasepDuplicateSecurityAttributes((__int64)v34, *((_QWORD *)v29 + 97), 0);
      if ( v33 < 0 )
      {
        goto LABEL_93;
      }
    }
    if ( *(_QWORD *)(a1 + 1096) )
    {
      v33 = SepDuplicateTokenClaims(a1, (__int64)v29);
      if ( v33 < 0 )
      {
        goto LABEL_93;
      }
    }
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      **((_QWORD **)v27 + 143) = KeGetCurrentThread()[1].CycleTime;
      *(_QWORD *)(*((_QWORD *)v27 + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
      *(_DWORD *)(*((_QWORD *)v27 + 143) + 32LL) = 15;
      *(_DWORD *)(*((_QWORD *)v27 + 143) + 280LL) = 0;
      *(_DWORD *)(*((_QWORD *)v27 + 143) + 284LL) = 0;
      v72 = *((_QWORD *)v27 + 143);
      v29 = (char *)Object;
      Process = KeGetCurrentThread()->ApcState.Process;
      *(_QWORD *)(v72 + 16) = *(_QWORD *)&Process[1].ActiveProcessors.Count;
      *(_DWORD *)(v72 + 24) = Process[1].ActiveProcessors.Bitmap[0];
      *(_WORD *)(v72 + 28) = WORD2(Process[1].ActiveProcessors.StaticBitmap[0]);
      *(_BYTE *)(v72 + 30) = BYTE6(Process[1].ActiveProcessors.StaticBitmap[0]);
      SepAddTokenLogonSession((__int64)v29);
    }
    if ( (a3 & 2) != 0 )
    {
      v74 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x746C6644u);
      if ( (int)SeIsSystemContext(v74, &v79) >= 0 && (_BYTE)v79 )
      {
        *v31 |= 0x40u;
      }
      ObfDereferenceObject(v74);
      v29 = (char *)Object;
    }
    v35 = (_SID_AND_ATTRIBUTES *)(v29 + 1168);
    v36 = ((_BYTE)v29 - 112) & 7;
    if ( (((_BYTE)v29 - 112) & 7) != 0 )
    {
      v35 = (_SID_AND_ATTRIBUTES *)((char *)v35 + (unsigned int)(8 - v36));
      SidAreaSize[1] = v22 - (8 - v36);
    }
    v37 = *(_DWORD *)(a1 + 128);
    v38 = *(_DWORD *)(a1 + 124);
    v39 = a8;
    *((_QWORD *)v29 + 19) = v35;
    if ( v37 > a8 )
    {
      v39 = v37;
    }
    v90 = (PSID_AND_ATTRIBUTES *)(v29 + 152);
    v40 = &v35[v39 + v38];
    RemainingSidArea = v40;
    if ( SepTokenSidSharingEnabled )
    {
      v33 = SepDuplicateTokenUserAndGroups(a1, (__int64)v29);
      if ( v33 < 0 )
      {
        *((_QWORD *)v29 + 19) = 0LL;
        goto LABEL_93;
      }
    }
    else
    {
      v41 = SidAreaSize[1];
      *((_DWORD *)v29 + 31) = *(_DWORD *)(a1 + 124);
      v42 = RtlCopySidAndAttributesArray(
              *(_DWORD *)(a1 + 124),
              *(PSID_AND_ATTRIBUTES *)(a1 + 152),
              v41,
              v35,
              v40,
              &RemainingSidArea,
              &SidAreaSize[1]);
      v40 = (_SID_AND_ATTRIBUTES *)RemainingSidArea;
      v33 = v42;
    }
    v44 = 0;
    v45 = (_SID_AND_ATTRIBUTES *)((char *)v35 + (unsigned int)(16 * *(_DWORD *)(a1 + 124)));
    v84 = (PSID_AND_ATTRIBUTES *)(v29 + 160);
    *((_QWORD *)v29 + 20) = v45;
    if ( a8 )
    {
      v67 = (char **)a9;
      do
      {
        v68 = *(_DWORD *)(a1 + 128);
        if ( !v68 || SepSidInSidAndAttributes(*(unsigned __int8 ***)(a1 + 160), v68, v43, *v67) )
        {
          v33 = RtlCopySidAndAttributesArray(
                  1u,
                  (PSID_AND_ATTRIBUTES)&a9[2 * v44],
                  SidAreaSize[1],
                  v45,
                  v40,
                  &RemainingSidArea,
                  &SidAreaSize[1]);
          v40 = (_SID_AND_ATTRIBUTES *)RemainingSidArea;
          ++v45;
          (*v84)[(*((_DWORD *)v27 + 32))++].Attributes = 7;
        }
        ++v44;
        v67 += 2;
      }
      while ( v44 < a8 );
      v29 = (char *)Object;
    }
    v46 = *(_QWORD *)(a1 + 184);
    v47 = 4 * (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + 8;
    if ( v46 )
    {
      v47 = *(unsigned __int16 *)(v46 + 2) + (unsigned int)v47;
    }
    v48 = (unsigned int)v47;
    v49 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v47, 'dTeS');
    *v86 = v49;
    if ( !v49 )
    {
      v33 = -1073741670;
      goto LABEL_93;
    }
    if ( *(_DWORD *)(a1 + 128) && !*((_DWORD *)v27 + 32) )
    {
      v33 = -1073741811;
      goto LABEL_93;
    }
    v50 = 0;
    v51 = v85;
    v52 = v84;
    if ( *((_DWORD *)v27 + 32) )
    {
      *v85 |= 0x810u;
      v50 = 1;
    }
    else
    {
      *v84 = 0LL;
    }
    if ( (_DWORD)v83 )
    {
      *v51 |= 0x18u;
    }
    else if ( !v50 )
    {
      goto LABEL_40;
    }
    SepSetLogonSessionToken(a1);
LABEL_40:
    memmove(v49, *(const void **)(a1 + 176), v48);
    if ( *(_QWORD *)(a1 + 184) )
    {
      *((_QWORD *)v29 + 23) = &v49[*(_DWORD *)(a1 + 184) - *(_DWORD *)(a1 + 176)];
    }
    else
    {
      *((_QWORD *)v29 + 23) = 0LL;
    }
    v53 = *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 176);
    v54 = *(_DWORD *)(a1 + 800);
    if ( v54 )
    {
      v33 = SepSetTokenCapabilities((__int64)v29, *(void **)(a1 + 784), *(char **)(a1 + 792), v54);
    }
    if ( v33 >= 0 )
    {
      v55 = *(unsigned __int8 **)(a1 + 784);
      if ( !v55 || (v56 = SepSetTokenPackage((__int64)v29, v55), v56 >= 0) )
      {
        v57 = *(_QWORD *)(a1 + 1080);
        if ( v57 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v57 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v29 = (char *)Object;
          *v87 = *(_QWORD *)(a1 + 1080);
        }
        v58 = *(_QWORD *)(a1 + 1088);
        if ( v58 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v58 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v29 = (char *)Object;
          *v88 = *(_QWORD *)(a1 + 1088);
        }
        v59 = *(_QWORD *)(a1 + 1152);
        if ( v59 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v59 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v29 = (char *)Object;
          *v89 = *(_QWORD *)(a1 + 1152);
        }
        v60 = SepSetTokenTrust((__int64)v29, *(unsigned __int8 **)(a1 + 1104));
        v61 = *(_ERESOURCE **)(a1 + 48);
        v33 = v60;
        if ( v60 >= 0 )
        {
          ExReleaseResourceLite(v61);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v62 = (char *)Object;
          v63 = Object;
          *((_QWORD *)Object + 21) = &v49[v53];
          SepRemoveDisabledGroupsAndPrivileges((__int64)v63, a3, a4, a5, a6, a7);
          RtlSidHashInitialize(*v90, *((_DWORD *)v62 + 31), (PSID_AND_ATTRIBUTES_HASH)(v62 + 232));
          RtlSidHashInitialize(*v52, *((_DWORD *)v27 + 32), (PSID_AND_ATTRIBUTES_HASH)(v62 + 504));
          SeCaptureSubjectContext(&SubjectContext);
          v64 = SidAreaSize[0];
          Context.PrimaryToken = SubjectContext.PrimaryToken;
          if ( RtlIsSandboxedToken(&SubjectContext, SidAreaSize[0]) && RtlIsSandboxedToken(&Context, v64) )
          {
            v75 = KeGetCurrentThread();
            PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
            --v75->KernelApcDisable;
            ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
            v33 = SepNewTokenAsRestrictedAsProcessToken(Object, PrimaryToken, (_BYTE *)&v79 + 1);
            ExReleaseResourceLite(PrimaryToken[6]);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            if ( v33 < 0 || !BYTE1(v79) )
            {
              ObfDereferenceObject(Object);
              SeReleaseSubjectContext(&SubjectContext);
              return (unsigned int)v33;
            }
            v62 = (char *)Object;
          }
          SeReleaseSubjectContext(&SubjectContext);
          if ( *v91 )
          {
            RtlSidHashInitialize(*v91, *v93, SidAttrHash);
          }
          if ( HIDWORD(NlsMbOemCodePageTag) && SepTokenLeakMethodWatch == 15 )
          {
            if ( KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
            {
              *(_DWORD *)(*((_QWORD *)v27 + 143) + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
              v77 = *(_DWORD *)(*((_QWORD *)v27 + 143) + 280LL);
              if ( v77 >= SepTokenLeakBreakCount )
              {
                DbgPrint("\nToken number 0x%x = 0x%p\n", v77, Object);
                __debugbreak();
              }
            }
            v62 = (char *)Object;
          }
          *a11 = v62;
          return (unsigned int)v33;
        }
LABEL_94:
        ExReleaseResourceLite(v61);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        ObfDereferenceObject(Object);
        return (unsigned int)v33;
      }
      v33 = v56;
    }
LABEL_93:
    v61 = *(_ERESOURCE **)(a1 + 48);
    goto LABEL_94;
  }
  ExFreePoolWithTag(v17, 0);
  ExFreePoolWithTag(v16, 0);
  v70 = HIDWORD(NlsMbOemCodePageTag) == 0;
LABEL_123:
  if ( !v70 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)v23;
}
