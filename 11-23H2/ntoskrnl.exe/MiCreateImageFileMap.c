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
  NTSTATUS v18; // r14d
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
  __int16 v42; // si
  __int64 v43; // rdx
  char v44; // r9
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
  struct _MDL *v56; // rcx
  unsigned int v57; // edi
  __int64 v58; // rcx
  ULONG_PTR v59; // rdx
  __int64 v60; // rax
  bool v61; // zf
  __int128 *v62; // rax
  unsigned __int64 v63; // rdi
  struct _MDL *v64; // rax
  struct _MDL *v65; // rcx
  unsigned __int64 v66; // rdx
  int v67; // eax
  struct _DEVICE_OBJECT *DeviceObject; // rcx
  bool IsDeviceEjectable; // al
  unsigned __int64 v70; // rcx
  char v71; // [rsp+40h] [rbp-C0h]
  PVOID *P; // [rsp+50h] [rbp-B0h]
  unsigned int v74; // [rsp+58h] [rbp-A8h]
  unsigned int v75; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v78; // [rsp+78h] [rbp-88h] BYREF
  int v79; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v80; // [rsp+88h] [rbp-78h]
  PVOID v81[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v82; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v83; // [rsp+A8h] [rbp-58h]
  struct _IO_STATUS_BLOCK v84; // [rsp+B0h] [rbp-50h] BYREF
  struct _MDL *v85; // [rsp+C0h] [rbp-40h]
  __int128 v86; // [rsp+C8h] [rbp-38h] BYREF
  int v87; // [rsp+D8h] [rbp-28h]
  unsigned int *v88; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR Next; // [rsp+E8h] [rbp-18h]
  __int128 v90; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v91; // [rsp+100h] [rbp+0h]
  PVOID **v92; // [rsp+108h] [rbp+8h]
  struct _MDL **v93; // [rsp+110h] [rbp+10h]
  __int128 *v94; // [rsp+118h] [rbp+18h] BYREF
  int v95; // [rsp+120h] [rbp+20h]
  int v96; // [rsp+124h] [rbp+24h]

  v92 = a5;
  v9 = 0LL;
  v93 = a6;
  v94 = a8;
  v87 = 0;
  v86 = 0LL;
  v79 = 0;
  v84 = 0LL;
  FileSize.QuadPart = 0LL;
  v90 = 0LL;
  result = FsRtlGetFileSize(FileObject, &FileSize);
  if ( result >= 0 )
  {
    if ( FileSize.HighPart )
    {
      dword_140C658D0 = 34;
      return STATUS_INVALID_FILE_FOR_SECTION;
    }
    v85 = 0LL;
    v14 = 1LL;
    v80 = 0LL;
    v81[0] = 0LL;
    P = 0LL;
    v78 = 0LL;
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
    v18 = MiFlushDataSection(FileObject, &v79);
    if ( v18 == STATUS_FILE_LOCK_CONFLICT )
    {
      dword_140C658D0 = 36;
LABEL_86:
      v50 = 0LL;
LABEL_154:
      v49 = a2;
      goto LABEL_155;
    }
    v71 = 0;
    if ( v79 )
    {
      a4 |= 0x200000u;
    }
    if ( (a4 & 0x200080) != 0 )
    {
      v71 = 1;
      if ( PsIsCurrentThreadPrefetching() )
      {
        dword_140C658D0 = 37;
        v18 = STATUS_ENCOUNTERED_WRITE_IN_PROGRESS;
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
      v52 = MiAllocateEntireImageFileExtents(FileObject, QuadPart, 0LL, &v78);
      v9 = v78;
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
    if ( (unsigned int)MiCopyHeaderIfResident(FileObject, Next) )
    {
      Information = 4096LL;
      v84.Information = 4096LL;
      goto LABEL_17;
    }
    if ( !v71 )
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
          v85 = MiCreateMdl((_QWORD *)a2, a3, v14 << 12, 0);
          if ( v85 )
          {
            MiDeleteImageCreationMdls(v17, 1);
            v17 = v85;
            v85->Process = 0LL;
          }
          else
          {
            v14 = 1LL;
          }
        }
      }
    }
LABEL_14:
    Information = v84.Information;
    if ( !v84.Information )
    {
      v18 = MiReadImageHeaders(v19, (char *)v9, v17, &v84);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 40;
        goto LABEL_94;
      }
      Information = v84.Information;
      if ( v84.Information != v14 << 12 && v84.Information < 0x40 )
      {
        v18 = STATUS_INVALID_IMAGE_NOT_MZ;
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
    v82 = StartVa;
    if ( *(_WORD *)StartVa != 23117 )
    {
      v18 = STATUS_INVALID_IMAGE_NOT_MZ;
      goto LABEL_94;
    }
    v23 = StartVa[15];
    v74 = v23;
    if ( (int)v23 + 264 < (unsigned int)v23 )
    {
      v18 = STATUS_INVALID_IMAGE_PROTECT;
      dword_140C658D0 = 42;
      goto LABEL_94;
    }
    v24 = v23 + 264;
    v25 = (unsigned int)v23;
    if ( (unsigned __int64)(v23 + 264) > FileSize.QuadPart )
    {
      v18 = STATUS_INVALID_IMAGE_PROTECT;
      dword_140C658D0 = 43;
      goto LABEL_94;
    }
    if ( v24 > v14 << 12 )
    {
      v53 = 0x2000LL;
      v54 = (FileSize.QuadPart - ((unsigned int)v23 & 0xFFFFF000) + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v91 = (FileSize.QuadPart - (v25 & 0xFFFFFFFFFFFFF000uLL) + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v54 < 0x2000 )
      {
        v53 = v54;
      }
      v83 = v53;
      v55 = MiCreateMdl((_QWORD *)a2, a3, v53, 1);
      v56 = v55;
      if ( !v55 )
      {
        v18 = STATUS_INSUFFICIENT_RESOURCES;
        dword_140C658D0 = 44;
        goto LABEL_94;
      }
      v55->Next = v17;
      v57 = v25 & 0xFFFFF000;
      v17 = v55;
      v55->Process = (struct _EPROCESS *)(((unsigned int)v25 & 0xFFFFF000) / 4096LL);
      if ( (a4 & 0x80000) != 0 )
      {
        v88 = 0LL;
        v18 = MiAllocateEntireImageFileExtents(FileObject, v91, v9, &v88);
        if ( v18 < 0 )
        {
          dword_140C658D0 = 128;
          goto LABEL_94;
        }
        v9 = v88;
        v56 = v17;
        v78 = v88;
      }
      v18 = MiReadImageHeaders(FileObject, (char *)v9, v56, &v84);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 45;
        goto LABEL_94;
      }
      v58 = v74 & 0xFFF;
      if ( v84.Information != (unsigned int)v83 && v84.Information < v58 + 264 )
      {
        v18 = STATUS_INVALID_IMAGE_PROTECT;
        dword_140C658D0 = 46;
        goto LABEL_94;
      }
      v27 = v84.Information - v58;
      v83 = (SIZE_T)v17->MappedSystemVa + v58;
      v59 = v57 + v84.Information;
      v26 = v83;
      v84.Information = v59;
      StartVa = v82;
    }
    else
    {
      if ( v24 > Information )
      {
        v18 = STATUS_INVALID_IMAGE_PROTECT;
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
      v80 = 0LL;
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
    *(_DWORD *)v94 = v74;
    v29 = *(_DWORD *)(a7 + 16);
    if ( !((v29 >> 12) + ((v29 & 0xFFF) != 0)) )
    {
      v18 = STATUS_INVALID_IMAGE_FORMAT;
      dword_140C658D0 = 49;
      goto LABEL_94;
    }
    v30 = *(_OWORD *)(v26 + 4);
    v87 = *(_DWORD *)(v26 + 20);
    v31 = (unsigned __int16)v87 + 24;
    v86 = v30;
    if ( v74 + v31 + 40 * WORD1(v30) <= v74 )
    {
      v18 = STATUS_INVALID_IMAGE_FORMAT;
      dword_140C658D0 = 50;
      goto LABEL_94;
    }
    v32 = v31 + v74;
    v33 = 40LL * WORD1(v30);
    v34 = v33 + v32;
    v83 = v32;
    v35 = 40 * WORD1(v30) + v31 + v74;
    if ( *(unsigned int *)(a7 + 24) >= v33 + v32 )
    {
      v35 = *(_DWORD *)(a7 + 24);
    }
    v75 = v35;
    if ( v35 > v29 )
    {
      v18 = STATUS_INVALID_IMAGE_FORMAT;
      dword_140C658D0 = 48;
      goto LABEL_94;
    }
    if ( v34 > v84.Information )
    {
      v60 = ((_WORD)v26 + (_WORD)v31) & 0xFFF;
      v61 = v33 + v60 == 0;
      v62 = (__int128 *)(v33 + v60);
      v94 = v62;
      if ( v61 || (v63 = ((unsigned __int64)v62 + 4095) & 0xFFFFFFFFFFFFF000uLL, (unsigned __int64)v62 > v63) )
      {
        v18 = STATUS_INVALID_IMAGE_FORMAT;
        dword_140C658D0 = 51;
        goto LABEL_94;
      }
      v64 = MiCreateMdl((_QWORD *)a2, a3, ((unsigned __int64)v62 + 4095) & 0xFFFFFFFFFFFFF000uLL, 1);
      v65 = v64;
      if ( !v64 )
      {
        v18 = STATUS_INSUFFICIENT_RESOURCES;
        dword_140C658D0 = 52;
        goto LABEL_94;
      }
      v64->Next = v17;
      v17 = v64;
      v64->Process = (struct _EPROCESS *)(v32 >> 12);
      if ( (a4 & 0x80000) != 0 )
      {
        v82 = 0LL;
        v66 = v63;
        v37 = FileObject;
        v18 = MiAllocateEntireImageFileExtents(FileObject, v66, v9, &v82);
        if ( v18 < 0 )
        {
          dword_140C658D0 = 129;
          goto LABEL_94;
        }
        v9 = v82;
        v65 = v17;
        v78 = v82;
      }
      else
      {
        v37 = FileObject;
      }
      v18 = MiReadImageHeaders(v37, (char *)v9, v65, &v84);
      if ( v18 < 0 )
      {
        dword_140C658D0 = 53;
        goto LABEL_94;
      }
      if ( v84.Information < (unsigned __int64)v94 )
      {
        v18 = STATUS_INVALID_IMAGE_FORMAT;
        dword_140C658D0 = 54;
        goto LABEL_94;
      }
      v28 = a7;
      v36 = (__int64)v17->MappedSystemVa + (v83 & 0xFFF);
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
        v18 = STATUS_INVALID_IMAGE_FORMAT;
        MiLogCreateImageFileMapFailure(v34, (__int64)v37, *(_DWORD *)(v28 + 64));
        if ( qword_140C37AD8 )
        {
          qword_140C37AD8(v37, *(unsigned int *)(a7 + 64), DWORD1(v86));
        }
        dword_140C658D0 = 55;
        goto LABEL_94;
      }
      if ( !MiLegacyImageArchitecture(v86) )
      {
        v18 = STATUS_INVALID_IMAGE_FORMAT;
        dword_140C658D0 = 56;
        goto LABEL_94;
      }
      a4 |= 0x400000u;
    }
    v38 = MiBuildImageControlArea(a3, v36, v28, (__int64)&v86, a4, (unsigned int *)&FileSize, v81);
    v15 = (__int64 *)v81[0];
    v18 = v38;
    if ( v38 >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v81[0] + 56LL) + 64LL) = v75;
      *((_WORD *)v15 + 30) ^= (*(_WORD *)a2 ^ *((_WORD *)v15 + 30)) & 0x3FF;
      if ( (a4 & 0x200) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)(*v15 + 56) + 51LL) |= 0x10u;
      }
      v39 = *v15;
      v40 = 0;
      P = (PVOID *)*v15;
      if ( !v85 && !v17->Next && (a4 & 0x410000) == 0 )
      {
        v41 = *(_DWORD *)(a7 + 24);
        if ( v41 < 0x1000 )
        {
          if ( (v41 & 0x1FF) != 0 )
          {
            ++*(_QWORD *)(v39 + 16);
          }
          v40 = 1;
        }
      }
      v42 = HIWORD(v87);
      if ( !v71
        && (IoIsDeviceEjectable(v37->DeviceObject)
         || (v42 & 0x400) != 0 && ((unsigned __int8)*(_DWORD *)(v43 + 52) & (unsigned __int8)v44) != 0
         || (v42 & 0x800) != 0 && (*(_DWORD *)(v43 + 52) & 0x10) != 0) )
      {
        v71 = v44;
      }
      v45 = *(_QWORD *)(v39 + 16);
      v80 = v45;
      if ( v45 )
      {
        v49 = a2;
        if ( !(unsigned int)MiChargeCommit(a2, v45, 0) )
        {
          v50 = P;
          v80 = 0LL;
          v18 = STATUS_COMMITMENT_LIMIT;
          dword_140C658D0 = 57;
LABEL_155:
          MiDeleteImageCreationMdls(v17, 1);
          v70 = v80;
          if ( v80 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 17848), -v80);
            MiReturnCommit(v49, v70);
            v15 = (__int64 *)v81[0];
            v9 = v78;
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
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 17848), v80);
        v15 = (__int64 *)v81[0];
        v42 = HIWORD(v87);
        v9 = v78;
      }
      v46 = *((_DWORD *)v15 + 14);
      if ( (a4 & 0x400000) == 0 && (v46 & 0x20000) != 0 && (*(_DWORD *)(a7 + 20) & 0x1000000) == 0 )
      {
        *((_DWORD *)v15 + 14) = v46 | 0x8000000;
      }
      if ( v85 )
      {
        MiInitializeImageProtos((__int64)v15, v85);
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
      v48 = v71;
      if ( v71 )
      {
        v67 = *((_DWORD *)v15 + 14) | 0x800;
        *((_DWORD *)v15 + 14) = v67;
        if ( (a4 & 0x200080) != 0 )
        {
          *((_DWORD *)v15 + 14) = v67 | 0x40000;
        }
        if ( (PerfGlobalGroupMask[0] & 4) != 0 )
        {
          DeviceObject = v37->DeviceObject;
          *(_QWORD *)&v90 = v37->FsContext;
          WORD6(v90) = v42;
          DWORD2(v90) = DeviceObject->Characteristics;
          IsDeviceEjectable = IoIsDeviceEjectable(DeviceObject);
          v96 = 0;
          v95 = 16;
          HIWORD(v90) = (a4 >> 21) & 1 | (2 * ((2 * ((a4 >> 7) & 1)) | IsDeviceEjectable));
          v94 = &v90;
          EtwTraceKernelEvent((__int64)&v94, 1u, 4u, 617, 4200450);
          v47 = a7;
        }
        v48 = v71;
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
        *v92 = P;
        *v93 = v17;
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
