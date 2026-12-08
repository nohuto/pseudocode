/*
 * XREFs of MiBuildMdlForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiChangePageAttribute
 *     MiGetHardFaultPages
 *     MiProtectionToCacheAttribute
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     MiSetPfnBlink
 *     MiWritePteShadow
 *     RtlSetAllBits
 *     RtlSetBits
 */

__int64 __fastcall MiBuildMdlForMappedFileFault(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        volatile signed __int32 **a10)
{
  unsigned __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // r12
  _QWORD *v13; // r13
  unsigned __int64 v16; // r9
  __int64 v17; // rcx
  _BYTE *v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r14
  __int64 v21; // rbx
  unsigned __int64 v22; // rax
  __int64 v23; // r12
  int v24; // eax
  __int64 v25; // r13
  ULONG v26; // r11d
  unsigned int SizeOfBitMap; // r10d
  unsigned __int64 *v28; // r12
  unsigned __int64 v29; // rdx
  unsigned int *v30; // r9
  unsigned int *v31; // r8
  unsigned int *v32; // rcx
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rdx
  ULONG v36; // r15d
  _DWORD *v37; // rax
  unsigned int v38; // esi
  ULONG v39; // esi
  unsigned __int64 v40; // r14
  __int16 v41; // r13
  __int64 v42; // rdi
  int v43; // r13d
  __int64 v44; // rsi
  __int64 v45; // rax
  unsigned __int64 v46; // r11
  unsigned __int64 v47; // rbx
  __int64 v48; // r8
  _QWORD *v49; // rax
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r15
  char v54; // al
  __int64 v55; // rax
  unsigned int v56; // eax
  unsigned int v57; // eax
  signed __int64 v58; // rax
  __int64 v59; // r15
  signed __int64 v60; // rax
  int v61; // ecx
  char v62; // al
  __int64 v63; // rbx
  __int64 result; // rax
  ULONG v65; // r14d
  int v66; // esi
  __int64 v67; // rcx
  struct _LIST_ENTRY *Flink; // r8
  __int64 v69; // rax
  __int64 v70; // r8
  struct _LIST_ENTRY *v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rdx
  struct _LIST_ENTRY *v74; // rcx
  __int64 v75; // rcx
  signed __int64 v76; // rdx
  ULONG v78; // [rsp+48h] [rbp-B8h]
  ULONG v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h]
  unsigned __int64 v83; // [rsp+70h] [rbp-90h]
  __int64 v84; // [rsp+78h] [rbp-88h]
  __int64 v85; // [rsp+80h] [rbp-80h] BYREF
  int v86; // [rsp+88h] [rbp-78h]
  volatile signed __int32 **v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  __int64 v89; // [rsp+A0h] [rbp-60h]
  __int64 v90; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v93; // [rsp+C0h] [rbp-40h]
  __int128 v94; // [rsp+D0h] [rbp-30h]
  __int64 v95; // [rsp+E0h] [rbp-20h]
  signed __int64 v96; // [rsp+E8h] [rbp-18h]
  __int128 v97; // [rsp+F0h] [rbp-10h]
  __int128 v98; // [rsp+100h] [rbp+0h]
  __int128 v99; // [rsp+110h] [rbp+10h]
  RTL_BITMAP BitMapHeader; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v101[3]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v102; // [rsp+160h] [rbp+60h]
  int v103; // [rsp+168h] [rbp+68h]

  v10 = *(_QWORD *)(a1 + 168);
  v11 = 0;
  v12 = a6;
  v88 = a8;
  v13 = a4;
  v87 = a10;
  v90 = *(_QWORD *)(a1 + 232);
  v82 = a1;
  BitMapHeader.Buffer = (unsigned int *)v101;
  v83 = a2;
  v84 = a6;
  v81 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 512LL;
  memset(v101, 0, sizeof(v101));
  v102 = 0LL;
  v103 = 0;
  v91 = v10;
  RtlSetAllBits(&BitMapHeader);
  v89 = 0LL;
  v16 = a2;
  if ( a2 <= a3 )
  {
    do
    {
      v17 = *(_QWORD *)v16;
      if ( v16 >= 0xFFFFF6FB7DBED000uLL
        && v16 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v17 & 1) != 0
        && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v69 = *((_QWORD *)&Flink->Flink + ((v16 >> 3) & 0x1FF));
          v70 = v17 | 0x20;
          if ( (v69 & 0x20) == 0 )
          {
            v70 = *(_QWORD *)v16;
          }
          v17 = v70;
          if ( (v69 & 0x42) != 0 )
          {
            v17 = v70 | 0x42;
          }
        }
      }
      if ( v17 == v10 )
      {
        v18 = (char *)BitMapHeader.Buffer + ((unsigned __int64)(((unsigned int)v16 >> 3) & 0x1FF) >> 3);
        v19 = (char)*v18;
        _bittestandreset(&v19, ((unsigned int)v16 >> 3) & 7);
        *v18 = v19;
        ++v11;
      }
      v16 += 8LL;
    }
    while ( v16 <= a3 );
    v12 = v84;
    v13 = a4;
  }
  v20 = v11;
  if ( v11 > a5 )
  {
    v20 = a5;
  }
  if ( v12 == -1 )
  {
    v21 = 0LL;
    v80 = 0LL;
    v81 = 0LL;
  }
  else
  {
    MiSetPfnBlink(48 * v12 - 0x220000000000LL, 0x3FFFFFFFFFLL, 0);
    v80 = 48 * v12 - 0x220000000000LL;
    v21 = 1LL;
    v81 = 1LL;
  }
  if ( v21 == v20 )
  {
    v23 = a9;
  }
  else
  {
    v22 = v10;
    if ( (v10 & 0x400) == 0 )
    {
      if ( qword_140C65C00 && (v10 & 0x10) == 0 )
      {
        v22 = v10 & ~qword_140C65C00;
      }
      v89 = 48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v22 = *(_QWORD *)(v89 + 16);
    }
    v23 = a9;
    MiGetHardFaultPages(&v80, v20, v13, v88, a9, v82, v22, v87);
    v21 = v81;
  }
  if ( v21 != v11 )
  {
    if ( !v21 )
    {
      if ( v88 && !*(_QWORD *)(v23 + 120) )
      {
        *(_BYTE *)(v88 + 1) = 2;
      }
      return 0LL;
    }
    v65 = ((unsigned int)v90 >> 3) & 0x1FF;
    v66 = v11 - MiReduceMappedFileReadBehind(&BitMapHeader, v65, v11 - (unsigned int)v21);
    if ( v21 != v66 )
    {
      MiReduceMappedFileReadAhead(&BitMapHeader, v65, v66 - v21);
    }
  }
  LODWORD(v87) = v21;
  v24 = MiProtectionToCacheAttribute(a7);
  v25 = v82;
  v26 = 0;
  SizeOfBitMap = BitMapHeader.SizeOfBitMap;
  v86 = v24;
  v28 = (unsigned __int64 *)(v82 + 320);
  if ( BitMapHeader.SizeOfBitMap )
  {
    v29 = v83 & 0xFFFFFFFFFFFFF000uLL;
    v83 &= 0xFFFFFFFFFFFFF000uLL;
    while ( 1 )
    {
      if ( SizeOfBitMap <= v26 )
      {
        v36 = v26;
        v39 = 0;
        v79 = v26;
        v78 = 0;
      }
      else
      {
        v25 = v82;
        v78 = 0;
        v30 = &BitMapHeader.Buffer[(unsigned __int64)(SizeOfBitMap - 1) >> 5];
        v31 = &BitMapHeader.Buffer[(unsigned __int64)v26 >> 5];
        v32 = v31 + 1;
        v33 = ((1 << (v26 & 0x1F)) - 1) | *v31;
        while ( 1 )
        {
          v34 = ~v33;
          if ( v34 )
          {
            break;
          }
          if ( v32 > v30 )
          {
            goto LABEL_98;
          }
          v33 = v31[1];
          ++v31;
          ++v32;
        }
        _BitScanForward64((unsigned __int64 *)&v35, v34);
        v36 = v35 + 32 * (v31 - BitMapHeader.Buffer);
        v79 = v36;
        if ( v36 > SizeOfBitMap )
        {
LABEL_98:
          v39 = 0;
          v36 = SizeOfBitMap;
          v79 = SizeOfBitMap;
          goto LABEL_31;
        }
        LOWORD(v10) = v91;
        for ( LODWORD(v37) = ~(((1 << v35) - 1) | v34); ; LODWORD(v37) = *v37 )
        {
          if ( (_DWORD)v37 )
          {
            _BitScanForward64((unsigned __int64 *)&v37, (unsigned int)v37);
            goto LABEL_28;
          }
          v37 = v31 + 1;
          if ( v31 + 1 > v30 )
          {
            break;
          }
          ++v31;
        }
        LODWORD(v37) = 32;
LABEL_28:
        v38 = (_DWORD)v37 + 32 * (v31 - BitMapHeader.Buffer);
        if ( v38 > SizeOfBitMap )
        {
          v38 = SizeOfBitMap;
        }
        v39 = v38 - v36;
        v78 = v39;
LABEL_31:
        v29 = v83;
      }
      if ( v26 )
      {
        if ( v36 != v26 )
        {
          v67 = v36 - v26;
          do
          {
            *v28++ = qword_140C697C8;
            --v67;
          }
          while ( v67 );
        }
        *(_DWORD *)(v25 + 192) |= 0x20000u;
      }
      v40 = v29 + 8LL * v36;
      RtlSetBits(&BitMapHeader, v36, v39);
      if ( v39 )
      {
        break;
      }
LABEL_57:
      if ( v21 )
      {
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v26 = v36 + v78;
        v29 = v83;
        if ( v36 + v78 != BitMapHeader.SizeOfBitMap )
        {
          continue;
        }
      }
      goto LABEL_58;
    }
    v85 = v25 + 32;
    v41 = v10;
    v42 = v85;
    v43 = v41 & 0x400;
    v84 = v39;
    while ( 1 )
    {
      v44 = v80;
      v45 = *(_QWORD *)(v80 + 24) & 0xFFFFFFFFFFLL;
      if ( v45 == 0x3FFFFFFFFFLL )
      {
        v80 = 0LL;
      }
      else
      {
        v80 = 48 * v45 - 0x220000000000LL;
      }
      v81 = v21 - 1;
      v46 = 0xFFFFF6FB7DBED000uLL;
      v47 = 0xAAAAAAAAAAAAAAABuLL * ((v44 + 0x220000000000LL) >> 4);
      *v28++ = v47;
      v48 = *(_QWORD *)v40;
      if ( v40 >= 0xFFFFF6FB7DBED000uLL
        && v40 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v48 & 1) != 0
        && ((v48 & 0x20) == 0 || (v48 & 0x42) == 0) )
      {
        v71 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v71 )
        {
          v72 = *((_QWORD *)&v71->Flink + ((v40 >> 3) & 0x1FF));
          v73 = v48 | 0x20;
          if ( (v72 & 0x20) == 0 )
          {
            v73 = *(_QWORD *)v40;
          }
          v48 = v73;
          if ( (v72 & 0x42) != 0 )
          {
            v48 = v73 | 0x42;
          }
        }
      }
      if ( !v43 )
      {
        v48 = *(_QWORD *)(v89 + 16);
      }
      v49 = (_QWORD *)v88;
      *(_QWORD *)(v44 + 16) = v48;
      if ( v49 )
      {
        MiAdvanceFaultList(v49);
      }
      v50 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v51 = *(_QWORD *)v50;
      if ( v50 >= v46
        && v50 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v74 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v74 )
        {
          v75 = *((_QWORD *)&v74->Flink + ((v50 >> 3) & 0x1FF));
          if ( (v75 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v75 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v92 = v51;
      v52 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v92);
      LODWORD(v85) = 0;
      v53 = v52 >> 12;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v85);
        }
        while ( *(__int64 *)(v44 + 24) < 0 );
      }
      v54 = *(_BYTE *)(v44 + 34);
      *(_QWORD *)(v44 + 40) |= 0x8000000000000000uLL;
      *(_QWORD *)(v44 + 24) &= 0xFFFFFF0000000000uLL;
      *(_WORD *)(v44 + 32) = 1;
      *(_BYTE *)(v44 + 34) = v54 | 0x20;
      v55 = v82;
      *(_QWORD *)v44 = v42;
      v56 = *(_DWORD *)(v55 + 192);
      if ( v40 == v90 )
      {
        v57 = v56 >> 9;
      }
      else
      {
        v57 = v56 >> 12;
      }
      *(_BYTE *)(v44 + 35) = *(_BYTE *)(v44 + 35) & 0xF8 | v57 & 7;
      v58 = *(_QWORD *)(v44 + 40);
      v59 = v53 & 0xFFFFFFFFFFLL;
      v95 = 0LL;
      v96 = v58;
      v93 = 0LL;
      v94 = 0LL;
      v97 = 0LL;
      v98 = 0LL;
      v99 = 0LL;
      v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v44 + 40), v59 | v58 & 0xFFFFFF0000000000uLL, v58);
      *((_QWORD *)&v99 + 1) = v60;
      if ( v96 != v60 )
      {
        do
        {
          v96 = v60;
          v76 = v60;
          v60 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v44 + 40),
                  v59 | v60 & 0xFFFFFF0000000000uLL,
                  v60);
          *((_QWORD *)&v99 + 1) = v60;
        }
        while ( v76 != v60 );
      }
      v61 = v86;
      v62 = *(_BYTE *)(v44 + 34) & 0xF8 | 2;
      *(_QWORD *)(v44 + 8) = v40;
      *(_BYTE *)(v44 + 34) = v62;
      if ( *(unsigned __int8 *)(v44 + 34) >> 6 != v61 )
      {
        MiChangePageAttribute(v44, v61, 1u);
      }
      *(_QWORD *)(v44 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
      *(_QWORD *)(v44 + 24) &= 0xC000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !v43 )
      {
        goto LABEL_55;
      }
      v63 = 32 * (a7 & 0x1F | ((v47 & 0xFFFFFFFFFFLL) << 7) | 0x40);
      if ( qword_140C65C00 )
      {
        if ( (qword_140C65C00 & v63) != 0 )
        {
          v63 |= 0x10uLL;
        }
        else
        {
          v63 |= qword_140C65C00;
        }
      }
      if ( MiPteInShadowRange(v40) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v63 & 1) != 0 )
          {
            v63 |= 0x8000000000000000uLL;
          }
          *(_QWORD *)v40 = v63;
          MiWritePteShadow(v40);
          goto LABEL_55;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v63 & 1) != 0 )
        {
          v63 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v40 = v63;
LABEL_55:
      v21 = v81;
      v40 += 8LL;
      if ( !--v84 )
      {
        LOWORD(v10) = v91;
        v36 = v79;
        v25 = v82;
        goto LABEL_57;
      }
    }
  }
LABEL_58:
  result = (unsigned int)v87;
  *(_DWORD *)(v25 + 184) = (unsigned int)(((__int64)v28 - v25 - 320) >> 3) << 12;
  return result;
}
