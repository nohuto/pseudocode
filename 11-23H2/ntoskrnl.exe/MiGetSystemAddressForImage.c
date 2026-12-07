/*
 * XREFs of MiGetSystemAddressForImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiBytesToMapSystemImage
 *     MiFindDataTableEntryBySection
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiGetPteAddress
 *     MiGetSystemRegionType
 *     MiImageSuitableForSystem
 *     MiMapImageInSystemSpace
 *     MiReleasePrivilegedPtes
 *     MiRelocateImage
 *     MiReservePrivilegedPtes
 *     MiReturnSystemImageAddress
 *     MiSectionControlArea
 *     MiSelectSystemImageAddress
 *     MiSessionInsertImage
 *     MiUnmapImageInSystemSpace
 *     RtlImageNtHeader
 */

unsigned __int64 __fastcall MiGetSystemAddressForImage(__int64 a1, int a2, _DWORD *a3)
{
  char v4; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  int v11; // r11d
  int v12; // r13d
  __int64 v13; // r8
  int v14; // r12d
  int v16; // esi
  unsigned __int64 v17; // rax
  PIMAGE_NT_HEADERS v18; // rcx
  unsigned int LoaderFlags; // edx
  unsigned int Size; // eax
  int SizeOfHeapReserve; // edx
  int v22; // [rsp+30h] [rbp-148h] BYREF
  _DWORD *v23; // [rsp+38h] [rbp-140h]
  int v24; // [rsp+40h] [rbp-138h]
  int v25; // [rsp+44h] [rbp-134h]
  __int64 PteAddress; // [rsp+48h] [rbp-130h]
  int v27; // [rsp+50h] [rbp-128h]
  int v28; // [rsp+58h] [rbp-120h]
  int v29; // [rsp+60h] [rbp-118h]
  unsigned __int64 v30; // [rsp+68h] [rbp-110h]
  PVOID BaseOfImage[10]; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v32[14]; // [rsp+C0h] [rbp-B8h] BYREF

  v4 = a2;
  v28 = a2;
  v22 = 0;
  memset(v32, 0, sizeof(v32));
  memset(BaseOfImage, 0, sizeof(BaseOfImage));
  *a3 = 1;
  v6 = MiSectionControlArea(a1);
  v30 = v6;
  v7 = MiBytesToMapSystemImage((unsigned int)(*(_DWORD *)(*(_QWORD *)v6 + 8LL) << 12));
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = v7 >> 12;
  v27 = v7 >> 12;
  v10 = MiImageSuitableForSystem(v6, &v22);
  if ( v10 && MiFindDataTableEntryBySection(v9) )
  {
    *a3 = 0;
    v11 = 1;
  }
  if ( !v10
    || v11 == 1
    || (v4 & 2) != 0
    || (v12 = v4 & 1, (v4 & 1) != 0) && (unsigned int)MiGetSystemRegionType(v10) != 1
    || (v4 & 1) == 0 && (unsigned int)MiGetSystemRegionType(v10) == 1 )
  {
    v12 = v4 & 1;
    v29 = v12;
    v16 = v12 + 1;
    LODWORD(PteAddress) = v16;
    if ( v22 )
    {
      goto LABEL_17;
    }
    v25 = MiMapImageInSystemSpace((__int64 *)v6, 3, (__int64)BaseOfImage);
    if ( v25 < 0 )
    {
      return 0LL;
    }
    v23 = BaseOfImage[0];
    v24 = 0;
    v18 = RtlImageNtHeader(BaseOfImage[0]);
    LODWORD(v23) = v23[15];
    v24 = (int)v23;
    LOWORD(v32[6]) = v18->OptionalHeader.Magic;
    LODWORD(v32[1]) = v18->OptionalHeader.FileAlignment;
    HIDWORD(v32[1]) = v18->OptionalHeader.SectionAlignment;
    LODWORD(v32[2]) = v18->OptionalHeader.SizeOfImage;
    if ( LOWORD(v32[6]) == 523 )
    {
      LoaderFlags = v18->OptionalHeader.LoaderFlags;
      HIDWORD(v32[2]) = LoaderFlags;
      v32[0] = v18->OptionalHeader.ImageBase;
      LODWORD(v32[3]) = v18->OptionalHeader.SizeOfHeaders;
      HIDWORD(v32[3]) = v18->OptionalHeader.AddressOfEntryPoint;
      v32[4] = v18->OptionalHeader.SizeOfStackReserve;
      v32[5] = v18->OptionalHeader.SizeOfStackCommit;
      WORD1(v32[6]) = v18->OptionalHeader.Subsystem;
      HIDWORD(v32[6]) = *(_DWORD *)&v18->OptionalHeader.MajorSubsystemVersion;
      LODWORD(v32[7]) = *(_DWORD *)&v18->OptionalHeader.MajorOperatingSystemVersion;
      WORD2(v32[7]) = v18->OptionalHeader.DllCharacteristics;
      LODWORD(v32[8]) = v18->OptionalHeader.CheckSum;
      HIDWORD(v32[8]) = v18->OptionalHeader.SizeOfCode;
      v32[13] = 0LL;
      if ( v18->OptionalHeader.NumberOfRvaAndSizes > 6 && v18->OptionalHeader.DataDirectory[6].VirtualAddress )
      {
        v32[13] = v18->OptionalHeader.DataDirectory[6];
      }
      if ( v18->OptionalHeader.NumberOfRvaAndSizes > 0xC )
      {
        v32[9] = v18->OptionalHeader.DataDirectory[12];
      }
      if ( v18->OptionalHeader.NumberOfRvaAndSizes <= 0xE )
      {
        v32[10] = 0LL;
      }
      else
      {
        v32[10] = v18->OptionalHeader.DataDirectory[14];
        if ( v18->OptionalHeader.DataDirectory[14].VirtualAddress && v18->OptionalHeader.DataDirectory[14].Size )
        {
          HIDWORD(v32[2]) = LoaderFlags | 1;
        }
      }
      if ( v18->OptionalHeader.NumberOfRvaAndSizes <= 5 )
      {
        v32[11] = 0LL;
      }
      else
      {
        v32[11] = v18->OptionalHeader.DataDirectory[5];
      }
      if ( v18->OptionalHeader.NumberOfRvaAndSizes > 0xA )
      {
        LODWORD(v32[12]) = v18->OptionalHeader.DataDirectory[10].VirtualAddress;
        Size = v18->OptionalHeader.DataDirectory[10].Size;
LABEL_56:
        HIDWORD(v32[12]) = Size;
LABEL_58:
        MiUnmapImageInSystemSpace(BaseOfImage);
        if ( v25 < 0 )
        {
          return 0LL;
        }
        if ( (int)MiRelocateImage(*(_QWORD *)v6, (__int64)v32, (int)v23, v16, -1LL, 1) < 0 )
        {
          return 0LL;
        }
        MiImageSuitableForSystem(v6, &v22);
        if ( !v22 && (*(_BYTE *)(v6 + 62) & 0xC) == 0 )
        {
          return 0LL;
        }
LABEL_17:
        v17 = MiSelectSystemImageAddress(v16, v8);
        v10 = v17;
        if ( !v17 )
        {
          return 0LL;
        }
        PteAddress = MiGetPteAddress(v17);
        if ( (int)MiReservePrivilegedPtes(v6, PteAddress, v8, v4 & 0x20) >= 0 )
        {
          v14 = 1;
          if ( (unsigned int)MiAddPrivateFixupEntryForSystemImage(v6, v10) )
          {
            goto LABEL_13;
          }
          MiReleasePrivilegedPtes(PteAddress, v8);
        }
LABEL_66:
        MiReturnSystemImageAddress(v10, (unsigned int)((_DWORD)v8 << 12));
        return 0LL;
      }
    }
    else
    {
      SizeOfHeapReserve = v18->OptionalHeader.SizeOfHeapReserve;
      HIDWORD(v32[2]) = SizeOfHeapReserve;
      v32[0] = HIDWORD(v18->OptionalHeader.ImageBase);
      LODWORD(v32[3]) = v18->OptionalHeader.SizeOfHeaders;
      HIDWORD(v32[3]) = v18->OptionalHeader.AddressOfEntryPoint;
      v32[4] = LODWORD(v18->OptionalHeader.SizeOfStackReserve);
      v32[5] = HIDWORD(v18->OptionalHeader.SizeOfStackReserve);
      WORD1(v32[6]) = v18->OptionalHeader.Subsystem;
      HIDWORD(v32[6]) = *(_DWORD *)&v18->OptionalHeader.MajorSubsystemVersion;
      LODWORD(v32[7]) = *(_DWORD *)&v18->OptionalHeader.MajorOperatingSystemVersion;
      WORD2(v32[7]) = v18->OptionalHeader.DllCharacteristics;
      LODWORD(v32[8]) = v18->OptionalHeader.CheckSum;
      HIDWORD(v32[8]) = v18->OptionalHeader.SizeOfCode;
      v32[13] = 0LL;
      if ( HIDWORD(v18->OptionalHeader.SizeOfHeapReserve) > 6 && v18->OptionalHeader.DataDirectory[4].VirtualAddress )
      {
        v32[13] = v18->OptionalHeader.DataDirectory[4];
      }
      if ( HIDWORD(v18->OptionalHeader.SizeOfHeapReserve) > 0xC )
      {
        v32[9] = v18->OptionalHeader.DataDirectory[10];
      }
      if ( HIDWORD(v18->OptionalHeader.SizeOfHeapReserve) <= 0xE )
      {
        v32[10] = 0LL;
      }
      else
      {
        v32[10] = v18->OptionalHeader.DataDirectory[12];
        if ( v18->OptionalHeader.DataDirectory[12].VirtualAddress && v18->OptionalHeader.DataDirectory[12].Size )
        {
          HIDWORD(v32[2]) = SizeOfHeapReserve | 1;
        }
      }
      if ( HIDWORD(v18->OptionalHeader.SizeOfHeapReserve) <= 5 )
      {
        v32[11] = 0LL;
      }
      else
      {
        v32[11] = v18->OptionalHeader.DataDirectory[3];
      }
      if ( HIDWORD(v18->OptionalHeader.SizeOfHeapReserve) > 0xA )
      {
        LODWORD(v32[12]) = v18->OptionalHeader.DataDirectory[8].VirtualAddress;
        Size = v18->OptionalHeader.DataDirectory[8].Size;
        goto LABEL_56;
      }
    }
    v32[12] = 0LL;
    goto LABEL_58;
  }
  PteAddress = MiGetPteAddress(v10);
  if ( (int)MiReservePrivilegedPtes(v6, PteAddress, v8, v4 & 0x20) < 0 )
  {
    return 0LL;
  }
  v14 = 0;
LABEL_13:
  if ( !v12 || (int)MiSessionInsertImage(v10, (__int64 *)v6, v13) >= 0 )
  {
    return v10;
  }
  if ( v14 == 1 )
  {
    MiFreePrivateFixupEntryForSystemImage(v10, 1);
  }
  MiReleasePrivilegedPtes(PteAddress, v8);
  if ( v14 == 1 )
  {
    goto LABEL_66;
  }
  return 0LL;
}
