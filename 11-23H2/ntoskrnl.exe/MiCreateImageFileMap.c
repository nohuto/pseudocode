/*
 * XREFs of MiCreateImageFileMap
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CcZeroEndOfLastPage
 *     EtwTraceKernelEvent
 *     ExFreePoolWithTag
 *     FsRtlGetFileSize
 *     IoIsDeviceEjectable
 *     MiAllocateEntireImageFileExtents
 *     MiBuildImageControlArea
 *     MiChargeCommit
 *     MiCopyHeaderIfResident
 *     MiCreateMdl
 *     MiDeleteFileExtentList
 *     MiDeleteImageCreationMdls
 *     MiEnableImageDirectMap
 *     MiFlushDataSection
 *     MiInitializeImageHeaderPage
 *     MiInitializeImageProtos
 *     MiLegacyImageArchitecture
 *     MiLogCreateImageFileMapFailure
 *     MiReadImageHeaders
 *     MiReturnCommit
 *     MiUpdateSystemProtoPtesTree
 *     MiVerifyImageHeader
 *     PsIsCurrentThreadPrefetching
 */

NTSTATUS __fastcall MiCreateImageFileMap(
        PFILE_OBJECT FileObject,
        __int64 a2,
        int a3,
        unsigned int a4,
        PVOID **a5,
        struct _MDL **a6,
        __int64 a7,
        __int128 *a8)
{
  unsigned int *v9; // r12
  NTSTATUS result; // eax
  unsigned __int64 v14; // rdi
  __int64 *v15; // r15
  struct _MDL *Mdl; // rax
  struct _MDL *v17; // r13
  int v18; // r14d
  struct _FILE_OBJECT *v19; // r14
  ULONG LowPart; // edx
  ULONG_PTR Information; // r9
  unsigned int *StartVa; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rax
  __int64 v25; // r14
  __int64 v26; // rdi
  unsigned __int64 v27; // r9
  __int64 v28; // r11
  unsigned int v29; // r9d
  __int128 v30; // xmm0
  unsigned int v31; // edx
  SIZE_T v32; // r14
  __int64 v33; // r8
  ULONG_PTR v34; // rcx
  unsigned int v35; // r10d
  __int64 v36; // r10
  PFILE_OBJECT v37; // rdi
  int v38; // eax
  __int64 v39; // r8
  char v40; // r14
  unsigned int v41; // eax
  __int64 v42; // r9
  __int16 v43; // si
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  __int64 v49; // rsi
  PVOID *v50; // rbx
  unsigned __int64 QuadPart; // rdx
  int v52; // eax
  SIZE_T v53; // rax
  unsigned __int64 v54; // rcx
  struct _MDL *v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edi
  __int64 v58; // rcx
  ULONG_PTR v59; // rdx
  __int64 v60; // rax
  bool v61; // zf
  __int128 *v62; // rax
  unsigned __int64 v63; // rdi
  struct _MDL *v64; // rax
  __int64 v65; // rcx
  unsigned __int64 v66; // rdx
  int v67; // eax
  __int64 DeviceObject; // rcx
  bool IsDeviceEjectable; // al
  __int64 v70; // r8
  __int64 v71; // r9
  unsigned __int64 v72; // rcx
  char v73; // [rsp+40h] [rbp-C0h]
  PVOID *P; // [rsp+50h] [rbp-B0h]
  unsigned int v76; // [rsp+58h] [rbp-A8h]
  unsigned int v77; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v80; // [rsp+78h] [rbp-88h] BYREF
  int v81; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v82; // [rsp+88h] [rbp-78h]
  PVOID v83; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v84; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v85; // [rsp+A8h] [rbp-58h]
  struct _IO_STATUS_BLOCK v86; // [rsp+B0h] [rbp-50h] BYREF
  struct _MDL *v87; // [rsp+C0h] [rbp-40h]
  __int128 v88; // [rsp+C8h] [rbp-38h] BYREF
  int v89; // [rsp+D8h] [rbp-28h]
  unsigned int *v90; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR Next; // [rsp+E8h] [rbp-18h]
  __int128 v92; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v93; // [rsp+100h] [rbp+0h]
  PVOID **v94; // [rsp+108h] [rbp+8h]
  struct _MDL **v95; // [rsp+110h] [rbp+10h]
  __int128 *v96; // [rsp+118h] [rbp+18h] BYREF
  int v97; // [rsp+120h] [rbp+20h]
  int v98; // [rsp+124h] [rbp+24h]

  v94 = a5;
  v9 = 0LL;
  v95 = a6;
  v96 = a8;
  v89 = 0;
  v88 = 0LL;
  v81 = 0;
  v86 = 0LL;
  FileSize.QuadPart = 0LL;
  v92 = 0LL;
  result = FsRtlGetFileSize(FileObject, &FileSize);
  if ( result >= 0 )
  {
    if ( FileSize.HighPart )
    {
      dword_140C658D0 = 34;
      return STATUS_INVALID_FILE_FOR_SECTION;
    }
    v87 = 0LL;
    v14 = 1LL;
    v82 = 0LL;
    v83 = 0LL;
    P = 0LL;
    v80 = 0LL;
    v15 = 0LL;
    Mdl = MiCreateMdl((_QWORD *)a2, a3, 0x1000uLL, 1);
    v17 = Mdl;
    if ( !Mdl )
    {
      dword_140C658D0 = 35;
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    Mdl->Process = 0LL;
    Next = (ULONG_PTR)Mdl[1].Next;
    CcZeroEndOfLastPage(FileObject);
    v18 = MiFlushDataSection((__int64)FileObject, &v81);
    if ( v18 == -1073741740 )
    {
      dword_140C658D0 = 36;
LABEL_86:
      v50 = 0LL;
LABEL_154:
      v49 = a2;
      goto LABEL_155;
    }
    v73 = 0;
    if ( v81 )
    {
      a4 |= 0x200000u;
    }
    if ( (a4 & 0x200080) != 0 )
    {
      v73 = 1;
      if ( PsIsCurrentThreadPrefetching() )
      {
        dword_140C658D0 = 37;
        v18 = -1073740749;
        goto LABEL_86;
      }
    }
    if ( (a4 & 0x10000) != 0 )
    {
      QuadPart = FileSize.QuadPart;
      if ( (a4 & 0x80000) != 0 )
      {
        QuadPart = 4096LL;
      }
      v52 = MiAllocateEntireImageFileExtents(FileObject, QuadPart, 0LL, &v80);
      v9 = v80;
      v18 = v52;
      if ( v52 < 0 )
      {
        dword_140C658D0 = 38;
        goto LABEL_94;
      }
      v19 = FileObject;
      goto LABEL_14;
    }
    v19 = FileObject;
    if ( (unsigned int)MiCopyHeaderIfResident((__int64)FileObject, Next) )
    {
      Information = 4096LL;
      v86.Information = 4096LL;
      goto LABEL_17;
    }
    if ( !v73 )
    {
      if ( (a4 & 0x20) != 0 )
      {
        LowPart = FileSize.LowPart;
      }
      else
      {
        if ( (a4 & 0x400) == 0 )
        {
          goto LABEL_14;
        }
        LowPart = FileSize.LowPart;
        if ( FileSize.LowPart > 0x20000 )
        {
          goto LABEL_14;
        }
      }
      if ( !FileObject->SectionObjectPointer->DataSectionObject )
      {
        v14 = ((unsigned __int64)LowPart + 4095) >> 12;
        if ( v14 > 1 )
        {
          v87 = MiCreateMdl((_QWORD *)a2, a3, v14 << 12, 0);
          if ( v87 )
          {
            MiDeleteImageCreationMdls(v17, 1);
            v17 = v87;
            v87->Process = 0LL;
          }
          else
          {
            v14 = 1LL;
          }
        }
      }
    }
LABEL_14:
    Information = v86.Information;
    if ( !v86.Information )
    {
      v18 = MiReadImageHeaders(v19, (char *)v9, (__int64)v17, &v86);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 40;
        goto LABEL_94;
      }
      Information = v86.Information;
      if ( v86.Information != v14 << 12 && v86.Information < 0x40 )
      {
        v18 = -1073741521;
        dword_140C658D0 = 41;
LABEL_94:
        v50 = 0LL;
        goto LABEL_154;
      }
    }
LABEL_17:
    if ( (v17->MdlFlags & 4) != 0 )
    {
      StartVa = (unsigned int *)v17->StartVa;
    }
    else
    {
      StartVa = (unsigned int *)v17->MappedSystemVa;
    }
    v84 = StartVa;
    if ( *(_WORD *)StartVa != 23117 )
    {
      v18 = -1073741521;
      goto LABEL_94;
    }
    v23 = StartVa[15];
    v76 = v23;
    if ( (int)v23 + 264 < (unsigned int)v23 )
    {
      v18 = -1073741520;
      dword_140C658D0 = 42;
      goto LABEL_94;
    }
    v24 = v23 + 264;
    v25 = (unsigned int)v23;
    if ( (unsigned __int64)(v23 + 264) > FileSize.QuadPart )
    {
      v18 = -1073741520;
      dword_140C658D0 = 43;
      goto LABEL_94;
    }
    if ( v24 > v14 << 12 )
    {
      v53 = 0x2000LL;
      v54 = (FileSize.QuadPart - ((unsigned int)v23 & 0xFFFFF000) + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v93 = (FileSize.QuadPart - (v25 & 0xFFFFFFFFFFFFF000uLL) + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v54 < 0x2000 )
      {
        v53 = v54;
      }
      v85 = v53;
      v55 = MiCreateMdl((_QWORD *)a2, a3, v53, 1);
      v56 = (__int64)v55;
      if ( !v55 )
      {
        v18 = -1073741670;
        dword_140C658D0 = 44;
        goto LABEL_94;
      }
      v55->Next = v17;
      v57 = v25 & 0xFFFFF000;
      v17 = v55;
      v55->Process = (struct _EPROCESS *)(((unsigned int)v25 & 0xFFFFF000) / 4096LL);
      if ( (a4 & 0x80000) != 0 )
      {
        v90 = 0LL;
        v18 = MiAllocateEntireImageFileExtents(FileObject, v93, v9, &v90);
        if ( v18 < 0 )
        {
          dword_140C658D0 = 128;
          goto LABEL_94;
        }
        v9 = v90;
        v56 = (__int64)v17;
        v80 = v90;
      }
      v18 = MiReadImageHeaders(FileObject, (char *)v9, v56, &v86);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 45;
        goto LABEL_94;
      }
      v58 = v76 & 0xFFF;
      if ( v86.Information != (unsigned int)v85 && v86.Information < v58 + 264 )
      {
        v18 = -1073741520;
        dword_140C658D0 = 46;
        goto LABEL_94;
      }
      v27 = v86.Information - v58;
      v85 = (SIZE_T)v17->MappedSystemVa + v58;
      v59 = v57 + v86.Information;
      v26 = v85;
      v86.Information = v59;
      StartVa = v84;
    }
    else
    {
      if ( v24 > Information )
      {
        v18 = -1073741520;
        dword_140C658D0 = 47;
        goto LABEL_94;
      }
      v26 = (__int64)StartVa + (unsigned int)v23;
      v27 = Information - (unsigned int)v23;
    }
    v18 = MiVerifyImageHeader(a7, v26, (__int64)StartVa, v27);
    if ( v18 )
    {
      v50 = 0LL;
      v82 = 0LL;
      if ( v18 < 0 )
      {
        goto LABEL_154;
      }
LABEL_56:
      if ( v9 )
      {
        MiDeleteFileExtentList(v9);
      }
      return v18;
    }
    v28 = a7;
    *(_DWORD *)v96 = v76;
    v29 = *(_DWORD *)(a7 + 16);
    if ( !((v29 >> 12) + ((v29 & 0xFFF) != 0)) )
    {
      v18 = -1073741701;
      dword_140C658D0 = 49;
      goto LABEL_94;
    }
    v30 = *(_OWORD *)(v26 + 4);
    v89 = *(_DWORD *)(v26 + 20);
    v31 = (unsigned __int16)v89 + 24;
    v88 = v30;
    if ( v76 + v31 + 40 * WORD1(v30) <= v76 )
    {
      v18 = -1073741701;
      dword_140C658D0 = 50;
      goto LABEL_94;
    }
    v32 = v31 + v76;
    v33 = 40LL * WORD1(v30);
    v34 = v33 + v32;
    v85 = v32;
    v35 = 40 * WORD1(v30) + v31 + v76;
    if ( *(unsigned int *)(a7 + 24) >= v33 + v32 )
    {
      v35 = *(_DWORD *)(a7 + 24);
    }
    v77 = v35;
    if ( v35 > v29 )
    {
      v18 = -1073741701;
      dword_140C658D0 = 48;
      goto LABEL_94;
    }
    if ( v34 > v86.Information )
    {
      v60 = ((_WORD)v26 + (_WORD)v31) & 0xFFF;
      v61 = v33 + v60 == 0;
      v62 = (__int128 *)(v33 + v60);
      v96 = v62;
      if ( v61 || (v63 = ((unsigned __int64)v62 + 4095) & 0xFFFFFFFFFFFFF000uLL, (unsigned __int64)v62 > v63) )
      {
        v18 = -1073741701;
        dword_140C658D0 = 51;
        goto LABEL_94;
      }
      v64 = MiCreateMdl((_QWORD *)a2, a3, ((unsigned __int64)v62 + 4095) & 0xFFFFFFFFFFFFF000uLL, 1);
      v65 = (__int64)v64;
      if ( !v64 )
      {
        v18 = -1073741670;
        dword_140C658D0 = 52;
        goto LABEL_94;
      }
      v64->Next = v17;
      v17 = v64;
      v64->Process = (struct _EPROCESS *)(v32 >> 12);
      if ( (a4 & 0x80000) != 0 )
      {
        v84 = 0LL;
        v66 = v63;
        v37 = FileObject;
        v18 = MiAllocateEntireImageFileExtents(FileObject, v66, v9, &v84);
        if ( v18 < 0 )
        {
          dword_140C658D0 = 129;
          goto LABEL_94;
        }
        v9 = v84;
        v65 = (__int64)v17;
        v80 = v84;
      }
      else
      {
        v37 = FileObject;
      }
      v18 = MiReadImageHeaders(v37, (char *)v9, v65, &v86);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 53;
        goto LABEL_94;
      }
      if ( v86.Information < (unsigned __int64)v96 )
      {
        v18 = -1073741701;
        dword_140C658D0 = 54;
        goto LABEL_94;
      }
      v28 = a7;
      v36 = (__int64)v17->MappedSystemVa + (v85 & 0xFFF);
    }
    else
    {
      v36 = v26 + v31;
      v37 = FileObject;
    }
    if ( *(_DWORD *)(v28 + 12) < 0x1000u )
    {
      if ( (a4 & 0x100000) != 0 )
      {
        v18 = -1073741701;
        MiLogCreateImageFileMapFailure(v34, (__int64)v37, *(_DWORD *)(v28 + 64), DWORD1(v88));
        if ( qword_140C37AD8 )
        {
          qword_140C37AD8(v37, *(unsigned int *)(a7 + 64), DWORD1(v88));
        }
        dword_140C658D0 = 55;
        goto LABEL_94;
      }
      if ( !MiLegacyImageArchitecture(v88) )
      {
        v18 = -1073741701;
        dword_140C658D0 = 56;
        goto LABEL_94;
      }
      a4 |= 0x400000u;
    }
    v38 = MiBuildImageControlArea(a3, v36, v28, (__int64)&v88, a4, (unsigned int *)&FileSize, (char ***)&v83);
    v15 = (__int64 *)v83;
    v18 = v38;
    if ( v38 >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v83 + 56LL) + 64LL) = v77;
      *((_WORD *)v15 + 30) ^= (*(_WORD *)a2 ^ *((_WORD *)v15 + 30)) & 0x3FF;
      if ( (a4 & 0x200) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)(*v15 + 56) + 51LL) |= 0x10u;
      }
      v39 = *v15;
      v40 = 0;
      P = (PVOID *)*v15;
      if ( v87 || v17->Next || (a4 & 0x410000) != 0 )
      {
        v42 = 1LL;
      }
      else
      {
        v41 = *(_DWORD *)(a7 + 24);
        v42 = 1LL;
        if ( v41 < 0x1000 )
        {
          if ( (v41 & 0x1FF) != 0 )
          {
            ++*(_QWORD *)(v39 + 16);
          }
          v40 = 1;
        }
      }
      v43 = HIWORD(v89);
      if ( !v73
        && (IoIsDeviceEjectable((__int64)v37->DeviceObject, (__int64)v37->DeviceObject)
         || (v43 & 0x400) != 0 && ((unsigned __int8)*(_DWORD *)(v44 + 52) & (unsigned __int8)v42) != 0
         || (v43 & 0x800) != 0 && (*(_DWORD *)(v44 + 52) & 0x10) != 0) )
      {
        v73 = v42;
      }
      v45 = *(_QWORD *)(v39 + 16);
      v82 = v45;
      if ( v45 )
      {
        v49 = a2;
        if ( !(unsigned int)MiChargeCommit(a2, v45, 0LL, v42) )
        {
          v50 = P;
          v82 = 0LL;
          v18 = -1073741523;
          dword_140C658D0 = 57;
LABEL_155:
          MiDeleteImageCreationMdls(v17, 1);
          v72 = v82;
          if ( v82 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 17848), -v82);
            MiReturnCommit(v49, v72, v70, v71);
            v15 = (__int64 *)v83;
            v9 = v80;
          }
          if ( v15 )
          {
            MiUpdateSystemProtoPtesTree((unsigned __int64 *)v15[12], 0);
            ExFreePoolWithTag(v50[8], 0);
            ExFreePoolWithTag(v50, 0);
            ExFreePoolWithTag(v15, 0);
          }
          goto LABEL_56;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 17848), v82);
        v15 = (__int64 *)v83;
        v43 = HIWORD(v89);
        v9 = v80;
      }
      v46 = *((_DWORD *)v15 + 14);
      if ( (a4 & 0x400000) == 0 && (v46 & 0x20000) != 0 && (*(_DWORD *)(a7 + 20) & 0x1000000) == 0 )
      {
        *((_DWORD *)v15 + 14) = v46 | 0x8000000;
      }
      if ( v87 )
      {
        MiInitializeImageProtos((__int64)v15, (__int64)v87);
      }
      if ( v40 )
      {
        MiInitializeImageHeaderPage(Next, *(unsigned int *)(a7 + 24));
      }
      v47 = a7;
      if ( *(_WORD *)(a7 + 48) == 267 )
      {
        *((_BYTE *)P + 14) |= 0x40u;
      }
      v48 = v73;
      if ( v73 )
      {
        v67 = *((_DWORD *)v15 + 14) | 0x800;
        *((_DWORD *)v15 + 14) = v67;
        if ( (a4 & 0x200080) != 0 )
        {
          *((_DWORD *)v15 + 14) = v67 | 0x40000;
        }
        if ( (PerfGlobalGroupMask & 4) != 0 )
        {
          DeviceObject = (__int64)v37->DeviceObject;
          *(_QWORD *)&v92 = v37->FsContext;
          WORD6(v92) = v43;
          DWORD2(v92) = *(_DWORD *)(DeviceObject + 52);
          IsDeviceEjectable = IoIsDeviceEjectable(DeviceObject, a7);
          v98 = 0;
          v97 = 16;
          HIWORD(v92) = (a4 >> 21) & 1 | (2 * ((2 * ((a4 >> 7) & 1)) | IsDeviceEjectable));
          v96 = &v92;
          EtwTraceKernelEvent((unsigned int)&v96, 1, 4, 617, 4200450);
          v47 = a7;
        }
        v48 = v73;
      }
      if ( (a4 & 0x10000) == 0 )
      {
        goto LABEL_55;
      }
      v18 = MiEnableImageDirectMap(v37, (__int64)v15, v47, (unsigned __int64)v9, (a4 >> 18) & 1, (a4 >> 19) & 1, v48);
      if ( v18 >= 0 )
      {
        v9 = 0LL;
        if ( (*((_BYTE *)v15 + 62) & 0xC) == 4 )
        {
          MiDeleteImageCreationMdls(v17, 1);
          v17 = 0LL;
        }
LABEL_55:
        v18 = 0;
        *v94 = P;
        *v95 = v17;
        goto LABEL_56;
      }
      dword_140C658D0 = 58;
    }
    v50 = P;
    goto LABEL_154;
  }
  dword_140C658D0 = 33;
  if ( result == STATUS_FILE_IS_A_DIRECTORY )
  {
    return STATUS_INVALID_FILE_FOR_SECTION;
  }
  return result;
}
