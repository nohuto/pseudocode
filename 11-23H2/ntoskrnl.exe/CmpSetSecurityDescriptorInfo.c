/*
 * XREFs of CmpSetSecurityDescriptorInfo
 * Callers:
 *     CmpSetKeySecurity
 * Callees:
 *     CmAddLogForAction
 *     CmGetKCBCacheSecurity
 *     CmpAddSecurityCellToCache
 *     CmpAllocatePool
 *     CmpAssignSecurityToKcb
 *     CmpConstructNameWithStatus
 *     CmpFindMatchingDescriptorCell
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeTransientPoolWithTag
 *     CmpKeySecurityDecrementReferenceCount
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 *     CmpRemoveSecurityCellList
 *     CmpTraceSecurityChanging
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvMarkCellDirty
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 *     memmove
 *     RtlInitUnicodeString
 *     RtlLengthSecurityDescriptorStrict
 *     RtlpSetSecurityObject
 *     SeCheckForCriticalAceRemoval
 */

__int64 __fastcall CmpSetSecurityDescriptorInfo(
        __int64 a1,
        int *a2,
        void *a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 *SubjectSecurityContext)
{
  ULONG_PTR v11; // rdi
  __int64 v12; // r14
  unsigned int v13; // r12d
  bool v14; // zf
  __int64 CellPaged; // rax
  unsigned int v17; // r13d
  unsigned __int64 CellFlat; // rax
  unsigned int *v19; // r15
  int v20; // esi
  unsigned __int64 v21; // rbx
  struct _PRIVILEGE_SET *v22; // rax
  struct _PRIVILEGE_SET *Pool; // rax
  int v24; // eax
  __int64 *v25; // rsi
  int v26; // eax
  __int64 v27; // r14
  int v28; // r12d
  __int64 v29; // rax
  ULONG_PTR BugCheckParameter4; // r12
  __int64 v31; // rdx
  int *v32; // rax
  int *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  bool v36; // al
  ULONG_PTR v37; // r12
  __int64 v38; // rcx
  bool v39; // bl
  int v40; // eax
  ULONG_PTR v41; // rdx
  unsigned __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // r9
  bool v45; // r12
  __int64 v46; // rcx
  _DWORD *v47; // rdx
  unsigned __int64 v48; // [rsp+48h] [rbp-81h]
  unsigned int v49; // [rsp+50h] [rbp-79h]
  PVOID P; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v51[2]; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v52[2]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v53; // [rsp+70h] [rbp-59h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-51h]
  ULONG_PTR v55; // [rsp+80h] [rbp-49h] BYREF
  __int64 v56; // [rsp+88h] [rbp-41h]
  unsigned int v57[2]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v58[2]; // [rsp+98h] [rbp-31h] BYREF
  unsigned int v59; // [rsp+A0h] [rbp-29h]
  int *v60; // [rsp+A8h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+128h] [rbp+5Fh] BYREF
  __int64 AceRemoved; // [rsp+130h] [rbp+67h] BYREF

  AceRemoved = a4;
  NewDescriptor = a3;
  P = 0LL;
  v51[1] = 0;
  v52[1] = 0;
  v51[0] = -1;
  v52[0] = -1;
  v11 = *(_QWORD *)(a1 + 32);
  v12 = 0LL;
  v13 = *(_DWORD *)(a1 + 40);
  v57[0] = -1;
  v58[0] = -1;
  v57[1] = 0;
  v58[1] = 0;
  DestinationString = 0LL;
  v14 = (*(_BYTE *)(v11 + 140) & 1) == 0;
  v55 = 0LL;
  v49 = 0;
  v60 = 0LL;
  LOBYTE(AceRemoved) = 0;
  v48 = 0LL;
  v53 = 0LL;
  Privileges = 0LL;
  v59 = v13;
  if ( v14 )
  {
    CellPaged = HvpGetCellPaged(v11, v13, (__int64)v58);
  }
  else
  {
    CellPaged = HvpGetCellFlat(v11, v13, v58);
  }
  v56 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  CmpUpdateKeyNodeAccessBits(v11, CellPaged, v13);
  v17 = *(_DWORD *)CmGetKCBCacheSecurity(a1, a7);
  if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v11, v17, v51);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v11, v17, (__int64)v51);
  }
  v19 = (unsigned int *)CellFlat;
  if ( !CellFlat
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(CellFlat + 16), 0x36384D43u),
        (Privileges = Pool) == 0LL) )
  {
    v20 = -1073741670;
    goto LABEL_11;
  }
  memmove(Pool, v19 + 5, v19[4]);
  v24 = *a2;
  v25 = SubjectSecurityContext;
  if ( (v24 & 4) != 0 )
  {
    SeCheckForCriticalAceRemoval(
      Privileges,
      NewDescriptor,
      (PSECURITY_SUBJECT_CONTEXT)SubjectSecurityContext,
      (PBOOLEAN)&AceRemoved);
    if ( (_BYTE)AceRemoved )
    {
      NewDescriptor = 0LL;
      CmpConstructNameWithStatus(a1, &NewDescriptor);
      if ( NewDescriptor )
      {
        v20 = -1073741822;
        CmpFreeTransientPoolWithTag(NewDescriptor, 0x624E4D43u);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"<Unknown registry key>");
        v20 = -1073741822;
      }
      goto LABEL_11;
    }
  }
  P = Privileges;
  v20 = RtlpSetSecurityObject(0LL, *a2, (__int64)NewDescriptor, (__int64 *)&P, 0, a5, a6, v25);
  if ( v20 >= 0 )
  {
    v20 = CmpTraceSecurityChanging(a1, (__int64)Privileges, *a2, (__int64)NewDescriptor, (__int64)P);
    if ( v20 >= 0 )
    {
      v26 = RtlLengthSecurityDescriptorStrict((__int64)P);
      v27 = a7;
      LODWORD(NewDescriptor) = v26;
      if ( a7 )
      {
        v28 = 1;
      }
      else
      {
        v28 = v13 >> 31;
      }
      if ( a7 )
      {
        v20 = HvMarkCellDirty(v11, v17, 0);
        if ( v20 < 0 )
        {
          goto LABEL_43;
        }
        v29 = a8;
        *(_DWORD *)(a8 + 96) = -1;
        *(_QWORD *)(v29 + 88) = 0LL;
        *(_DWORD *)(v29 + 68) = 9;
        *(_BYTE *)(v29 + 100) = 0;
      }
      else
      {
        v20 = HvMarkCellDirty(v11, v59, 0);
        if ( v20 < 0 )
        {
          goto LABEL_43;
        }
        v20 = HvMarkCellDirty(v11, v17, 0);
        if ( v20 < 0 )
        {
          goto LABEL_43;
        }
      }
      if ( CmpFindMatchingDescriptorCell(v11, P, v28, &v55, &v60) )
      {
        BugCheckParameter4 = (unsigned int)v55;
        if ( (_DWORD)v55 == v17 )
        {
          if ( v27 )
          {
            v20 = CmpKeySecurityIncrementReferenceCount((__int64)v19, v11, v55, 0);
            if ( v20 >= 0 )
            {
              v31 = a8;
              v32 = v60;
              *(_DWORD *)(a8 + 96) = BugCheckParameter4;
              *(_QWORD *)(v31 + 88) = v32;
            }
          }
          else
          {
            *(_QWORD *)(v56 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(a1 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          goto LABEL_43;
        }
        v20 = HvMarkCellDirty(v11, (unsigned int)v55, 0);
        if ( v20 >= 0 )
        {
          if ( v27 )
          {
            v33 = v60;
            v34 = a8;
            *(_DWORD *)(a8 + 96) = *v60;
            *(_QWORD *)(v34 + 88) = v33;
            goto LABEL_52;
          }
          v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement(v19, v11, v17);
          if ( v20 >= 0 )
          {
LABEL_52:
            if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
            {
              v35 = HvpGetCellFlat(v11, (unsigned int)BugCheckParameter4, v52);
            }
            else
            {
              v35 = HvpGetCellPaged(v11, BugCheckParameter4, (__int64)v52);
            }
            v12 = v35;
            if ( !v35 )
            {
              if ( !a7 )
              {
                KeBugCheckEx(0x51u, 4uLL, 5uLL, v11, BugCheckParameter4);
              }
              goto LABEL_57;
            }
            v20 = CmpKeySecurityIncrementReferenceCount(v35, v11, BugCheckParameter4, 0);
            if ( v20 < 0 )
            {
              goto LABEL_44;
            }
            if ( !a7 )
            {
              v36 = CmpKeySecurityDecrementReferenceCount((__int64)v19, v11, v17);
              v14 = (*(_BYTE *)(v11 + 140) & 1) == 0;
              LOBYTE(NewDescriptor) = v36;
              if ( v14 )
              {
                HvpReleaseCellPaged(v11, v51);
              }
              else
              {
                HvpReleaseCellFlat(v11, (__int64)v51);
              }
              v19 = 0LL;
              if ( (_BYTE)NewDescriptor )
              {
                CmpRemoveSecurityCellList(v11, v17);
                HvFreeCell(v11, v17);
              }
              *(_DWORD *)(v56 + 44) = BugCheckParameter4;
            }
            v48 = 0LL;
            LODWORD(v37) = v17;
            if ( a7 )
            {
              v38 = a8;
LABEL_68:
              v49 = 0;
              v20 = CmAddLogForAction(v38, 1u);
              if ( v20 < 0 )
              {
                v39 = CmpKeySecurityDecrementReferenceCount(v12, v11, v17);
                if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v11, (__int64)v52);
                }
                else
                {
                  HvpReleaseCellPaged(v11, v52);
                }
                v12 = 0LL;
                v49 = 0;
                if ( v39 )
                {
                  CmpRemoveSecurityCellList(v11, (unsigned int)v37);
                  HvFreeCell(v11, (unsigned int)v37);
                  v49 = 0;
                }
              }
              goto LABEL_44;
            }
            goto LABEL_90;
          }
        }
      }
      else
      {
        v40 = RtlLengthSecurityDescriptorStrict((__int64)P);
        v20 = HvAllocateCell(v11, v40 + 20, v28, (_DWORD *)&v55 + 1, &v53, (__int64)v52);
        if ( v20 >= 0 )
        {
          v37 = HIDWORD(v55);
          v49 = HIDWORD(v55);
          if ( v27 )
          {
            v12 = v53;
            *(_DWORD *)(v53 + 8) = HIDWORD(v55);
            *(_DWORD *)(v12 + 4) = v37;
          }
          else
          {
            v20 = HvMarkCellDirty(v11, v19[1], 0);
            if ( v20 < 0 )
            {
              goto LABEL_43;
            }
            v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement(v19, v11, v17);
            if ( v20 < 0 )
            {
              goto LABEL_43;
            }
            v41 = v19[1];
            if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
            {
              v42 = HvpGetCellFlat(v11, v41, v57);
            }
            else
            {
              v42 = HvpGetCellPaged(v11, v41, (__int64)v57);
            }
            v12 = v53;
            v48 = v42;
            if ( !v42 )
            {
LABEL_57:
              v20 = -1073741670;
              goto LABEL_44;
            }
            *(_DWORD *)(v53 + 4) = v19[1];
            *(_DWORD *)(v12 + 8) = v17;
            v19[1] = v37;
            *(_DWORD *)(v42 + 8) = v37;
          }
          *(_WORD *)v12 = 27507;
          v43 = (unsigned int)NewDescriptor;
          *(_DWORD *)(v12 + 12) = 1;
          *(_DWORD *)(v12 + 16) = v43;
          memmove((void *)(v12 + 20), P, v43);
          v20 = CmpAddSecurityCellToCache(v11, (unsigned int)v37, 0, v44);
          if ( v20 < 0 )
          {
            v21 = v48;
            if ( !a7 )
            {
              v19[1] = *(_DWORD *)(v12 + 4);
              *(_DWORD *)(v48 + 8) = *(_DWORD *)(v12 + 8);
            }
LABEL_12:
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
            v22 = Privileges;
            if ( !Privileges )
            {
              goto LABEL_16;
            }
            goto LABEL_15;
          }
          if ( a7 )
          {
            LODWORD(NewDescriptor) = 0;
            if ( !CmpFindSecurityCellCacheIndex(v11, v37, &NewDescriptor) )
            {
              KeBugCheckEx(0x51u, 4uLL, 3uLL, a1, v37);
            }
            v38 = a8;
            v47 = *(_DWORD **)(*(_QWORD *)(v11 + 1888) + 16LL * (unsigned int)NewDescriptor + 8);
            *(_QWORD *)(a8 + 88) = v47;
            *(_DWORD *)(v38 + 96) = *v47;
            goto LABEL_68;
          }
          *(_DWORD *)(v56 + 44) = v37;
          v45 = CmpKeySecurityDecrementReferenceCount((__int64)v19, v11, v17);
          if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v11, (__int64)v51);
          }
          else
          {
            HvpReleaseCellPaged(v11, v51);
          }
          v19 = 0LL;
          if ( v45 )
          {
            CmpRemoveSecurityCellList(v11, v17);
            HvFreeCell(v11, v17);
          }
LABEL_90:
          v46 = v56;
          *(_QWORD *)(v56 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          ++*(_QWORD *)(a1 + 304);
          *(_QWORD *)(a1 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          CmpAssignSecurityToKcb(a1, *(unsigned int *)(v46 + 44), 0LL, 1, 0);
          v49 = 0;
          goto LABEL_44;
        }
      }
LABEL_43:
      v12 = v53;
LABEL_44:
      v21 = v48;
      goto LABEL_12;
    }
LABEL_11:
    v21 = 0LL;
    goto LABEL_12;
  }
  P = 0LL;
  v21 = 0LL;
  v22 = Privileges;
LABEL_15:
  CmSiFreeMemory(v22);
LABEL_16:
  if ( v49 )
  {
    HvFreeCell(v11, v49);
  }
  if ( v21 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v57);
    }
    else
    {
      HvpReleaseCellPaged(v11, v57);
    }
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v52);
    }
    else
    {
      HvpReleaseCellPaged(v11, v52);
    }
  }
  if ( v19 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v51);
    }
    else
    {
      HvpReleaseCellPaged(v11, v51);
    }
  }
  if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v11, (__int64)v58);
  }
  else
  {
    HvpReleaseCellPaged(v11, v58);
  }
  return (unsigned int)v20;
}
