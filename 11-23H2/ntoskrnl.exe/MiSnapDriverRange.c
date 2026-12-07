/*
 * XREFs of MiSnapDriverRange
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiCheckForDiscardableLongJumpTable
 *     MiDisablePagingOfDriver
 *     MiEnablePagingTheExecutive
 *     MiFreeDriverInitialization
 *     MiHandleDriverNonPagedSections
 *     MiIdentifyImageDiscardablePages
 *     MiMarkKernelImageCfgBits
 *     MmDiscardDriverSection
 *     MmLockRegistryRecoverySections
 *     MmProtectDriverSection
 * Callees:
 *     __security_check_cookie
 *     MiGetPteAddress
 *     MiIsKernelHalPadSection
 *     MmImageSectionPagable
 *     RtlImageNtHeader
 */

__int64 __fastcall MiSnapDriverRange(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // esi
  void *v10; // rbx
  PIMAGE_NT_HEADERS v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 SectionAlignment; // r11
  __int64 NumberOfSections; // r9
  unsigned __int64 v15; // r14
  __int64 SizeOfOptionalHeader; // r8
  unsigned __int64 PteAddress; // rbp
  unsigned __int64 v18; // r13
  unsigned int *v19; // rdi
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  bool v24; // cf
  int v25; // eax
  __int64 v26; // rax
  unsigned __int64 v27; // r11
  __int16 v28; // dx
  PVOID v29; // rax
  bool v30; // zf
  unsigned __int64 v31; // rax
  unsigned __int64 v33; // rax
  unsigned int v34; // [rsp+20h] [rbp-B8h]
  unsigned int v35; // [rsp+24h] [rbp-B4h]
  unsigned __int64 v36; // [rsp+28h] [rbp-B0h]
  void *v39; // [rsp+58h] [rbp-80h]
  _IMAGE_NT_HEADERS64 *v40; // [rsp+60h] [rbp-78h]
  __int64 v41; // [rsp+68h] [rbp-70h]
  __int64 v42; // [rsp+70h] [rbp-68h] BYREF
  int v43; // [rsp+78h] [rbp-60h]
  __int128 v44; // [rsp+7Ch] [rbp-5Ch]
  __int64 v45; // [rsp+8Ch] [rbp-4Ch]
  int v46; // [rsp+94h] [rbp-44h]

  v6 = 0;
  v42 = 0LL;
  *a5 = 0LL;
  v44 = 0LL;
  *a6 = 0LL;
  v10 = *(void **)(a1 + 48);
  v45 = 0LL;
  v39 = v10;
  v11 = RtlImageNtHeader(v10);
  v40 = v11;
  v12 = a4 - (_QWORD)v10;
  SectionAlignment = v11->OptionalHeader.SectionAlignment;
  NumberOfSections = v11->FileHeader.NumberOfSections;
  v15 = (unsigned int)SectionAlignment;
  v36 = a4 - (_QWORD)v10;
  if ( SectionAlignment > 0x1000 )
  {
    v15 = 4096LL;
  }
  v35 = v11->FileHeader.NumberOfSections;
  if ( a2 > (unsigned int)NumberOfSections )
  {
    return 0LL;
  }
  SizeOfOptionalHeader = v11->FileHeader.SizeOfOptionalHeader;
  v41 = SizeOfOptionalHeader;
  PteAddress = 0LL;
  v46 = 0x40000000;
  v18 = 0LL;
  DWORD1(v44) = SizeOfOptionalHeader + 40 * NumberOfSections + (_DWORD)v11 + 24 - (_DWORD)v10;
  v43 = DWORD1(v44);
  while ( 1 )
  {
    if ( a2 )
    {
      v19 = (unsigned int *)((char *)&v11->OptionalHeader + 40 * a2 + SizeOfOptionalHeader - 40);
    }
    else
    {
      v19 = (unsigned int *)&v42;
    }
    v20 = v19[4];
    v21 = v19[2];
    if ( (unsigned int)v20 < v21 )
    {
      v20 = v21;
    }
    v34 = v20;
    if ( !a4 )
    {
      break;
    }
    v33 = v19[3];
    if ( v12 < v33 || v12 >= (unsigned int)(v20 + v33) )
    {
      goto LABEL_19;
    }
    if ( (a3 & 0x40) != 0 && (v19[9] & 0x2000000) != 0 )
    {
      return 0LL;
    }
LABEL_25:
    if ( !PteAddress )
    {
      PteAddress = MiGetPteAddress(
                     ((unsigned __int64)v10 + v19[3] + 4095) & 0xFFFFFFFFFFFFF000uLL,
                     v11,
                     v20,
                     NumberOfSections);
    }
    v26 = MiGetPteAddress(-(__int64)v15 & ((unsigned __int64)v10 + v15 + (unsigned int)v20 + v19[3] - 1));
    v18 = v26;
    if ( (v28 & 0xFFF) == 0 || (a3 & 0xC) == 0 || v15 >= 0x1000 )
    {
      v18 = v26 - 8;
    }
    if ( v27 > 0x1000 )
    {
      goto LABEL_19;
    }
LABEL_20:
    if ( ++a2 > (unsigned int)NumberOfSections )
    {
      if ( PteAddress )
      {
        v31 = MiGetPteAddress(((-(__int64)v15 & ((unsigned __int64)v10 + v15 + (unsigned int)v20 + v19[3] - 1)) + 4095) & 0xFFFFFFFFFFFFF000uLL)
            - 8;
        if ( PteAddress <= v31 )
        {
          *a5 = PteAddress;
          *a6 = v31;
        }
      }
      return 0LL;
    }
    v11 = v40;
    SizeOfOptionalHeader = v41;
  }
  if ( (a3 & 8) != 0 )
  {
    v25 = (v19[9] & 0xE0000000) != 0;
    goto LABEL_24;
  }
  if ( (a3 & 1) != 0 )
  {
    v25 = MmImageSectionPagable((__int64)v19);
    goto LABEL_23;
  }
  if ( (a3 & 4) != 0 )
  {
    v22 = v19[9] & 0xE0000000;
    v23 = MmImageSectionPagable((__int64)v19);
    v24 = v22 != 0;
    v10 = v39;
    v25 = v24 && v23 == 0;
LABEL_23:
    v20 = v34;
    NumberOfSections = v35;
    v12 = v36;
    goto LABEL_24;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v25 = v19[9] & 0x20000000;
LABEL_24:
    if ( !v25 )
    {
      goto LABEL_19;
    }
    goto LABEL_25;
  }
  if ( (a3 & 0x20) != 0 )
  {
    if ( *(_BYTE *)v19 != 80
      || *((_BYTE *)v19 + 1) != 65
      || *((_BYTE *)v19 + 2) != 71
      || *((_BYTE *)v19 + 3) != 69
      || *((_BYTE *)v19 + 4) != 75 )
    {
      goto LABEL_19;
    }
    v30 = *((_BYTE *)v19 + 5) == 68;
    goto LABEL_35;
  }
  if ( a3 < 0 )
  {
    if ( *(_BYTE *)v19 != 80
      || *((_BYTE *)v19 + 1) != 65
      || *((_BYTE *)v19 + 2) != 71
      || *((_BYTE *)v19 + 3) != 69
      || *((_BYTE *)v19 + 4) != 67
      || *((_BYTE *)v19 + 5) != 77
      || *((_BYTE *)v19 + 6) != 82 )
    {
      goto LABEL_19;
    }
    v30 = *((_BYTE *)v19 + 7) == 67;
LABEL_35:
    if ( !v30 )
    {
      goto LABEL_19;
    }
    goto LABEL_25;
  }
  v11 = (PIMAGE_NT_HEADERS)*v19;
  if ( !(_DWORD)v11 && v19 != (unsigned int *)&v42 )
  {
    return 0LL;
  }
  if ( ((*(_DWORD *)(a1 + 104) & 0x4000000) == 0 || (_DWORD)v11 != 1414090313) && (v19[9] & 0x2000000) != 0 )
  {
    v29 = *(PVOID *)(a1 + 48);
    if ( v29 != PsNtosImageBase && v29 != PsHalImageBase )
    {
      goto LABEL_25;
    }
    v30 = !MiIsKernelHalPadSection((__int64)v19);
    goto LABEL_35;
  }
LABEL_19:
  if ( !PteAddress )
  {
    goto LABEL_20;
  }
  if ( PteAddress > v18 )
  {
    PteAddress = 0LL;
    goto LABEL_20;
  }
  *a5 = PteAddress;
  *a6 = v18;
  if ( a2 + 1 <= (unsigned int)NumberOfSections )
  {
    return a2 + 1;
  }
  return v6;
}
