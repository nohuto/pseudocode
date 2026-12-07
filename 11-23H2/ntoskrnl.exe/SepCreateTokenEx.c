/*
 * XREFs of SepCreateTokenEx
 * Callers:
 *     NtCreateTokenEx
 *     SepCreateToken
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     memmove
 *     memset
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlEqualSid
 *     RtlIdentifierAuthoritySid
 *     RtlLengthRequiredSid
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SeCaptureObjectAttributeSecurityDescriptorPresent
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepAddTokenLogonSession
 *     SepFinalizeTokenAcls
 *     SepReferenceLogonSession
 *     SepSetTokenClaims
 *     SepSetTokenTrust
 *     SepSetTokenUserAndGroups
 */

__int64 __fastcall SepCreateTokenEx(
        HANDLE *a1,
        char a2,
        int a3,
        _QWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _SID_AND_ATTRIBUTES *a9,
        ULONG Count,
        _SID_AND_ATTRIBUTES *a11,
        unsigned int a12,
        unsigned int a13,
        _ERESOURCE *a14,
        PSID a15,
        void *a16,
        void *a17,
        _OWORD *a18,
        __int64 a19,
        __int64 a20,
        unsigned int a21,
        char *a22,
        _DWORD *a23,
        char a24)
{
  PSID_AND_ATTRIBUTES v24; // rdi
  PSID v27; // r15
  unsigned int v28; // r13d
  __int64 result; // rax
  PSID Sid; // r14
  unsigned int v31; // ebx
  unsigned int v32; // esi
  __int64 v33; // rax
  PSID v34; // rbx
  BOOLEAN v35; // al
  __int64 v36; // r10
  bool v37; // si
  int v38; // r11d
  bool v39; // r14
  ULONG Attributes; // eax
  int v41; // r9d
  ULONG v42; // r15d
  ULONG *p_Attributes; // r12
  ULONG v44; // ebx
  unsigned __int8 *v45; // rdi
  PSID_IDENTIFIER_AUTHORITY v46; // rax
  __int64 v47; // rdx
  int v48; // r9d
  int v49; // ecx
  int v50; // edx
  int v51; // r8d
  __int64 v52; // r8
  __int64 v53; // r15
  __int64 v54; // r11
  unsigned int v55; // r9d
  _DWORD *Pool2; // rax
  _DWORD *v57; // rsi
  _QWORD *v58; // rax
  PVOID v59; // rbx
  PERESOURCE v60; // rdi
  int v61; // ebx
  unsigned __int8 *v62; // rax
  ULONG v63; // eax
  unsigned int v64; // r14d
  ULONG v65; // r12d
  int v66; // eax
  int inserted; // ebx
  _QWORD *v68; // rbx
  char *v69; // rdi
  _QWORD *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  PVOID v73; // rax
  char *v74; // r15
  _DWORD *v75; // rcx
  int v76; // esi
  _SID_AND_ATTRIBUTES *v77; // rdx
  unsigned int v78; // r14d
  __int64 v79; // rcx
  char *v80; // rsi
  unsigned __int8 *v81; // r14
  ULONG v82; // ebx
  unsigned __int16 *v83; // rcx
  struct _LIST_ENTRY *v84; // rsi
  void *v85; // rcx
  BOOLEAN v86; // al
  BOOLEAN v87; // al
  void *v88; // rdx
  struct _LIST_ENTRY **p_Blink; // rdx
  unsigned __int64 v90; // r8
  int v91; // ecx
  int v92; // r9d
  BOOLEAN v93; // al
  _QWORD *v94; // rdi
  void *v95; // rcx
  __int64 v96; // rdx
  _KPROCESS *Process; // rcx
  ULONG v98; // eax
  int v99; // edx
  char v100; // [rsp+50h] [rbp-B0h]
  char v101; // [rsp+51h] [rbp-AFh] BYREF
  char v102; // [rsp+52h] [rbp-AEh]
  char v103; // [rsp+53h] [rbp-ADh]
  int v104; // [rsp+54h] [rbp-ACh]
  ULONG SidAreaSize; // [rsp+58h] [rbp-A8h] BYREF
  PERESOURCE Resource; // [rsp+60h] [rbp-A0h]
  unsigned int v107; // [rsp+68h] [rbp-98h]
  ULONG v108; // [rsp+6Ch] [rbp-94h]
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  PSID v110; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  PSID_AND_ATTRIBUTES Src; // [rsp+88h] [rbp-78h]
  PSID SidArea; // [rsp+90h] [rbp-70h] BYREF
  PSID Sid1; // [rsp+98h] [rbp-68h]
  int v115; // [rsp+A0h] [rbp-60h]
  int v116; // [rsp+A4h] [rbp-5Ch]
  __int64 v117; // [rsp+A8h] [rbp-58h]
  PHANDLE Handle; // [rsp+B0h] [rbp-50h]
  _QWORD *v119; // [rsp+B8h] [rbp-48h]
  __int64 v120; // [rsp+C0h] [rbp-40h]
  __int64 v121; // [rsp+C8h] [rbp-38h]
  __int64 v122; // [rsp+D0h] [rbp-30h]
  PSID_AND_ATTRIBUTES v123; // [rsp+D8h] [rbp-28h]
  void *v124; // [rsp+E0h] [rbp-20h]
  char *v125; // [rsp+E8h] [rbp-18h]
  __int64 v126; // [rsp+F0h] [rbp-10h]
  __int64 v127; // [rsp+F8h] [rbp-8h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v129[28]; // [rsp+1A0h] [rbp+A0h] BYREF

  v24 = a9;
  v27 = a15;
  v28 = Count;
  SidAreaSize = -1;
  v122 = a7;
  Resource = a14;
  Sid1 = a16;
  v124 = a17;
  v127 = a19;
  v126 = a20;
  v116 = a3;
  v103 = a2;
  Handle = a1;
  v125 = a22;
  v119 = a4;
  Src = a9;
  v123 = a11;
  v110 = a15;
  Object = 0LL;
  SidArea = 0LL;
  v104 = 0;
  memset(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset(v129, 0, sizeof(v129));
  v117 = 0LL;
  v100 = 0;
  v102 = 0;
  v101 = 0;
  P = 0LL;
  result = SeCaptureObjectAttributeSecurityDescriptorPresent((__int64)a4, a2, &v101);
  if ( (int)result >= 0 )
  {
    Sid = a9->Sid;
    v31 = 0;
    if ( Count )
    {
      do
      {
        v32 = v31;
        while ( v32 < v28 )
        {
          if ( !RtlEqualSid(Sid, a11[v32].Sid) || (a11[v32].Attributes & 0x20) != 0 )
          {
            ++v32;
          }
          else
          {
            a11[v32] = a11[--v28];
          }
        }
        v33 = v31++;
        Sid = a11[v33].Sid;
      }
      while ( v31 < v28 );
      v27 = v110;
      v24 = Src;
    }
    v34 = v24->Sid;
    v35 = RtlEqualSid(Sid1, v24->Sid);
    v36 = 0LL;
    v37 = v35 != 0;
    if ( v27 )
    {
      v93 = RtlEqualSid(v27, v34);
      v36 = 0LL;
      LOBYTE(v38) = 1;
      v39 = v93 != 0;
    }
    else
    {
      LOBYTE(v38) = 1;
      v39 = 1;
    }
    Attributes = v24->Attributes;
    if ( (Attributes & 0x10) != 0 )
    {
      if ( (Attributes & 6) != 0 )
      {
        return 3221225485LL;
      }
      v41 = 2048;
      v104 = 2048;
    }
    else
    {
      v41 = v104;
    }
    v108 = 0;
    if ( v28 )
    {
      v108 = 0;
      v42 = 1;
      p_Attributes = &a11->Attributes;
      while ( 1 )
      {
        v44 = *p_Attributes;
        v107 = v42;
        if ( ((unsigned __int8)v44 & (unsigned __int8)v38) != 0 )
        {
          v44 |= 6u;
          *p_Attributes = v44;
        }
        if ( (v44 & 0x10) != 0 )
        {
          if ( (v44 & 6) != 0 )
          {
            return 3221225485LL;
          }
          v104 = v41 | 0x800;
        }
        v45 = (unsigned __int8 *)*((_QWORD *)p_Attributes - 1);
        RtlIdentifierAuthoritySid(v45);
        v46 = RtlIdentifierAuthoritySid(SeUntrustedMandatorySid);
        v49 = *(_DWORD *)v46->Value - *(_DWORD *)v47;
        if ( *(_DWORD *)v46->Value == *(_DWORD *)v47 )
        {
          v49 = *(unsigned __int16 *)&v46->Value[4] - *(unsigned __int16 *)(v47 + 4);
        }
        if ( !v49 )
        {
          v50 = v45[1];
          if ( (_BYTE)v50 )
          {
            v51 = v45[1];
            if ( *(_DWORD *)&v45[4 * (v50 - 1) + 8] > 0x4000u )
            {
              return 3221226566LL;
            }
          }
          else
          {
            v51 = v36;
          }
          if ( (v44 & 0x40) != 0 )
          {
            if ( SidAreaSize != -1 )
            {
              return 3221225485LL;
            }
            SidAreaSize = v42;
            if ( !(_BYTE)v50 )
            {
              v100 = v36;
LABEL_33:
              v102 = v38;
              goto LABEL_21;
            }
            v52 = (unsigned int)(v51 - 1);
            if ( *(_DWORD *)&v45[4 * v52 + 8] >= 0x3000u )
            {
              v100 = v38;
              v92 = v48 | 0x2000;
            }
            else
            {
              v100 = v36;
              if ( *(_DWORD *)&v45[4 * v52 + 8] < 0x2000u )
              {
                goto LABEL_33;
              }
              v92 = v48 | 0x2000;
            }
            v104 = v92;
          }
        }
LABEL_21:
        if ( !v37 )
        {
          v86 = RtlEqualSid(Sid1, v45);
          v36 = 0LL;
          v38 = 1;
          v37 = v86 != 0;
        }
        if ( !v39 )
        {
          v87 = RtlEqualSid(v110, v45);
          v36 = 0LL;
          if ( v87 )
          {
            if ( (v44 & 8) == 0 )
            {
              return 3221225562LL;
            }
            v38 = 1;
            v108 = v42;
            v39 = 1;
          }
          else
          {
            v38 = 1;
          }
        }
        v42 += v38;
        p_Attributes += 4;
        if ( v107 >= v28 )
        {
          break;
        }
        v41 = v104;
      }
    }
    if ( !v37 )
    {
      return 3221225563LL;
    }
    if ( !v39 )
    {
      return 3221225562LL;
    }
    v120 = v36;
    v53 = v36;
    v121 = v36;
    v54 = v36;
    v55 = 0;
    if ( a13 )
    {
      p_Blink = &Resource->SystemResourcesList.Blink;
      while ( (*(_DWORD *)p_Blink & 0x7FFFFFF8) == 0 )
      {
        v90 = *((unsigned int *)p_Blink - 2);
        v91 = *(_DWORD *)p_Blink & 3;
        *(_DWORD *)p_Blink = v91;
        if ( (unsigned int)v90 > 0x24 )
        {
          return 3221225568LL;
        }
        if ( _bittest64(&v53, v90) )
        {
          return 3221225894LL;
        }
        v53 |= 1LL << v90;
        if ( (v91 & 2) != 0 )
        {
          _bittestandset64(&v54, (unsigned int)v90);
          v120 = v54;
        }
        if ( (v91 & 1) != 0 )
        {
          _bittestandset64(&v36, (unsigned int)v90);
          v121 = v36;
        }
        ++v55;
        p_Blink = (struct _LIST_ENTRY **)((char *)p_Blink + 12);
        if ( v55 >= a13 )
        {
          goto LABEL_37;
        }
      }
      return 3221225485LL;
    }
LABEL_37:
    if ( a23 && (*a23 & 0xFFFFFFFC) != 0 )
    {
      return 3221225485LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
    v57 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *Pool2 = 0;
    v58 = Pool2 + 2;
    v57[6] = 0;
    v58[1] = v58;
    *v58 = v58;
    *((_QWORD *)v57 + 5) = v57 + 8;
    *((_QWORD *)v57 + 4) = v57 + 8;
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      P = ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
      v59 = P;
      if ( !P )
      {
        v95 = v57;
        goto LABEL_119;
      }
    }
    else
    {
      v59 = 0LL;
    }
    v117 = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    Resource = (PERESOURCE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
    v60 = Resource;
    if ( Resource )
    {
      v61 = 16 * v28;
      LODWORD(v110) = 16 * v28;
      if ( SepTokenSidSharingEnabled )
      {
        v64 = (v61 + 23) & 0xFFFFFFF8;
        v107 = a12;
      }
      else
      {
        v62 = (unsigned __int8 *)Src->Sid;
        v107 = (a12 + 7) & 0xFFFFFFF8;
        v63 = RtlLengthRequiredSid(v62[1]);
        v60 = Resource;
        v64 = v61 + ((v63 + 3) & 0xFFFFFFFC) + ((a12 + 7) & 0xFFFFFFF8) + 16;
      }
      v65 = (RtlLengthRequiredSid(*((unsigned __int8 *)Sid1 + 1)) + 3) & 0xFFFFFFFC;
      if ( v124 )
      {
        v65 += (*((unsigned __int16 *)v124 + 1) + 3) & 0xFFFFFFFC;
      }
      v66 = 4096;
      if ( v65 >= 0x1000 )
      {
        v66 = v65;
      }
      v115 = v66;
      inserted = ObCreateObject(v103, SeTokenObjectType, (__int64)v119, 1u, 0, v64 + 1168, v64 + 1168 + v66, 0, &Object);
      if ( inserted < 0 )
      {
        ExFreePoolWithTag(v57, 0);
        if ( HIDWORD(NlsMbOemCodePageTag) )
        {
          ExFreePoolWithTag(P, 0);
        }
        ExFreePoolWithTag(v60, 0);
        return (unsigned int)inserted;
      }
      v68 = Object;
      *((_QWORD *)Object + 6) = v60;
      ExInitializeResourceLite(v60);
      v69 = (char *)Object;
      v68[2] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      *((_QWORD *)v69 + 4) = 0LL;
      v70 = (_QWORD *)v122;
      *((_QWORD *)v69 + 28) = 0LL;
      Resource = 0LL;
      *((_QWORD *)v69 + 3) = *v70;
      v71 = v117;
      v69[204] = 0;
      *((_QWORD *)v69 + 7) = v71;
      *((_QWORD *)v69 + 5) = *a8;
      *((_DWORD *)v69 + 48) = a5;
      *((_DWORD *)v69 + 49) = a6;
      LODWORD(v71) = v104;
      *(_OWORD *)v69 = *a18;
      *((_DWORD *)v69 + 50) = v71;
      LODWORD(v71) = v115;
      *((_DWORD *)v69 + 30) = 0;
      *((_QWORD *)v69 + 145) = 0LL;
      *((_DWORD *)v69 + 34) = v71;
      LODWORD(v71) = v108;
      *((_DWORD *)v69 + 35) = 0;
      *((_DWORD *)v69 + 36) = v71;
      *((_QWORD *)v69 + 23) = 0LL;
      *((_QWORD *)v69 + 140) = 0LL;
      *((_QWORD *)v69 + 141) = 0LL;
      *((_DWORD *)v69 + 33) = v64;
      Resource = (PERESOURCE)(v69 + 184);
      *((_DWORD *)v69 + 52) = SidAreaSize;
      v72 = v120;
      *((_DWORD *)v69 + 53) = 0;
      *((_QWORD *)v69 + 8) = v53;
      *((_QWORD *)v69 + 9) = v72;
      *((_QWORD *)v69 + 10) = v121;
      *((_DWORD *)v69 + 200) = 0;
      *((_QWORD *)v69 + 99) = 0LL;
      *((_QWORD *)v69 + 98) = 0LL;
      *((_QWORD *)v69 + 135) = 0LL;
      *((_QWORD *)v69 + 136) = 0LL;
      *((_QWORD *)v69 + 144) = 0LL;
      memset(v69 + 808, 0, 0x110uLL);
      v73 = P;
      v74 = v69 + 1144;
      *((_QWORD *)v69 + 138) = 0LL;
      *((_QWORD *)v69 + 139) = 0LL;
      *((_QWORD *)v69 + 142) = 0LL;
      *((_QWORD *)v69 + 143) = v73;
      if ( a23 )
      {
        *((_DWORD *)v69 + 53) = *a23;
      }
      if ( !v100 )
      {
        *((_QWORD *)v69 + 9) &= 0xFFFFFFEEDFE9F97BuLL;
        *((_QWORD *)v69 + 10) &= 0xFFFFFFEEDFE9F97BuLL;
      }
      if ( v102 == 1 )
      {
        *((_QWORD *)v69 + 9) &= 0x202800000uLL;
        *((_QWORD *)v69 + 10) &= 0x202800000uLL;
      }
      v75 = (_DWORD *)v122;
      v119 = v69 + 176;
      *(_OWORD *)(v69 + 88) = 0LL;
      *(_OWORD *)(v69 + 104) = 0LL;
      *((_QWORD *)v69 + 97) = v57;
      *((_QWORD *)v69 + 137) = 0LL;
      *((_QWORD *)v69 + 22) = 0LL;
      v76 = SepReferenceLogonSession(v75, (__int64 *)v69 + 27);
      if ( v76 < 0 )
      {
        *((_DWORD *)v69 + 50) |= 0x20u;
        *((_QWORD *)v69 + 27) = 0LL;
        ObfDereferenceObjectWithTag(v69, 'tlfD');
        return (unsigned int)v76;
      }
      if ( HIDWORD(NlsMbOemCodePageTag) )
      {
        **(_QWORD **)v74 = KeGetCurrentThread()[1].CycleTime;
        *(_QWORD *)(*(_QWORD *)v74 + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
        *(_DWORD *)(*(_QWORD *)v74 + 32LL) = 12;
        *(_DWORD *)(*(_QWORD *)v74 + 280LL) = 0;
        *(_DWORD *)(*(_QWORD *)v74 + 284LL) = 0;
        v96 = *(_QWORD *)v74;
        Process = KeGetCurrentThread()->ApcState.Process;
        *(_QWORD *)(v96 + 16) = *(_QWORD *)&Process[1].ActiveProcessors.Count;
        *(_DWORD *)(v96 + 24) = Process[1].ActiveProcessors.Bitmap[0];
        *(_WORD *)(v96 + 28) = WORD2(Process[1].ActiveProcessors.StaticBitmap[0]);
        *(_BYTE *)(v96 + 30) = BYTE6(Process[1].ActiveProcessors.StaticBitmap[0]);
        v98 = RtlWalkFrameChain((PVOID *)(*(_QWORD *)v74 + 40LL), 0x1Eu, 0);
        if ( KeGetCurrentIrql() < 2u )
        {
          RtlWalkFrameChain((PVOID *)(*(_QWORD *)v74 + 40LL + 8LL * v98), 30 - v98, 1u);
        }
        v69 = (char *)Object;
        SepAddTokenLogonSession((__int64)Object);
      }
      v77 = Src;
      if ( SepTokenSidSharingEnabled )
      {
        inserted = SepSetTokenUserAndGroups((__int64)v69, (__int64)Src, v28, (__int64)v123, v107);
        if ( inserted < 0 )
        {
          goto LABEL_70;
        }
      }
      else
      {
        v78 = v64 - (_DWORD)v110;
        *((_QWORD *)v69 + 19) = v69 + 1168;
        v79 = v28 + 1;
        *((_DWORD *)v69 + 31) = v79;
        SidArea = &v69[16 * v79 + 1168];
        SidAreaSize = v78 - 16;
        RtlCopySidAndAttributesArray(1u, v77, v78 - 16, (PSID_AND_ATTRIBUTES)v69 + 73, SidArea, &SidArea, &SidAreaSize);
        RtlCopySidAndAttributesArray(
          v28,
          v123,
          SidAreaSize,
          (PSID_AND_ATTRIBUTES)v69 + 74,
          SidArea,
          &SidArea,
          &SidAreaSize);
      }
      RtlSidHashInitialize(
        *((PSID_AND_ATTRIBUTES *)v69 + 19),
        *((_DWORD *)v69 + 31),
        (PSID_AND_ATTRIBUTES_HASH)(v69 + 232));
      *((_QWORD *)v69 + 20) = 0LL;
      *((_DWORD *)v69 + 32) = 0;
      v80 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v65, 'dTeS');
      *v119 = v80;
      if ( v80 )
      {
        v81 = (unsigned __int8 *)Sid1;
        *((_QWORD *)v69 + 21) = v80;
        v82 = RtlLengthRequiredSid(v81[1]);
        RtlCopySid(v82, v80, v81);
        v83 = (unsigned __int16 *)v124;
        v84 = (struct _LIST_ENTRY *)&v80[(v82 + 3) & 0xFFFFFFFC];
        if ( v124 )
        {
          v88 = v124;
          Resource->SystemResourcesList.Flink = v84;
          memmove(v84, v88, v83[1]);
        }
        inserted = SepSetTokenClaims((__int64)v69, v127, v126, a21, v125);
        if ( inserted >= 0 )
        {
          if ( !a24
            || (inserted = SepSetTokenTrust((__int64)v69, (unsigned __int8 *)SeProcTrustWinTcbSid), inserted >= 0) )
          {
            if ( HIDWORD(NlsMbOemCodePageTag) && SepTokenLeakMethodWatch == 12 )
            {
              if ( KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
              {
                *(_DWORD *)(*(_QWORD *)v74 + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
                v99 = *(_DWORD *)(*(_QWORD *)v74 + 280LL);
                if ( v99 >= SepTokenLeakBreakCount )
                {
                  DbgPrint("\nToken number 0x%x = 0x%p\n", v99, Object);
                  __debugbreak();
                }
              }
              v69 = (char *)Object;
            }
            if ( a24 )
            {
              v94 = Object;
              if ( KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[5] )
              {
                inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, 0LL);
              }
              if ( inserted < 0 )
              {
                *Handle = 0LL;
              }
              else
              {
                if ( !v101 )
                {
                  SepFinalizeTokenAcls(v94);
                }
                *Handle = v94;
              }
              return (unsigned int)inserted;
            }
            inserted = SeCreateAccessState(&PassedAccessState, v129, v116, (_DWORD *)SeTokenObjectType + 19);
            v85 = v69;
            if ( inserted < 0 )
            {
              goto LABEL_71;
            }
            inserted = ObInsertObject(v69, &PassedAccessState, 0, 1u, 0LL, Handle);
            SeDeleteAccessState((struct _SECURITY_SUBJECT_CONTEXT *)&PassedAccessState);
            if ( inserted < 0 )
            {
              return (unsigned int)inserted;
            }
            if ( !v101 )
            {
              SepFinalizeTokenAcls(v69);
            }
          }
        }
      }
      else
      {
        inserted = -1073741801;
      }
LABEL_70:
      v85 = v69;
LABEL_71:
      ObfDereferenceObjectWithTag(v85, 'tlfD');
      return (unsigned int)inserted;
    }
    ExFreePoolWithTag(v57, 0);
    if ( !HIDWORD(NlsMbOemCodePageTag) )
    {
      return 3221225626LL;
    }
    v95 = v59;
LABEL_119:
    ExFreePoolWithTag(v95, 0);
    return 3221225626LL;
  }
  return result;
}
