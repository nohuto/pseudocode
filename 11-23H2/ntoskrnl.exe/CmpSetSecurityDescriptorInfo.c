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
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r14
  int v29; // r12d
  __int64 v30; // rax
  ULONG_PTR BugCheckParameter4; // r12
  __int64 v32; // rdx
  int *v33; // rax
  int *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r8
  bool v38; // al
  ULONG_PTR v39; // r12
  __int64 v40; // rcx
  bool v41; // bl
  int v42; // eax
  ULONG_PTR v43; // rdx
  unsigned __int64 v44; // rax
  unsigned int v45; // eax
  __int64 v46; // r9
  bool v47; // r12
  __int64 v48; // rcx
  _DWORD *v49; // rdx
  unsigned __int64 v50; // [rsp+48h] [rbp-81h]
  unsigned int v51; // [rsp+50h] [rbp-79h]
  PVOID P; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v53[2]; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v54[2]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v55; // [rsp+70h] [rbp-59h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-51h]
  ULONG_PTR v57; // [rsp+80h] [rbp-49h] BYREF
  __int64 v58; // [rsp+88h] [rbp-41h]
  unsigned int v59[2]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v60[2]; // [rsp+98h] [rbp-31h] BYREF
  unsigned int v61; // [rsp+A0h] [rbp-29h]
  int *v62; // [rsp+A8h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+128h] [rbp+5Fh] BYREF
  __int64 AceRemoved; // [rsp+130h] [rbp+67h] BYREF

  AceRemoved = a4;
  NewDescriptor = a3;
  P = 0LL;
  v53[1] = 0;
  v54[1] = 0;
  v53[0] = -1;
  v54[0] = -1;
  v11 = *(_QWORD *)(a1 + 32);
  v12 = 0LL;
  v13 = *(_DWORD *)(a1 + 40);
  v59[0] = -1;
  v60[0] = -1;
  v59[1] = 0;
  v60[1] = 0;
  DestinationString = 0LL;
  v14 = (*(_BYTE *)(v11 + 140) & 1) == 0;
  v57 = 0LL;
  v51 = 0;
  v62 = 0LL;
  LOBYTE(AceRemoved) = 0;
  v50 = 0LL;
  v55 = 0LL;
  Privileges = 0LL;
  v61 = v13;
  if ( v14 )
  {
    CellPaged = HvpGetCellPaged(v11, v13, (__int64)v60);
  }
  else
  {
    CellPaged = HvpGetCellFlat(v11, v13, v60);
  }
  v58 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  CmpUpdateKeyNodeAccessBits(v11, CellPaged, v13);
  v17 = *(_DWORD *)CmGetKCBCacheSecurity(a1, a7);
  if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v11, v17, v53);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v11, v17, (__int64)v53);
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
      CmpConstructNameWithStatus(a1, &NewDescriptor, v26);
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
    v20 = CmpTraceSecurityChanging(a1, (__int64)Privileges, (unsigned int)*a2, (__int64)NewDescriptor, (__int64)P);
    if ( v20 >= 0 )
    {
      v27 = RtlLengthSecurityDescriptorStrict((__int64)P);
      v28 = a7;
      LODWORD(NewDescriptor) = v27;
      if ( a7 )
      {
        v29 = 1;
      }
      else
      {
        v29 = v13 >> 31;
      }
      if ( a7 )
      {
        v20 = HvMarkCellDirty(v11, v17, 0);
        if ( v20 < 0 )
        {
          goto LABEL_43;
        }
        v30 = a8;
        *(_DWORD *)(a8 + 96) = -1;
        *(_QWORD *)(v30 + 88) = 0LL;
        *(_DWORD *)(v30 + 68) = 9;
        *(_BYTE *)(v30 + 100) = 0;
      }
      else
      {
        v20 = HvMarkCellDirty(v11, v61, 0);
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
      if ( CmpFindMatchingDescriptorCell(v11, P, v29, &v57, &v62) )
      {
        BugCheckParameter4 = (unsigned int)v57;
        if ( (_DWORD)v57 == v17 )
        {
          if ( v28 )
          {
            v20 = CmpKeySecurityIncrementReferenceCount((__int64)v19, v11, v57, 0);
            if ( v20 >= 0 )
            {
              v32 = a8;
              v33 = v62;
              *(_DWORD *)(a8 + 96) = BugCheckParameter4;
              *(_QWORD *)(v32 + 88) = v33;
            }
          }
          else
          {
            *(_QWORD *)(v58 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(a1 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          goto LABEL_43;
        }
        v20 = HvMarkCellDirty(v11, (unsigned int)v57, 0);
        if ( v20 >= 0 )
        {
          if ( v28 )
          {
            v34 = v62;
            v35 = a8;
            *(_DWORD *)(a8 + 96) = *v62;
            *(_QWORD *)(v35 + 88) = v34;
            goto LABEL_52;
          }
          v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement(v19, v11, v17);
          if ( v20 >= 0 )
          {
LABEL_52:
            if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
            {
              v36 = HvpGetCellFlat(v11, (unsigned int)BugCheckParameter4, v54);
            }
            else
            {
              v36 = HvpGetCellPaged(v11, BugCheckParameter4, (__int64)v54);
            }
            v12 = v36;
            if ( !v36 )
            {
              if ( !a7 )
              {
                KeBugCheckEx(0x51u, 4uLL, 5uLL, v11, BugCheckParameter4);
              }
              goto LABEL_57;
            }
            v20 = CmpKeySecurityIncrementReferenceCount(v36, v11, BugCheckParameter4, 0);
            if ( v20 < 0 )
            {
              goto LABEL_44;
            }
            if ( !a7 )
            {
              v38 = CmpKeySecurityDecrementReferenceCount((__int64)v19, v11, v17);
              v14 = (*(_BYTE *)(v11 + 140) & 1) == 0;
              LOBYTE(NewDescriptor) = v38;
              if ( v14 )
              {
                HvpReleaseCellPaged(v11, v53);
              }
              else
              {
                HvpReleaseCellFlat(v11, (__int64)v53);
              }
              v19 = 0LL;
              if ( (_BYTE)NewDescriptor )
              {
                CmpRemoveSecurityCellList(v11, v17);
                HvFreeCell(v11, v17);
              }
              *(_DWORD *)(v58 + 44) = BugCheckParameter4;
            }
            v50 = 0LL;
            LODWORD(v39) = v17;
            if ( a7 )
            {
              v40 = a8;
LABEL_68:
              v51 = 0;
              v20 = CmAddLogForAction(v40, 1u, v37);
              if ( v20 < 0 )
              {
                v41 = CmpKeySecurityDecrementReferenceCount(v12, v11, v17);
                if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v11, (__int64)v54);
                }
                else
                {
                  HvpReleaseCellPaged(v11, v54);
                }
                v12 = 0LL;
                v51 = 0;
                if ( v41 )
                {
                  CmpRemoveSecurityCellList(v11, (unsigned int)v39);
                  HvFreeCell(v11, (unsigned int)v39);
                  v51 = 0;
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
        v42 = RtlLengthSecurityDescriptorStrict((__int64)P);
        v20 = HvAllocateCell(v11, v42 + 20, v29, (_DWORD *)&v57 + 1, &v55, (__int64)v54);
        if ( v20 >= 0 )
        {
          v39 = HIDWORD(v57);
          v51 = HIDWORD(v57);
          if ( v28 )
          {
            v12 = v55;
            *(_DWORD *)(v55 + 8) = HIDWORD(v57);
            *(_DWORD *)(v12 + 4) = v39;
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
            v43 = v19[1];
            if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
            {
              v44 = HvpGetCellFlat(v11, v43, v59);
            }
            else
            {
              v44 = HvpGetCellPaged(v11, v43, (__int64)v59);
            }
            v12 = v55;
            v50 = v44;
            if ( !v44 )
            {
LABEL_57:
              v20 = -1073741670;
              goto LABEL_44;
            }
            *(_DWORD *)(v55 + 4) = v19[1];
            *(_DWORD *)(v12 + 8) = v17;
            v19[1] = v39;
            *(_DWORD *)(v44 + 8) = v39;
          }
          *(_WORD *)v12 = 27507;
          v45 = (unsigned int)NewDescriptor;
          *(_DWORD *)(v12 + 12) = 1;
          *(_DWORD *)(v12 + 16) = v45;
          memmove((void *)(v12 + 20), P, v45);
          v20 = CmpAddSecurityCellToCache(v11, (unsigned int)v39, 0, v46);
          if ( v20 < 0 )
          {
            v21 = v50;
            if ( !a7 )
            {
              v19[1] = *(_DWORD *)(v12 + 4);
              *(_DWORD *)(v50 + 8) = *(_DWORD *)(v12 + 8);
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
            if ( !CmpFindSecurityCellCacheIndex(v11, v39, &NewDescriptor) )
            {
              KeBugCheckEx(0x51u, 4uLL, 3uLL, a1, v39);
            }
            v40 = a8;
            v49 = *(_DWORD **)(*(_QWORD *)(v11 + 1888) + 16LL * (unsigned int)NewDescriptor + 8);
            *(_QWORD *)(a8 + 88) = v49;
            *(_DWORD *)(v40 + 96) = *v49;
            goto LABEL_68;
          }
          *(_DWORD *)(v58 + 44) = v39;
          v47 = CmpKeySecurityDecrementReferenceCount((__int64)v19, v11, v17);
          if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v11, (__int64)v53);
          }
          else
          {
            HvpReleaseCellPaged(v11, v53);
          }
          v19 = 0LL;
          if ( v47 )
          {
            CmpRemoveSecurityCellList(v11, v17);
            HvFreeCell(v11, v17);
          }
LABEL_90:
          v48 = v58;
          *(_QWORD *)(v58 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          ++*(_QWORD *)(a1 + 304);
          *(_QWORD *)(a1 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          CmpAssignSecurityToKcb(a1, *(unsigned int *)(v48 + 44), 0LL, 1, 0);
          v51 = 0;
          goto LABEL_44;
        }
      }
LABEL_43:
      v12 = v55;
LABEL_44:
      v21 = v50;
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
  if ( v51 )
  {
    HvFreeCell(v11, v51);
  }
  if ( v21 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v59);
    }
    else
    {
      HvpReleaseCellPaged(v11, v59);
    }
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v54);
    }
    else
    {
      HvpReleaseCellPaged(v11, v54);
    }
  }
  if ( v19 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)v53);
    }
    else
    {
      HvpReleaseCellPaged(v11, v53);
    }
  }
  if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v11, (__int64)v60);
  }
  else
  {
    HvpReleaseCellPaged(v11, v60);
  }
  return (unsigned int)v20;
}
