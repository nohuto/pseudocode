/*
 * XREFs of MmLoadSystemImageEx
 * Callers:
 *     IopLoadCrashdmpImage
 *     IopLoadCrashdumpDriver
 *     MiApplyHotPatchToLoadedDriver
 *     MiLoadImportDll
 *     MiMapAndApplyPatchInSession
 *     MmLoadSystemImage
 *     NtSetSystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     IoIsDeviceEjectable
 *     KasanDriverLoadImage
 *     KseDriverLoadImage
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiApplyRequiredSessionDriverHotPatches
 *     MiBackSingleImageWithPagefile
 *     MiCheckPurgeAndUpMapCount
 *     MiCompactServiceTable
 *     MiConstructLoaderEntry
 *     MiControlAreaRequiresCharge
 *     MiCreatePatchTableProtos
 *     MiCreateSessionDriverProtos
 *     MiDereferenceControlAreaFile
 *     MiDriverLoadSucceeded
 *     MiFinalizeDriverCfgState
 *     MiFindHotPatchRecord
 *     MiFreePatchTableProtos
 *     MiGenerateSystemImageNames
 *     MiGetSystemAddressForImage
 *     MiHandleDriverNonPagedSections
 *     MiIsRetpolineEnabled
 *     MiLoadHotPatch
 *     MiLogFailedDriverLoad
 *     MiLogRetpolineImageLoadEvents
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMapRetpolineStubs
 *     MiMapSystemImage
 *     MiMapSystemImageWithLargePage
 *     MiMarkKernelImageRetpolineBits
 *     MiObtainSectionForDriver
 *     MiProcessLoadConfigForDriver
 *     MiReferenceActiveSubsection
 *     MiReferenceControlAreaFile
 *     MiResolveImageImports
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSectionControlArea
 *     MiSessionInsertImage
 *     MiSessionLookupImage
 *     MiSetImageProtection
 *     MiUnloadSystemImage
 *     MiUpdateDriverLoadInProgress
 *     MiUseLargeDriverPage
 *     MiValidateStrongCodeDriverImage
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDelete
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlFreeUnicodeString
 *     RtlImageNtHeader
 *     RtlInitUnicodeString
 *     VfDriverLoadImage
 */

__int64 __fastcall MmLoadSystemImageEx(
        UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        PVOID *a7)
{
  unsigned int v7; // r14d
  int v9; // r13d
  int v11; // ebx
  const UNICODE_STRING *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int16 *p_Length; // r10
  NTSTATUS Image; // edi
  unsigned int v18; // r15d
  struct _KTHREAD *Lock; // r12
  int v20; // eax
  unsigned int *v21; // rsi
  int v22; // r11d
  void *v23; // rcx
  __int64 *v24; // r12
  int v25; // eax
  PVOID v26; // r8
  unsigned int v27; // edi
  void *v28; // r12
  void *v29; // rax
  PIMAGE_NT_HEADERS v30; // r15
  __int64 v31; // rdi
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // r8
  int v35; // r12d
  __int64 *v36; // r15
  __int64 v37; // r13
  __int64 v38; // rdx
  char v39; // r12
  PVOID *v40; // rcx
  int v41; // r14d
  PVOID v43; // r8
  unsigned int v44; // eax
  int v45; // ecx
  int inserted; // eax
  bool v47; // sf
  _QWORD *v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // rcx
  _EJOB *v51; // rax
  _EJOB *v52; // rax
  int active; // eax
  void *PatchTableProtos; // rax
  unsigned int TimeDateStamp; // eax
  unsigned __int64 v56; // rdi
  int v57; // r9d
  int HotPatchRecord; // eax
  int v59; // r14d
  unsigned __int64 v60; // rax
  __int64 v61; // [rsp+30h] [rbp-D0h]
  __int64 v62; // [rsp+38h] [rbp-C8h]
  int v63; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseOfImage; // [rsp+48h] [rbp-B8h]
  int v65; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+54h] [rbp-ACh]
  PVOID v67; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v69; // [rsp+68h] [rbp-98h]
  PVOID Object; // [rsp+70h] [rbp-90h]
  int v71; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING String1; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v73; // [rsp+90h] [rbp-70h] BYREF
  PESILO PreviousSilo; // [rsp+98h] [rbp-68h]
  PVOID v75[2]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v77; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v78[26]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = a5;
  v73 = 0LL;
  v67 = 0LL;
  *a7 = 0LL;
  v9 = 1;
  v65 = 1;
  PreviousSilo = 0LL;
  v11 = 0;
  *(_OWORD *)v75 = 0LL;
  String1 = 0LL;
  v77 = 0LL;
  if ( *((_BYTE *)PsGetCurrentServerSiloGlobals() + 1368) )
  {
    v51 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v13, v12, v14, v15);
    v52 = PsAttachSiloToCurrentThread(v51);
    p_Length = &a1->Length;
    v11 = 4;
    v12 = a2;
    PreviousSilo = v52;
  }
  v63 = v7 & 1;
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 4) == 0 )
    {
      goto LABEL_5;
    }
LABEL_98:
    Image = STATUS_INVALID_PARAMETER_4;
    goto LABEL_70;
  }
  if ( (v7 & 2) != 0 || (v7 & 0x80000004) == 4 )
  {
    goto LABEL_98;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 && (v7 & 0x40000000) == 0 )
  {
    Image = STATUS_NO_MEMORY;
    goto LABEL_70;
  }
  v9 = v65;
LABEL_5:
  Image = MiGenerateSystemImageNames(p_Length, v12, a3, &String1, &v77, (PUNICODE_STRING)v75);
  if ( Image < 0 )
  {
    goto LABEL_70;
  }
  HIDWORD(v61) = 1;
  LOBYTE(a5) = 1;
  v18 = 0;
  LOBYTE(v61) = 0;
  P = 0LL;
  Lock = MmAcquireLoadLock();
  v62 = (__int64)Lock;
  v20 = MiObtainSectionForDriver((PCUNICODE_STRING)v75, a1, a4, v7, (PVOID **)&P);
  v21 = (unsigned int *)P;
  v22 = 0;
  Image = v20;
  if ( v20 < 0 )
  {
    v41 = 1;
    goto LABEL_62;
  }
  v23 = (void *)*((_QWORD *)P + 14);
  Object = v23;
  if ( v23 )
  {
    v24 = (__int64 *)MiSectionControlArea((__int64)v23);
    v18 = *(_DWORD *)(*v24 + 8);
  }
  else
  {
    v24 = 0LL;
  }
  v69 = v24;
  if ( !Image )
  {
    LOBYTE(v11) = (2 * v63 + 1) | v11;
    v21[16] = v18 << 12;
    BaseOfImage = (PVOID)MiGetSystemAddressForImage((__int64)v23, v7, &v65);
    if ( !BaseOfImage )
    {
      ObDereferenceObjectDeferDelete(Object);
      ExFreePoolWithTag(v21, 0);
      v41 = 1;
      v21 = 0LL;
      LOBYTE(v18) = 0;
      Image = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_124;
    }
    MiCheckPurgeAndUpMapCount((__int64)v24);
    *((_QWORD *)v21 + 6) = BaseOfImage;
    MiUpdateDriverLoadInProgress((__int64)v21, 0);
    v9 = v65;
    LOBYTE(v11) = v11 | 8;
    v22 = 0;
LABEL_12:
    if ( (v11 & 3) == 1 )
    {
      v25 = MiControlAreaRequiresCharge((__int64)v24, 3LL);
      HIDWORD(v61) = v25;
      if ( !v25 )
      {
        LOBYTE(v18) = 0;
        Image = STATUS_CROSS_PARTITION_VIOLATION;
        v41 = 0;
        goto LABEL_124;
      }
      if ( v25 == 2 )
      {
        active = MiReferenceActiveSubsection(v24 + 16, 136, 0x11u);
        v22 = 0;
        Image = active;
        if ( active < 0 )
        {
          LOBYTE(v18) = 0;
          v41 = 1;
          goto LABEL_124;
        }
      }
    }
    if ( (v11 & 2) == 0 || dword_140C6993C == v22 )
    {
      v26 = v67;
    }
    else if ( (v11 & 1) != 0 )
    {
      if ( !(unsigned int)MiCreateSessionDriverProtos(v24, *((_QWORD *)v21 + 6), 0LL)
        || (PatchTableProtos = MiCreatePatchTableProtos(), (v67 = PatchTableProtos) == 0LL) )
      {
        Image = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_122;
      }
      v26 = PatchTableProtos;
    }
    else
    {
      v26 = (PVOID)*((_QWORD *)v21 + 36);
      v67 = v26;
    }
    Image = MiMapSystemImage((__int64)Object, (unsigned __int64)BaseOfImage, (__int64)v26, v7);
    if ( Image < 0 )
    {
      goto LABEL_122;
    }
    v27 = v63;
    if ( !v63 )
    {
      _InterlockedExchangeAdd(&dword_140C69A90, v18);
      v21 = (unsigned int *)P;
      v9 = v65;
    }
    v28 = 0LL;
    LOBYTE(v61) = 1;
    if ( (v7 & 0x40000021) == 0 )
    {
      if ( BaseOfImage != *(PVOID *)(*v69 + 32) )
      {
        v29 = BaseOfImage;
        goto LABEL_24;
      }
      if ( (unsigned int)MiUseLargeDriverPage(&String1) )
      {
        v29 = MiMapSystemImageWithLargePage((__int64)Object, v18, BaseOfImage);
        v28 = v29;
        if ( v29 )
        {
          _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 3, -v18);
          v21 = (unsigned int *)P;
          v9 = v65;
          BaseOfImage = v29;
          *((_QWORD *)P + 6) = v29;
          goto LABEL_24;
        }
      }
    }
    v29 = BaseOfImage;
LABEL_24:
    LOBYTE(a5) = 0;
    if ( (v11 & 1) == 0 )
    {
LABEL_32:
      LOBYTE(v18) = 5;
      if ( HIDWORD(v61) == 2 )
      {
        v21[49] |= 0x80u;
      }
      if ( !v28 && !v27 )
      {
        if ( !v9 )
        {
          goto LABEL_133;
        }
        v31 = (__int64)v69;
        v32 = MiReferenceControlAreaFile((__int64)v69);
        if ( IoIsDeviceEjectable(*(_QWORD *)(v32 + 8), *(_QWORD *)(v32 + 8)) || (*(_DWORD *)(v33 + 52) & 0x11) != 0 )
        {
          v9 = 0;
        }
        MiDereferenceControlAreaFile(v31, v34);
        if ( !v9 )
        {
LABEL_133:
          MiBackSingleImageWithPagefile((__int64)v21);
        }
      }
      v66 = v11 & 1;
      Image = KasanDriverLoadImage((__int64)v21, v66);
      if ( Image < 0 )
      {
        goto LABEL_123;
      }
      LOBYTE(v18) = 69;
      v35 = v7 & 0x40000000;
      LODWORD(v61) = 69;
      if ( (v7 & 0x10000000) == 0 )
      {
        Image = MiResolveImageImports((__int64)v21, a2, &v77.Length, &String1.Length, (v7 & 0x40000000) != 0, &a5, v61);
        if ( Image < 0 )
        {
LABEL_123:
          v41 = HIDWORD(v61);
          goto LABEL_124;
        }
        LOBYTE(v61) = 85;
      }
      v36 = v69;
      v37 = (__int64)(v69 + 16);
      if ( v35 || (Image = MiProcessLoadConfigForDriver((__int64)v21, (__int64)(v69 + 16)), Image >= 0) )
      {
        if ( !MiIsRetpolineEnabled() )
        {
          goto LABEL_48;
        }
        v56 = *((_QWORD *)v21 + 6);
        if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS(v56) )
        {
          MiMapRetpolineStubs(v56, (unsigned __int64)v21[16] >> 12);
        }
        Image = MiMarkKernelImageRetpolineBits((__int64)v21, 1u);
        if ( Image >= 0 )
        {
LABEL_48:
          MiLogRetpolineImageLoadEvents((__int64)v21);
          if ( (*(_BYTE *)(*(_QWORD *)(*v36 + 56) + 46LL) & 0x40) == 0 )
          {
            v48 = (char *)BaseOfImage + *(unsigned int *)(*(_QWORD *)(v36[12] + 32) + 60LL);
            MiSetImageProtection((__int64)v21, (unsigned __int64)v48, 8, 4u);
            v49 = *(_QWORD *)(v36[12] + 32);
            v50 = v49 ? *(_QWORD *)(v49 + 40) : 0LL;
            *v48 = (char *)BaseOfImage - v50;
            if ( *(_QWORD *)(v37 + 16) )
            {
              MiSetImageProtection((__int64)v21, (unsigned __int64)v48, 8, 0x100u);
            }
          }
          if ( v35
            || (v63 = 0,
                VfDriverLoadImage((__int64)v21, v38, 0),
                LOBYTE(v61) = v61 | 2,
                Image = KseDriverLoadImage((__int64)v21, &v63),
                Image >= 0)
            && (Image = MiApplyImportOptimizationToRuntimeDriver((__int64)v21, (ULONG_PTR)v36, v7), Image >= 0) )
          {
            if ( (v11 & 2) == 0 || (v7 & 4) == 0 || (Image = MiCompactServiceTable((__int64)v21), Image >= 0) )
            {
              Image = MiHandleDriverNonPagedSections((__int64)v21, v7, 1);
              if ( Image >= 0 )
              {
                if ( (v11 & 2) != 0 )
                {
                  *((_BYTE *)MiSessionLookupImage((unsigned __int64)BaseOfImage) + 64) = 1;
                }
                if ( v35 )
                {
                  LOBYTE(v18) = v61;
                  goto LABEL_61;
                }
                Image = MiFinalizeDriverCfgState((unsigned __int64)v21, v7, v37);
                if ( Image >= 0 )
                {
                  v39 = v66;
                  if ( v66 )
                  {
                    DestinationString = 0LL;
                    if ( (qword_140C69940 & 1) != 0 && (v21[49] & 0x400) == 0 )
                    {
                      RtlInitUnicodeString(&DestinationString, 0LL);
                      v57 = v21[39];
                      v71 = v21[30];
                      v63 = v57;
                      HotPatchRecord = MiFindHotPatchRecord(
                                         (__int64 *)&xmmword_140C698F0,
                                         0,
                                         v71,
                                         v57,
                                         &DestinationString);
                      v59 = HotPatchRecord;
                      if ( HotPatchRecord >= 0 )
                      {
                        v59 = MiLoadHotPatch(&DestinationString, 0, &v71, (unsigned int *)&v63);
                        RtlFreeUnicodeString(&DestinationString);
                      }
                      else if ( HotPatchRecord == -1073741275 )
                      {
                        v59 = 0;
                      }
                      Image = v59;
                      v47 = v59 < 0;
LABEL_96:
                      if ( v47 )
                      {
                        LOBYTE(v18) = v61;
                        v41 = HIDWORD(v61);
LABEL_124:
                        Lock = (struct _KTHREAD *)v62;
                        goto LABEL_62;
                      }
                    }
                  }
                  else if ( (v11 & 2) != 0 )
                  {
                    Image = MiApplyRequiredSessionDriverHotPatches((__int64)v21);
                    v47 = Image < 0;
                    goto LABEL_96;
                  }
                  MiDriverLoadSucceeded(
                    (__int64)v21,
                    (__int64)Object,
                    &a1->Length,
                    (__int64)v75,
                    (__int64)&String1,
                    v39);
                  LOBYTE(v18) = v61 | 8;
LABEL_61:
                  Lock = (struct _KTHREAD *)v62;
                  MmReleaseLoadLock(v62);
                  Image = 0;
                  v40 = a7;
                  v41 = HIDWORD(v61);
                  *a6 = v21;
                  *v40 = BaseOfImage;
LABEL_62:
                  if ( (v11 & 8) != 0 )
                  {
                    MiUpdateDriverLoadInProgress((__int64)v21, 1);
                    LOBYTE(v11) = v11 & 0xF7;
                  }
                  if ( Image < 0 )
                  {
                    if ( v21 )
                    {
                      if ( v41 == 2 && (v18 & 4) == 0 )
                      {
                        v60 = MiSectionControlArea(*((_QWORD *)v21 + 14));
                        MiReturnCrossPartitionControlAreaCharges(v60);
                      }
                      MiUnloadSystemImage((__int64)v21, v18);
                    }
                    MmReleaseLoadLock((__int64)Lock);
                    if ( !(_BYTE)a5 )
                    {
                      MiLogFailedDriverLoad(&a1->Length, 0LL, 0LL, Image);
                    }
                  }
                  goto LABEL_65;
                }
              }
            }
          }
        }
      }
      goto LABEL_122;
    }
    v30 = RtlImageNtHeader(v29);
    if ( !v30 )
    {
      Image = STATUS_IMAGE_CHECKSUM_MISMATCH;
      goto LABEL_122;
    }
    if ( v30->FileHeader.Machine != 0x8664 || v30->OptionalHeader.Magic != 523 )
    {
      Image = STATUS_INVALID_IMAGE_PROTECT;
      goto LABEL_122;
    }
    if ( (MiFlags & 0x8000) != 0 && (v7 & 0x40000000) == 0 )
    {
      Image = MiValidateStrongCodeDriverImage((__int64)v30, v7);
      if ( Image < 0 )
      {
        memset(v78, 0, 0xA0uLL);
        LODWORD(v78[15]) = v30->OptionalHeader.CheckSum;
        TimeDateStamp = v30->FileHeader.TimeDateStamp;
        *(UNICODE_STRING *)&v78[11] = String1;
        HIDWORD(v78[19]) = TimeDateStamp;
        MiLogStrongCodeDriverLoadFailure("SectionWXable", (__int64)v78);
        goto LABEL_122;
      }
    }
    Image = MiConstructLoaderEntry((__int64)v21, (const void **)&String1, (const void **)v75, v7, v9, (__int64 *)&v73);
    if ( Image >= 0 )
    {
      MiUpdateDriverLoadInProgress((__int64)v21, 1);
      LOBYTE(v11) = v11 & 0xF7;
      ExFreePoolWithTag(v21, 0);
      v21 = v73;
      v27 = v63;
      if ( v67 )
      {
        *((_QWORD *)v73 + 36) = v67;
        v67 = 0LL;
      }
      goto LABEL_32;
    }
LABEL_122:
    LOBYTE(v18) = v61;
    goto LABEL_123;
  }
  v43 = (PVOID)*((_QWORD *)v21 + 6);
  v44 = v21[49];
  v45 = v7 & 0x40000000;
  BaseOfImage = v43;
  if ( (v44 & 0x20) != 0 )
  {
    if ( !v45 )
    {
      MmReleaseLoadLock(v62);
      Image = STATUS_IMAGE_LOADED_AS_PATCH_IMAGE;
      goto LABEL_65;
    }
  }
  else if ( !v45 )
  {
    goto LABEL_75;
  }
  if ( (v7 & 0x20000000) == 0 )
  {
    goto LABEL_79;
  }
LABEL_75:
  if ( v63 == v22 )
  {
    v66 = v11;
    if ( Image != STATUS_PAGE_FAULT_TRANSITION )
    {
      goto LABEL_91;
    }
LABEL_79:
    *a6 = v21;
    *a7 = v43;
    if ( (v21[26] & 0x4000000) != 0 )
    {
      Image = STATUS_IMAGE_ALREADY_LOADED_AS_DLL;
    }
    else
    {
      Image = (v7 & 0x40000001) != 1 ? 0xC000010E : 0;
    }
    goto LABEL_81;
  }
  inserted = MiSessionInsertImage((unsigned __int64)v43, v24, (__int64)v43);
  v22 = 0;
  Image = inserted;
  if ( inserted >= 0 )
  {
    if ( inserted == 272 )
    {
      v43 = BaseOfImage;
      goto LABEL_79;
    }
    LOBYTE(v11) = v11 | 2;
LABEL_91:
    ++*((_WORD *)v21 + 54);
    goto LABEL_12;
  }
LABEL_81:
  MmReleaseLoadLock(v62);
LABEL_65:
  if ( a2 )
  {
    ExFreePoolWithTag(v75[1], 0);
  }
  if ( (v11 & 1) != 0 && v67 )
  {
    MiFreePatchTableProtos(v67);
  }
LABEL_70:
  if ( (v11 & 4) != 0 )
  {
    PsDetachSiloFromCurrentThread(PreviousSilo);
  }
  return (unsigned int)Image;
}
