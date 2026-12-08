/*
 * XREFs of MiValidateSectionCreate
 * Callers:
 *     MiMapImageForEnclaveUse
 *     MiPromoteControlAreaToStrongCode
 *     MiValidateSectionSigningPolicy
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     KeCopyPage
 *     KeZeroSinglePage
 *     memset
 *     MiAllocatePool
 *     MiCaptureSecureImageBaseAddress
 *     MiCreatePerSessionProtos
 *     MiDereferencePerSessionProtos
 *     MiFlushEntireTbDueToAttributeChange
 *     MiImageCantMove
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     MiRevertRelocations
 *     MiStrongCodeImage
 *     MiUnmapImageInSystemSpace
 *     MiWalkEntireImage
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 *     SeReleaseImageValidationContext
 *     SeValidateImageHeader
 */

__int64 __fastcall MiValidateSectionCreate(ULONG_PTR a1, ULONG_PTR a2, unsigned int a3, __int64 a4, int a5)
{
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // r12
  __int64 result; // rax
  int v10; // ecx
  int v11; // edx
  int v12; // r13d
  unsigned int v13; // esi
  int PerSessionProtos; // ebx
  ULONG_PTR v15; // rsi
  __int64 v16; // r9
  __int64 v17; // r8
  signed __int64 v18; // rbx
  int v19; // r13d
  unsigned __int64 v20; // rax
  int v21; // r11d
  unsigned int v22; // r10d
  __int64 v23; // rax
  unsigned int v24; // eax
  PVOID Pool; // rax
  void *v26; // r12
  PVOID v27; // r8
  unsigned int v28; // eax
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // ecx
  volatile signed __int64 *v33; // r12
  signed __int64 v34; // rcx
  bool v35; // zf
  signed __int64 v36; // rax
  volatile signed __int64 *v37; // roff
  unsigned __int64 v38; // rbx
  void *v39; // rdx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // [rsp+88h] [rbp-190h]
  unsigned __int64 v42; // [rsp+88h] [rbp-190h]
  int v43; // [rsp+90h] [rbp-188h] BYREF
  char v44[4]; // [rsp+94h] [rbp-184h] BYREF
  int v45; // [rsp+98h] [rbp-180h]
  int v46; // [rsp+9Ch] [rbp-17Ch]
  int v47; // [rsp+A0h] [rbp-178h]
  int v48; // [rsp+A4h] [rbp-174h]
  int v49; // [rsp+A8h] [rbp-170h]
  unsigned int v50; // [rsp+ACh] [rbp-16Ch]
  int v51; // [rsp+B0h] [rbp-168h]
  int v52; // [rsp+B4h] [rbp-164h]
  unsigned int v53; // [rsp+B8h] [rbp-160h]
  int v54; // [rsp+BCh] [rbp-15Ch]
  int v55; // [rsp+C0h] [rbp-158h]
  int v56; // [rsp+C4h] [rbp-154h]
  int v57; // [rsp+C8h] [rbp-150h]
  int v58; // [rsp+CCh] [rbp-14Ch]
  int v59; // [rsp+D0h] [rbp-148h]
  unsigned int v60; // [rsp+D4h] [rbp-144h]
  void *v61; // [rsp+D8h] [rbp-140h]
  volatile signed __int64 *v62; // [rsp+E0h] [rbp-138h]
  int v63; // [rsp+E8h] [rbp-130h]
  unsigned int v64; // [rsp+F0h] [rbp-128h]
  int v65; // [rsp+F8h] [rbp-120h]
  int v66; // [rsp+FCh] [rbp-11Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+100h] [rbp-118h]
  struct _KTHREAD *v68; // [rsp+108h] [rbp-110h]
  PVOID v69; // [rsp+110h] [rbp-108h]
  __int64 v70; // [rsp+118h] [rbp-100h]
  _KPROCESS *Process; // [rsp+120h] [rbp-F8h]
  _DWORD *v72; // [rsp+128h] [rbp-F0h]
  PVOID v73; // [rsp+130h] [rbp-E8h]
  _KPROCESS *v74; // [rsp+138h] [rbp-E0h]
  signed __int64 v75; // [rsp+140h] [rbp-D8h]
  ULONG_PTR v76; // [rsp+148h] [rbp-D0h]
  ULONG_PTR v77; // [rsp+150h] [rbp-C8h]
  __int64 v78; // [rsp+158h] [rbp-C0h]
  _BYTE *v79; // [rsp+160h] [rbp-B8h]
  volatile signed __int64 *v80; // [rsp+168h] [rbp-B0h]
  _QWORD *v81; // [rsp+170h] [rbp-A8h]
  _QWORD v82[10]; // [rsp+180h] [rbp-98h] BYREF

  v70 = a4;
  v60 = a3;
  BugCheckParameter2 = a1;
  v76 = a1;
  v77 = a2;
  v64 = a3;
  v78 = a4;
  memset(v82, 0, sizeof(v82));
  v46 = 0;
  v55 = 1;
  v7 = 6;
  v45 = 6;
  v43 = 0;
  v44[0] = 0;
  v59 = 0;
  v53 = 0;
  CurrentThread = 0LL;
  v68 = 0LL;
  v72 = (_DWORD *)(a2 + 56);
  if ( (*(_DWORD *)(a2 + 56) & 0x800) != 0 )
  {
    if ( (a5 & 0x40000000) != 0 )
    {
      dword_140C658D0 = 115;
      return 3221226547LL;
    }
    v10 = a5 | 0x10000000;
  }
  else
  {
    v10 = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 0x10) != 0 )
    {
      v10 = a5 | 0x40;
    }
  }
  v79 = (_BYTE *)(a2 + 62);
  v11 = v10 | 0x1000000;
  if ( (*(_BYTE *)(a2 + 62) & 0xC) != 4 )
  {
    v11 = v10;
  }
  v58 = v11;
  v66 = v11;
  if ( (v11 & 0x40000000) != 0 && !*(_QWORD *)(a2 + 144) )
  {
    dword_140C658D0 = 116;
    return 3221225595LL;
  }
  if ( (v11 & 5) != 0 )
  {
    v7 = 7;
    v45 = 7;
    v43 = 2;
  }
  v52 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v74 = Process;
  while ( 1 )
  {
    v12 = v7 & 1;
    v54 = v12;
    v56 = v12;
    if ( (v7 & 1) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v68 = CurrentThread;
      v13 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1);
      v53 = v13;
      if ( (*v72 & 0x8000000) != 0 )
      {
        PerSessionProtos = MiCreatePerSessionProtos((_QWORD *)a2, 0xFFFFFFFF);
        if ( PerSessionProtos < 0 )
        {
          PsRevertToUserPagePriorityThread((__int64)CurrentThread, v13);
          return (unsigned int)PerSessionProtos;
        }
        v52 = 1;
        v7 = v45;
      }
      if ( v55 )
      {
        MiPrefetchControlArea(a2, CLFS_LSN_NULL_EXT, 0LL, 1u, 0, 0xFFFFFFFF);
      }
    }
    LODWORD(v15) = MiMapImageInSystemSpace((__int64 *)a2, v7, (__int64)v82);
    if ( (v15 & 0x80000000) != 0LL )
    {
      if ( v52 )
      {
        MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
      }
      if ( v12 )
      {
        PsRevertToUserPagePriorityThread((__int64)CurrentThread, v53);
      }
      return (unsigned int)v15;
    }
    v16 = v82[0];
    v61 = (void *)v82[0];
    v17 = *(_QWORD *)(a2 + 96);
    v80 = (volatile signed __int64 *)(v17 + 40);
    v62 = (volatile signed __int64 *)(v17 + 40);
    v18 = *(_QWORD *)(v17 + 40);
    v75 = v18;
    v41 = v18;
    if ( !v18 )
    {
      v19 = 0;
LABEL_35:
      v47 = v19;
      goto LABEL_36;
    }
    if ( (v18 & 0xFFFFFFFFFFFFFFF8uLL) != 8 )
    {
      v20 = v18;
      if ( (v18 & 3) != 0 )
      {
        v20 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
        v19 = ((v18 & 3) != 1) + 2;
      }
      else
      {
        v19 = 4;
      }
      v41 = v20 & 0xFFFFFFFFFFFFFFFBuLL;
      goto LABEL_35;
    }
    v19 = 1;
    v47 = 1;
    v41 = v18 & 3;
LABEL_36:
    v48 = v82[2];
    v21 = LODWORD(v82[2]) << 12;
    v51 = LODWORD(v82[2]) << 12;
    v65 = LODWORD(v82[2]) << 12;
    v22 = LODWORD(v82[2]) << 12;
    v49 = LODWORD(v82[2]) << 12;
    v81 = (_QWORD *)(v17 + 32);
    v23 = *(_QWORD *)(v17 + 32);
    if ( !v23 || *(_QWORD *)(v23 + 40) == *(_QWORD *)(v23 + 48) )
    {
      v26 = (void *)v82[0];
      if ( v43 == 1 )
      {
        v43 = 2;
      }
    }
    else
    {
      if ( v43 == 2 )
      {
        v57 = v82[2];
      }
      else
      {
        v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 64LL);
        v48 = (v24 >> 12) + ((v24 & 0xFFF) != 0);
        v57 = v48;
        v22 = v48 << 12;
        v49 = v48 << 12;
      }
      Pool = MiAllocatePool(256LL, v22, 0x68496D4Du);
      v26 = Pool;
      v73 = Pool;
      if ( Pool )
      {
        LODWORD(v15) = 0;
        v63 = 0;
        v27 = Pool;
        v69 = Pool;
        v28 = 0;
        v29 = v48;
        while ( 1 )
        {
          v50 = v28;
          if ( v28 >= v29 )
          {
            break;
          }
          KeCopyPage((__int64)v27 + 4096 * v28, (__int64)v61 + 4096 * v28);
          v29 = v48;
          v28 = v50 + 1;
          v27 = v69;
        }
        MiRevertRelocations((__int64)v26, (__int64 *)a2, v29);
      }
      else
      {
        LODWORD(v15) = -1073741670;
      }
      v22 = v49;
      v16 = (__int64)v61;
      v21 = v51;
    }
    v56 = v43;
    if ( (v15 & 0x80000000) == 0LL )
    {
      v30 = SeValidateImageHeader(
              BugCheckParameter2,
              (__int64)v26,
              v22,
              v16,
              v21,
              (__int64)&v43,
              (__int64)v44,
              (__int64)Process,
              v70,
              v58);
      v15 = v30;
      if ( v30 == 301 )
      {
        MiImageCantMove(a2);
        v46 = 1;
LABEL_56:
        if ( (*v79 & 0xC) == 4 )
        {
          KeBugCheckEx(0x1Au, 0x5150EuLL, BugCheckParameter2, v15, 0LL);
        }
        MiStrongCodeImage(a2, 1u);
        goto LABEL_58;
      }
      v31 = v46;
      if ( v30 == 302 )
      {
        v31 = 1;
      }
      v46 = v31;
      if ( v31 )
      {
        goto LABEL_56;
      }
    }
LABEL_58:
    if ( v26 != v61 && v26 )
    {
      ExFreePoolWithTag(v26, 0);
    }
    MiUnmapImageInSystemSpace(v82);
    if ( v52 )
    {
      MiDereferencePerSessionProtos((__int64 *)a2, 0xFFFFFFFF);
    }
    v32 = v54;
    if ( v54 )
    {
      if ( (MiFlags & 0x20000) != 0 )
      {
        MiFlushEntireTbDueToAttributeChange();
      }
      CurrentThread = v68;
      PsRevertToUserPagePriorityThread((__int64)v68, v53);
      v32 = v54;
    }
    else
    {
      CurrentThread = v68;
    }
    if ( (v15 & 0x80000000) == 0LL )
    {
      break;
    }
    if ( (_DWORD)v15 != -1073741789 || v56 >= v43 )
    {
      dword_140C658D0 = 117;
      return (unsigned int)v15;
    }
    v7 = v45;
    if ( v32 )
    {
      v55 = 1;
    }
    else
    {
      v7 = v45 | 1;
      v45 |= 1u;
      if ( v43 == 1 )
      {
        v55 = 0;
      }
    }
  }
  if ( !v19 || v19 == 1 && (v41 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
    if ( (v41 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    {
      if ( v19 )
      {
        v34 = v41 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      }
      else
      {
        v34 = v41 & 0xFFFFFFFFFFFFFFFCuLL | 1;
      }
    }
    else
    {
      v34 = v41 & 7 | 8;
    }
    v41 = v34;
    if ( *(char *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 46LL) < 0 )
    {
      v34 |= 4uLL;
      v41 = v34;
    }
    v37 = v80;
    v36 = _InterlockedCompareExchange64(v80, v34, v18);
    v35 = v18 == v36;
    v33 = v37;
    while ( 1 )
    {
      v38 = v36;
      if ( v35 )
      {
        break;
      }
      if ( (v41 & 0xFFFFFFFFFFFFFFF8uLL) <= 8 )
      {
        goto LABEL_99;
      }
      if ( (v36 & 0xFFFFFFFFFFFFFFF8uLL) != 8 )
      {
        v39 = (void *)(v41 & 0xFFFFFFFFFFFFFFF8uLL);
        v42 = v41 & 0xFFFFFFFFFFFFFFF8uLL;
        if ( qword_140C37AE0 )
        {
          LODWORD(v15) = qword_140C37AE0(v36 & 0xFFFFFFFFFFFFFFF8uLL);
          v39 = (void *)v42;
        }
        else
        {
          LODWORD(v15) = 0;
        }
        SeReleaseImageValidationContext(v39);
        if ( (v15 & 0x80000000) != 0LL )
        {
          dword_140C658D0 = 130;
          return (unsigned int)v15;
        }
LABEL_99:
        v41 = v38;
        break;
      }
      v41 = v41 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      v36 = _InterlockedCompareExchange64(v33, v41, v36);
      v35 = v36 == v38;
    }
    v18 = v41;
  }
  else
  {
    v33 = v62;
    if ( (unsigned int)(v19 - 2) <= 1 )
    {
      v41 ^= ((unsigned __int8)v41 ^ (unsigned __int8)v18) & 3;
    }
  }
  if ( (v41 & 3) != 0 )
  {
    if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(a2 + 92) & 0xC0000) != 0 )
    {
      if ( *v81 )
      {
        result = MiCaptureSecureImageBaseAddress((_QWORD *)a2);
        if ( (int)result < 0 )
        {
          dword_140C658D0 = 118;
          return result;
        }
      }
    }
    result = MiWalkEntireImage(a2, 0LL, 1, v60);
    LODWORD(v15) = result;
    if ( (int)result < 0 )
    {
      dword_140C658D0 = 119;
      return result;
    }
    v40 = v41 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(char *)(*(_QWORD *)(*(_QWORD *)a2 + 56LL) + 46LL) < 0 )
    {
      v40 = v41 & 0xFFFFFFFFFFFFFFF8uLL | 4;
    }
    _InterlockedCompareExchange64(v33, v40, v18);
  }
  if ( (v15 & 0x80000000) == 0LL )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 15LL) = *(_BYTE *)(*(_QWORD *)a2 + 15LL) & 1 | (2 * (v59 & 7 | 8));
    if ( v46 )
    {
      MiStrongCodeImage(a2, 2u);
    }
  }
  return (unsigned int)v15;
}
