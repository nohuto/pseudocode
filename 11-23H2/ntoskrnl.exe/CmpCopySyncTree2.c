/*
 * XREFs of CmpCopySyncTree2
 * Callers:
 *     CmpCopySyncTree
 * Callees:
 *     CmpAddSubKeyEx
 *     CmpCopyKeyPartial
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpInitializeKeyNameString
 *     CmpMarkKeyParentDirty
 *     CmpMergeKeyValues
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpCopySyncTree2(
        struct _PRIVILEGE_SET *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter3,
        __int16 a6,
        int a7)
{
  __int64 v7; // rdx
  struct _PRIVILEGE_SET *v8; // rdi
  unsigned int v10; // esi
  __int64 v11; // r13
  struct _PRIVILEGE_SET *v13; // r12
  ULONG_PTR PrivilegeCount; // rdx
  _DWORD *CellFlat; // rax
  unsigned int LowPart; // r8d
  int SubKeyByNumber; // edi
  unsigned int v18; // r14d
  ULONG_PTR v19; // rax
  __int64 v20; // r14
  ULONG_PTR v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // r13d
  unsigned __int64 v24; // rax
  char v25; // al
  int v26; // ecx
  bool v27; // zf
  char v28; // di
  char v29; // dl
  ULONG_PTR Control; // rdx
  _DWORD *CellPaged; // rax
  int v32; // ecx
  int v33; // edx
  __int64 v34; // rdx
  unsigned int v35; // esi
  _BYTE *v36; // r13
  PVOID Pool2; // rdi
  int v38; // r14d
  __int64 v39; // rcx
  int v40; // edx
  struct _PRIVILEGE_SET *v41; // rdi
  __int64 v42; // rax
  size_t v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rsi
  int v49; // eax
  ULONG_PTR v50; // rdx
  unsigned __int64 v51; // rax
  unsigned int v52; // ecx
  char v53; // si
  int v54; // edx
  __int64 v55; // rcx
  char Attributes; // al
  char v57; // al
  unsigned int v58; // r9d
  ULONG_PTR v59; // rdx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rdi
  unsigned __int64 v62; // rax
  unsigned __int16 v63; // cx
  unsigned int v64; // eax
  ULONG_PTR v65; // [rsp+30h] [rbp-99h]
  __int16 v66; // [rsp+38h] [rbp-91h]
  int v67; // [rsp+48h] [rbp-81h]
  _BYTE *Src; // [rsp+50h] [rbp-79h]
  int v69; // [rsp+58h] [rbp-71h]
  ULONG_PTR v70; // [rsp+5Ch] [rbp-6Dh] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+64h] [rbp-65h] BYREF
  int v72; // [rsp+6Ch] [rbp-5Dh]
  unsigned int v73[2]; // [rsp+70h] [rbp-59h] BYREF
  unsigned int v74[2]; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v75; // [rsp+80h] [rbp-49h]
  _DWORD *v76; // [rsp+88h] [rbp-41h]
  unsigned int v77[2]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v78[2]; // [rsp+98h] [rbp-31h] BYREF
  int v79; // [rsp+A0h] [rbp-29h]
  int v80; // [rsp+A4h] [rbp-25h]
  unsigned int v81[2]; // [rsp+A8h] [rbp-21h] BYREF
  unsigned int v82[2]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned int v83[2]; // [rsp+B8h] [rbp-11h] BYREF
  PVOID P; // [rsp+C0h] [rbp-9h]
  __m128i v85[4]; // [rsp+C8h] [rbp-1h] BYREF
  char v87; // [rsp+120h] [rbp+57h]
  bool v88; // [rsp+128h] [rbp+5Fh]

  P = 0LL;
  LODWORD(v7) = 0;
  BugCheckParameter4 = 0xFFFFFFFF00000000uLL;
  v8 = a1;
  v70 = 0x100000000LL;
  v74[1] = 0;
  v78[1] = 0;
  v77[1] = 0;
  v10 = -1;
  v72 = 0;
  v81[1] = 0;
  v67 = 0;
  v79 = a6 & 1;
  v87 = 0;
  v74[0] = -1;
  v85[0] = 0LL;
  v78[0] = -1;
  v77[0] = -1;
  Src = 0LL;
  v11 = 0LL;
  v81[0] = -1;
  v80 = -1;
  v88 = (unsigned int)(a7 - 1) <= 1;
  v73[0] = -1;
  v73[1] = 0;
  v75 = 0;
  v69 = -1;
  if ( (unsigned int)(a7 - 1) <= 1 )
  {
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nZmC');
    if ( !P )
    {
      return 3221225626LL;
    }
    LODWORD(v7) = 0;
  }
  while ( 2 )
  {
    v13 = &v8[(unsigned int)v7];
    v13->Privilege[0].Luid.LowPart = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v11 )
        {
          if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(a4, (__int64)v77);
          }
          else
          {
            HvpReleaseCellPaged(a4, v77);
          }
        }
        PrivilegeCount = v13->PrivilegeCount;
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          CellFlat = (_DWORD *)HvpGetCellFlat(a4, PrivilegeCount, v77);
        }
        else
        {
          CellFlat = (_DWORD *)HvpGetCellPaged(a4, PrivilegeCount, (__int64)v77);
        }
        LowPart = v13->Privilege[0].Luid.LowPart;
        v76 = CellFlat;
        v11 = (__int64)CellFlat;
        SubKeyByNumber = CmpFindSubKeyByNumber(a4, CellFlat, LowPart, &BugCheckParameter4);
        if ( SubKeyByNumber < 0 )
        {
          goto LABEL_154;
        }
        ++v13->Privilege[0].Luid.LowPart;
        v18 = BugCheckParameter4;
        if ( (_DWORD)BugCheckParameter4 == -1 )
        {
          v28 = v79;
          goto LABEL_48;
        }
        if ( (_BYTE)v79 || (BugCheckParameter4 & 0x80000000) == 0LL )
        {
          break;
        }
        v28 = 0;
LABEL_48:
        if ( v88 && a7 != 2 )
        {
          Control = v13->Control;
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            CellPaged = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, Control, (_DWORD *)&BugCheckParameter4 + 1);
          }
          else
          {
            CellPaged = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, Control, (__int64)&BugCheckParameter4 + 4);
          }
          if ( v28 )
          {
            v32 = *(_DWORD *)(v11 + 24);
          }
          else
          {
            v32 = 0;
          }
          if ( CellPaged[5] + CellPaged[6] > (unsigned int)(*(_DWORD *)(v11 + 20) + v32) )
          {
            CmpSyncSubKeysAfterDelete(a4, v11, BugCheckParameter3, CellPaged, P);
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&BugCheckParameter4 + 4);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&BugCheckParameter4 + 1);
          }
        }
        if ( (v13->Privilege[0].Attributes & 1) != 0 )
        {
          v69 = ++v10;
          if ( v10 < v75 )
          {
            v36 = Src;
          }
          else
          {
            v33 = 1;
            if ( v75 + 1 <= (v75 >> 1) + v75 )
            {
              v33 = v75 >> 1;
            }
            v34 = v75 + v33;
            v35 = v34;
            v36 = Src;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v34, '  MC');
            if ( !Pool2 )
            {
              SubKeyByNumber = -1073741670;
LABEL_150:
              v48 = 0LL;
              v20 = 0LL;
              goto LABEL_156;
            }
            memmove(Pool2, Src, 20LL * v75);
            if ( Src )
            {
              ExFreePoolWithTag(Src, 0);
            }
            v75 = v35;
            v36 = Pool2;
            v10 = v69;
            Src = Pool2;
          }
          v13->Privilege[0].Luid.LowPart = 0;
          v38 = HIDWORD(v70);
          v13->Privilege[0].Luid.HighPart ^= (v13->Privilege[0].Luid.HighPart ^ HIDWORD(v70)) & 7;
          LOBYTE(v13->Privilege[0].Attributes) &= ~1u;
          v39 = 5LL * v10;
          *(_OWORD *)&v36[4 * v39] = *(_OWORD *)&v13->PrivilegeCount;
          *(_DWORD *)&v36[4 * v39 + 16] = v13->Privilege[0].Attributes;
        }
        else
        {
          v36 = Src;
          v38 = HIDWORD(v70);
        }
        v40 = v67;
        if ( v67 )
        {
          v41 = a1;
        }
        else
        {
          if ( v10 == -1 )
          {
            if ( (a6 & 0x40) != 0 )
            {
              *(_DWORD *)(BugCheckParameter3 + 4760) = *(_DWORD *)(BugCheckParameter3 + 280);
            }
            SubKeyByNumber = 0;
            goto LABEL_150;
          }
          v41 = a1;
          v42 = v10--;
          v69 = v10;
          v43 = 20 * v42;
          if ( ((v36[12] ^ v36[20 * v42 + 12]) & 7) != 0 )
          {
            *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)v36;
            a1->Privilege[0].Attributes = *((_DWORD *)v36 + 4);
            memmove(v36, v36 + 20, v43);
          }
          else
          {
            *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)&v36[v43];
            a1->Privilege[0].Attributes = *(_DWORD *)&v36[v43 + 16];
          }
          if ( v38 == a1->Privilege[0].Luid.HighPart << 29 >> 29 )
          {
            v44 = *(_DWORD *)(BugCheckParameter3 + 280);
            v40 = 1;
            HIDWORD(v70) = v38 + 1;
            if ( v38 == 1 )
            {
              *(_DWORD *)(BugCheckParameter3 + 4752) = v44;
            }
            else
            {
              *(_DWORD *)(BugCheckParameter3 + 4756) = v44;
              v69 = v10;
            }
          }
          else
          {
            v69 = v10;
            v40 = 1;
            HIDWORD(v70) = v38;
          }
        }
        v11 = (__int64)v76;
        v45 = (unsigned int)(v40 - 1);
        v67 = v45;
        v13 = &v41[v45];
        if ( v87 && (_DWORD)v45 == v80 )
        {
          v88 = 1;
          v87 = 0;
        }
      }
      if ( !v88 )
      {
        goto LABEL_32;
      }
      v19 = (*(_BYTE *)(a4 + 140) & 1) != 0
          ? HvpGetCellFlat(a4, (unsigned int)BugCheckParameter4, v74)
          : HvpGetCellPaged(a4, BugCheckParameter4, (__int64)v74);
      v20 = v19;
      CmpInitializeKeyNameString(v19, (__int64)v85, P);
      v21 = v13->Control;
      v22 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
          ? HvpGetCellFlat(BugCheckParameter3, v21, v81)
          : HvpGetCellPaged(BugCheckParameter3, v21, (__int64)v81);
      LODWORD(v70) = 0;
      CmpFindSubKeyByNameWithStatus(BugCheckParameter3, v22, v85, &v70);
      v23 = v70;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v81);
      }
      if ( v23 != -1 )
      {
        break;
      }
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a4, (__int64)v74);
      }
      else
      {
        HvpReleaseCellPaged(a4, v74);
      }
      v18 = BugCheckParameter4;
      v11 = (__int64)v76;
      v87 = 1;
LABEL_32:
      if ( (a6 & 0x40) == 0 )
      {
        goto LABEL_121;
      }
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        v24 = HvpGetCellFlat(a4, v18, v73);
      }
      else
      {
        v24 = HvpGetCellPaged(a4, v18, (__int64)v73);
      }
      v25 = *(_BYTE *)(v24 + 12);
      if ( (v25 & 2) != 0 )
      {
        v26 = 1;
      }
      else
      {
        v26 = ((v25 & 1) == 0) | 2;
      }
      if ( v26 <= SHIDWORD(v70) )
      {
        v29 = *(_BYTE *)(a4 + 140) & 1;
        if ( v26 <= v13->Privilege[0].Luid.HighPart << 29 >> 29 )
        {
          v27 = v29 == 0;
          goto LABEL_44;
        }
        if ( v29 )
        {
          HvpReleaseCellFlat(a4, (__int64)v73);
        }
        else
        {
          HvpReleaseCellPaged(a4, v73);
        }
LABEL_121:
        SubKeyByNumber = CmpCopyKeyPartial(
                           a4,
                           v18,
                           BugCheckParameter3,
                           v13->Control,
                           a6 | 4u,
                           v65,
                           2u,
                           (unsigned int *)&v70);
        if ( SubKeyByNumber >= 0 )
        {
          v53 = 1;
          if ( (v13->Privilege[0].Attributes & 2) != 0 )
          {
            goto LABEL_125;
          }
          SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v13->Control, 0, 0);
          if ( SubKeyByNumber >= 0 )
          {
            LOBYTE(v13->Privilege[0].Attributes) |= 2u;
LABEL_125:
            v58 = *(_DWORD *)(v11 + 4 * ((unsigned __int64)v18 >> 31) + 20);
            v23 = v70;
            SubKeyByNumber = CmpAddSubKeyEx(BugCheckParameter3, v13->Control, v70, v58);
            if ( SubKeyByNumber >= 0 )
            {
              v59 = v13->Control;
              v83[0] = -1;
              v82[0] = -1;
              v83[1] = 0;
              v82[1] = 0;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                v60 = HvpGetCellFlat(BugCheckParameter3, v59, v83);
              }
              else
              {
                v60 = HvpGetCellPaged(BugCheckParameter3, v59, (__int64)v83);
              }
              v61 = v60;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                v62 = HvpGetCellFlat(BugCheckParameter3, v23, v82);
              }
              else
              {
                v62 = HvpGetCellPaged(BugCheckParameter3, v23, (__int64)v82);
              }
              v63 = 2 * *(_WORD *)(v62 + 72);
              if ( (*(_BYTE *)(v62 + 2) & 0x20) == 0 )
              {
                v63 = *(_WORD *)(v62 + 72);
              }
              if ( (unsigned __int16)*(_DWORD *)(v61 + 52) < (unsigned int)v63 )
              {
                *(_WORD *)(v61 + 52) = v63;
              }
              v64 = *(unsigned __int16 *)(v62 + 74);
              if ( *(_DWORD *)(v61 + 56) < v64 )
              {
                *(_DWORD *)(v61 + 56) = v64;
              }
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v82);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v82);
              }
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v83);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v83);
              }
              if ( !v88 || !v87 )
              {
                goto LABEL_115;
              }
              SubKeyByNumber = CmpMarkKeyParentDirty(BugCheckParameter3, v23);
              if ( SubKeyByNumber >= 0 )
              {
                v54 = v67;
                v80 = v67;
                v88 = 0;
                goto LABEL_116;
              }
            }
          }
        }
LABEL_154:
        v48 = 0LL;
        v20 = 0LL;
        goto LABEL_155;
      }
      LOBYTE(v13->Privilege[0].Attributes) |= 1u;
      v27 = (*(_BYTE *)(a4 + 140) & 1) == 0;
LABEL_44:
      if ( v27 )
      {
        HvpReleaseCellPaged(a4, v73);
      }
      else
      {
        HvpReleaseCellFlat(a4, (__int64)v73);
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v46 = HvpGetCellFlat(BugCheckParameter3, v23, v78);
    }
    else
    {
      v46 = HvpGetCellPaged(BugCheckParameter3, v23, (__int64)v78);
    }
    v48 = v46;
    if ( a7 != 2 && *(_QWORD *)(v46 + 4) >= *(_QWORD *)(v20 + 4) )
    {
      goto LABEL_108;
    }
    if ( (v13->Privilege[0].Attributes & 2) == 0 && *(_WORD *)(v20 + 74) > *(_WORD *)(v46 + 74) )
    {
      SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v13->Control, 0, 0);
      if ( SubKeyByNumber < 0 )
      {
        break;
      }
      LOBYTE(v13->Privilege[0].Attributes) |= 2u;
    }
    if ( a7 == 2 )
    {
      v49 = CmpMergeKeyValues(a4, v47, (_DWORD *)v20, BugCheckParameter3, v23, v48);
    }
    else
    {
      v49 = CmpSyncKeyValues(a4, v47, v20, BugCheckParameter3, v23, v48, v66);
    }
    SubKeyByNumber = v49;
    if ( v49 >= 0 )
    {
      v50 = v13->Control;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v51 = HvpGetCellFlat(BugCheckParameter3, v50, (_DWORD *)&BugCheckParameter4 + 1);
      }
      else
      {
        v51 = HvpGetCellPaged(BugCheckParameter3, v50, (__int64)&BugCheckParameter4 + 4);
      }
      v52 = *(unsigned __int16 *)(v48 + 74);
      if ( v52 > *(_DWORD *)(v51 + 56) )
      {
        *(_DWORD *)(v51 + 56) = v52;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&BugCheckParameter4 + 4);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&BugCheckParameter4 + 1);
      }
      *(_QWORD *)(v48 + 4) = *(_QWORD *)(v20 + 4);
LABEL_108:
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v78);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v78);
      }
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a4, (__int64)v74);
      }
      else
      {
        HvpReleaseCellPaged(a4, v74);
      }
      v18 = BugCheckParameter4;
      v53 = 0;
LABEL_115:
      v54 = v67;
LABEL_116:
      v7 = (unsigned int)(v54 + 1);
      v67 = v7;
      if ( (unsigned int)v7 < 0x200 )
      {
        v8 = a1;
        v55 = v7;
        Attributes = a1[v7].Privilege[0].Attributes;
        a1[v55].Privilege[0].Luid.HighPart &= 0xFFFFFFF8;
        v57 = (2 * v53) | Attributes & 0xFC;
        a1[v55].Control = v23;
        v10 = v69;
        v11 = (__int64)v76;
        LOBYTE(a1[v55].Privilege[0].Attributes) = v57;
        a1[v55].PrivilegeCount = v18;
        continue;
      }
      v20 = 0LL;
      SubKeyByNumber = -1073741670;
      v48 = 0LL;
    }
    break;
  }
LABEL_155:
  v36 = Src;
LABEL_156:
  if ( v76 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v77);
    }
    else
    {
      HvpReleaseCellPaged(a4, v77);
    }
  }
  if ( v20 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v74);
    }
    else
    {
      HvpReleaseCellPaged(a4, v74);
    }
  }
  if ( v48 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v78);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v78);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
  }
  return (unsigned int)SubKeyByNumber;
}
