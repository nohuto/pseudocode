/*
 * XREFs of HalMapTransferEx
 * Callers:
 *     HalpAllocateAdapterCallbackV3
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaControllerProgramChannel
 *     HalpDmaControllerQueryMaxFragments
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushDriverMdl
 *     IoFreeMdl
 *     IoMapTransferInternal
 */

__int64 __fastcall HalMapTransferEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7,
        _DWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r13
  bool v13; // zf
  __int64 v15; // rsi
  unsigned int *v16; // rax
  _DWORD *v17; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // r12
  unsigned int v22; // eax
  unsigned int v23; // r14d
  unsigned __int64 v24; // r15
  unsigned int MaxFragments; // eax
  unsigned int *v26; // r15
  unsigned int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // r15d
  unsigned int v30; // r9d
  unsigned int v31; // r13d
  __int64 v32; // rdx
  unsigned int v33; // r10d
  __int64 *v34; // r11
  unsigned int v35; // r8d
  __int64 v36; // rdx
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // edx
  __int64 v41; // r8
  unsigned int v42; // eax
  __int64 v43; // rax
  unsigned int v44; // edx
  __int16 v45; // bx
  __int64 v46; // rcx
  unsigned int v47; // eax
  unsigned int v48; // ebx
  __int64 v49; // rcx
  unsigned int *v50; // rax
  char v51; // bl
  PMDL v52; // rsi
  struct _MDL *Next; // rbx
  unsigned int v54; // [rsp+40h] [rbp-79h]
  unsigned int v55; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v56; // [rsp+48h] [rbp-71h]
  unsigned int v57; // [rsp+4Ch] [rbp-6Dh]
  __int64 v58; // [rsp+50h] [rbp-69h]
  __int64 *v59; // [rsp+58h] [rbp-61h]
  unsigned __int64 v60; // [rsp+60h] [rbp-59h]
  __int64 v61; // [rsp+68h] [rbp-51h]
  PMDL Mdl; // [rsp+70h] [rbp-49h] BYREF
  __int128 v63; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 v64; // [rsp+88h] [rbp-31h]
  __int64 v65; // [rsp+90h] [rbp-29h]
  __int64 v66; // [rsp+98h] [rbp-21h]
  __int128 v67; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-9h]
  char v69; // [rsp+100h] [rbp+47h] BYREF
  __int64 v70; // [rsp+110h] [rbp+57h]

  v70 = a3;
  v11 = 0LL;
  v69 = 0;
  Mdl = 0LL;
  v68 = 0LL;
  v13 = *(_DWORD *)(a1 + 520) == 3;
  LODWORD(v64) = 0;
  v15 = a2;
  v59 = 0LL;
  v67 = 0LL;
  v63 = 0LL;
  if ( v13 && !a3 )
  {
    return 3221225485LL;
  }
  v65 = *(_QWORD *)(a1 + 512);
  v16 = a6;
  *(_BYTE *)(a1 + 524) = 1;
  v57 = 0;
  if ( !*v16 )
  {
    v17 = a8;
    if ( a8 && a9 >= 0x10 )
    {
      *a8 = 0;
      *((_QWORD *)v17 + 1) = 0LL;
      return 0LL;
    }
    if ( !*(_BYTE *)(a1 + 441) )
    {
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( KeGetCurrentIrql() != 15 )
  {
    v19 = *(_QWORD *)(a1 + 360);
    if ( v19 )
    {
      if ( (*(_DWORD *)(v19 + 12) & 1) != 0 )
      {
        return 3221225760LL;
      }
    }
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v15 + 40);
    if ( a4 < v20 )
    {
      break;
    }
    v15 = *(_QWORD *)v15;
    a4 -= v20;
    if ( !v15 )
    {
      return 3221225485LL;
    }
  }
  v21 = (__int64)a8;
  if ( a8 )
  {
    v22 = a9;
    if ( a9 >= 0x28 )
    {
      goto LABEL_21;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 441) )
  {
    return 3221225485LL;
  }
  v22 = *(_DWORD *)(a1 + 628);
  v21 = a1 + 632;
LABEL_21:
  v23 = 0;
  *(_QWORD *)(v21 + 8) = 0LL;
  v24 = ((unsigned __int64)v22 - 16) / 0x18;
  v60 = v24;
  if ( !*(_BYTE *)(a1 + 441) )
  {
    MaxFragments = HalpDmaControllerQueryMaxFragments(*(_QWORD *)(a1 + 368), a1, v24);
    if ( MaxFragments < (unsigned int)v24 )
    {
      v24 = MaxFragments;
    }
    v60 = v24;
  }
  v26 = a6;
  HalpDmaCheckMdlAccessibility(a1, (__int64 *)v15, a4, *a6, &v69, &Mdl);
  v13 = *(_DWORD *)(a1 + 520) == 3;
  v61 = 0LL;
  if ( v13 )
  {
    v27 = *(_DWORD *)(a1 + 252);
    if ( *v26 > v27 )
    {
      *v26 = v27;
    }
    v28 = v70;
    v59 = *(__int64 **)(v70 + 24);
    v11 = *v59;
    *(_QWORD *)(v70 + 40) = 0LL;
    *(_QWORD *)(v28 + 32) = 0LL;
  }
  else
  {
    v28 = v70;
  }
  v29 = *v26;
  v30 = 0;
  v54 = 0;
  if ( v28 )
  {
    LODWORD(v63) = 1;
    while ( v29 )
    {
      v40 = v29;
      v41 = a4 + *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
      v42 = *(_DWORD *)(v15 + 40) - a4;
      v58 = v41;
      if ( v42 <= v29 )
      {
        v40 = v42;
      }
      v29 -= v40;
      v56 = v40;
      if ( v40 )
      {
        while ( v23 < (unsigned int)v60 )
        {
          v55 = v40;
          v43 = IoMapTransferInternal(a1, v15, v28, v41, &v55, a7, v69);
          v44 = v55;
          v45 = v43;
          if ( !v55 )
          {
            v30 = v54;
            v28 = v70;
            break;
          }
          v66 = v55;
          *((_QWORD *)&v63 + 1) = v43 & 0xFFFFFFFFFFFFF000uLL;
          v13 = *(_DWORD *)(a1 + 520) == 3;
          v64 = ((v43 & 0xFFF) + v55 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          if ( v13 )
          {
            if ( (((unsigned __int16)v43 | (unsigned __int16)v11) & 0xFFF) != 0 || !v61 )
            {
              if ( (v11 & 0xFFF) != 0 )
              {
                v11 = v11 + 4096 - ((v11 + 4096) & 0xFFF);
              }
              v46 = v21 + 8 * (v23 + 2 * (v23 + 1LL));
              v61 = v46;
              *(_QWORD *)v46 = v11 + (v58 & 0xFFF);
              *(_QWORD *)(v46 + 16) = v15;
              *(_DWORD *)(v46 + 8) = v44;
            }
            else
            {
              --v23;
              *(_DWORD *)(v61 + 8) += v55;
            }
            v47 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int128 *, __int128 *))(HalpDmaIommuInterfaceFcnTable
                                                                                                + 144))(
                    v59,
                    *(_QWORD *)(v70 + 40),
                    3LL,
                    &v63,
                    &v67);
            v48 = v55 + (v45 & 0xFFF);
            v57 = v47;
            *(_QWORD *)(v70 + 40) += v64;
            v11 += v48;
          }
          else
          {
            v49 = 3LL * v23;
            *(_QWORD *)(v21 + 8 * v49 + 32) = v15;
            *(_DWORD *)(v21 + 8 * v49 + 24) = v44;
            *(_QWORD *)(v21 + 8 * v49 + 16) = v43;
          }
          if ( *(_DWORD *)(a1 + 520) == 1 )
          {
            v57 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(HalpDmaIommuInterfaceFcnTable + 72))(
                    *(_QWORD *)(v65 + 40),
                    3LL,
                    &v63);
          }
          ++v23;
          v41 = v66 + v58;
          v30 = v55 + v54;
          v40 = v56 - v55;
          v28 = v70;
          v58 += v66;
          v54 += v55;
          v56 = v40;
          if ( !v40 )
          {
            goto LABEL_73;
          }
        }
        v29 = 0;
      }
LABEL_73:
      v15 = *(_QWORD *)v15;
      a4 = 0LL;
      if ( !v15 )
      {
        goto LABEL_74;
      }
    }
  }
  else
  {
    v58 = 0LL;
    while ( v29 )
    {
      v31 = v29;
      v32 = *(unsigned int *)(v15 + 44);
      if ( *(_DWORD *)(v15 + 40) - (int)a4 <= v29 )
      {
        v31 = *(_DWORD *)(v15 + 40) - a4;
      }
      v29 -= v31;
      v33 = ((_WORD)v32 + (_WORD)a4) & 0xFFF;
      v56 = v33;
      v13 = *(_BYTE *)(a1 + 445) == 0;
      v34 = (__int64 *)(v15 + 8 * (((unsigned __int64)(unsigned int)(v32 + a4) >> 12) + 6));
      v59 = v34;
      if ( v13 )
      {
        HalpDmaFlushBuffer(v28, v15, a4 + v32 + *(_QWORD *)(v15 + 32), v31, a7, v69);
        v30 = v54;
        v33 = v56;
        v28 = v58;
        v34 = v59;
      }
      for ( ; v31; v31 -= v35 )
      {
        v35 = v31;
        v36 = v33 + (*v34 << 12);
        v37 = 4096 - v33;
        v33 = 0;
        if ( v37 <= v31 )
        {
          v35 = v37;
        }
        if ( v36 == v28 + 1 && ((v36 ^ v28) & 0x100000000LL) == 0 && v23 )
        {
          *(_DWORD *)(v21 + 24 * (v23 - 1 + 1LL)) += v35;
        }
        else
        {
          if ( v23 >= (unsigned int)v60 )
          {
            v29 = 0;
            break;
          }
          v38 = v23++;
          v39 = 3 * v38;
          *(_QWORD *)(v21 + 8 * v39 + 16) = v36;
          *(_DWORD *)(v21 + 8 * v39 + 24) = v35;
        }
        v30 += v35;
        v54 = v30;
        v28 = v35 + v36 - 1;
        ++v34;
        v58 = v28;
      }
      v15 = *(_QWORD *)v15;
      a4 = 0LL;
      if ( !v15 )
      {
        goto LABEL_75;
      }
    }
LABEL_74:
    if ( !v15 )
    {
LABEL_75:
      if ( v29 && v23 )
      {
        *(_DWORD *)(v21 + 24 * (v23 - 1 + 1LL)) += v29;
        v30 += v29;
      }
    }
  }
  v50 = a6;
  *(_DWORD *)v21 = v23;
  *v50 = v30;
  if ( v70 )
  {
    *(_DWORD *)(v70 + 16) = v30;
  }
  v51 = a7;
  if ( v69 )
  {
    v52 = Mdl;
    HalpDmaFlushDriverMdl(Mdl, a7 == 0);
    if ( v52 )
    {
      do
      {
        Next = v52->Next;
        IoFreeMdl(v52);
        v52 = Next;
      }
      while ( Next );
      v51 = a7;
    }
  }
  if ( *(_BYTE *)(a1 + 441) )
  {
    return v57;
  }
  else
  {
    return HalpDmaControllerProgramChannel(*(_QWORD *)(a1 + 368), a1, a10, a11, v21, *(_QWORD *)(a1 + 456) + a5, v51);
  }
}
