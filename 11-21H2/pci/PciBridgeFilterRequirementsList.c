/*
 * XREFs of PciBridgeFilterRequirementsList @ 0x1C005B59C
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C005B510 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00018BC (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     PciBridgeFilterRequirement @ 0x1C005B968 (PciBridgeFilterRequirement.c)
 *     PciFilterRequirementsListInterrupts @ 0x1C005BC74 (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // esi
  bool v4; // zf
  __int64 v5; // r12
  _QWORD *v6; // r15
  __int64 v7; // rax
  BOOL v8; // r8d
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 Pool2; // rax
  _DWORD *v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // r13
  __int64 v15; // r14
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  unsigned int v18; // ecx
  __int64 v19; // r12
  __int64 v20; // rdx
  char v21; // r8
  __int64 v22; // rax
  __int128 v23; // xmm1
  int v24; // eax
  unsigned int v25; // ebx
  void *v26; // rax
  __int128 *v28; // r8
  __int128 *v29; // rdx
  char v30; // cl
  _OWORD *v31; // rax
  __int64 v32; // rcx
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  int v35; // [rsp+20h] [rbp-69h]
  unsigned int v36; // [rsp+24h] [rbp-65h]
  __int128 v37; // [rsp+28h] [rbp-61h] BYREF
  __int128 v38; // [rsp+38h] [rbp-51h]
  __int64 v39; // [rsp+48h] [rbp-41h]
  _DWORD *v40; // [rsp+50h] [rbp-39h]
  __int64 v41; // [rsp+58h] [rbp-31h]
  _QWORD *v42; // [rsp+60h] [rbp-29h]
  __int128 v43; // [rsp+68h] [rbp-21h] BYREF
  __int128 v44; // [rsp+78h] [rbp-11h]
  __int128 v45; // [rsp+88h] [rbp-1h] BYREF
  __int128 v46; // [rsp+98h] [rbp+Fh]

  v41 = a2;
  v3 = 0;
  v42 = a3;
  v4 = (*(_DWORD *)(a1 + 920) & 0x4000) == 0;
  v5 = a2;
  v39 = a1;
  v6 = a3;
  v37 = 0LL;
  v38 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 936);
    v8 = 0;
    if ( v7 )
    {
      if ( *(_DWORD *)v7 == 4
        || *(_DWORD *)v7 == 6
        && (*(_BYTE *)(v7 + 1752)
         || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
         && *(_WORD *)(v7 + 82)
         && *(_WORD *)(v7 + 84)
         && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v7 + 8) + 136LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0)) )
      {
        v8 = 1;
      }
    }
    else
    {
      v8 = *(_BYTE *)(a1 + 12) == 2;
    }
    PciFilterRequirementsListInterrupts(v8, a2);
  }
  *v6 = 0LL;
  v9 = *(_DWORD *)(v5 + 28);
  v10 = *(_DWORD *)v5 + 192 * v9;
  if ( v10 < *(_DWORD *)v5 || v10 < 32 * (unsigned __int64)(unsigned int)(6 * v9) )
    return 3221225473LL;
  Pool2 = ExAllocatePool2(256LL, v10, 1114202960LL);
  v40 = (_DWORD *)Pool2;
  v12 = (_DWORD *)Pool2;
  if ( Pool2 )
  {
    v13 = 0;
    v35 = 0;
    v14 = v5 + 32;
    v36 = 0;
    *(_OWORD *)Pool2 = *(_OWORD *)v5;
    v15 = Pool2 + 32;
    *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(v5 + 16);
    *(_DWORD *)Pool2 = v10;
    *(_DWORD *)(Pool2 + 28) = 0;
    if ( *(_DWORD *)(v5 + 28) )
    {
      while ( 1 )
      {
        v16 = 0;
        *(_WORD *)v15 = *(_WORD *)v14;
        v17 = 0;
        *(_WORD *)(v15 + 2) = *(_WORD *)(v14 + 2);
        v18 = *(_DWORD *)(v14 + 4);
        if ( !v18 )
          goto LABEL_20;
        v19 = v39;
        do
        {
          v20 = 32LL * v17 + v14 + 8;
          v21 = *(_BYTE *)(v20 + 1);
          if ( (((v21 - 3) & 0xFB) != 0 || (*(_BYTE *)(v20 + 4) & 0x40) == 0) && (v21 != 1 || *(char *)(v20 + 4) >= 0) )
          {
            ++v17;
LABEL_15:
            v22 = 32LL * v16;
            *(_OWORD *)(v22 + v15 + 8) = *(_OWORD *)v20;
            v23 = *(_OWORD *)(v20 + 16);
            goto LABEL_16;
          }
          ++v17;
          if ( *(_BYTE *)v20 == 8 )
            goto LABEL_15;
          if ( v17 != v18 - 1 && *(_BYTE *)(v20 + 32) == 8 )
            ++v17;
          NullResourceRequirement(&v37);
          if ( v28 )
          {
            v33 = v28[1];
            v37 = *v28;
            v38 = v33;
          }
          LOBYTE(v37) = 0;
          NullResourceRequirement(&v43);
          if ( v29 )
          {
            v43 = *v29;
            v44 = v29[1];
          }
          LOBYTE(v43) = 0;
          NullResourceRequirement(&v45);
          PciBridgeFilterRequirement(v19, &v37, &v43, &v45);
          v30 = BYTE1(v43);
          if ( !BYTE1(v37) && !BYTE1(v43) && !BYTE1(v45) )
          {
            NullResourceRequirement((_WORD *)(v15 + 32LL * v16 + 8));
            goto LABEL_17;
          }
          v31 = 0LL;
          if ( BYTE1(v37) )
          {
            v34 = v38;
            v31 = (_OWORD *)(v15 + 32LL * v16++ + 8);
            *v31 = v37;
            v31[1] = v34;
            v30 = BYTE1(v43);
          }
          if ( v30 )
          {
            if ( v31 )
            {
              *(_BYTE *)v31 = 1;
              LOBYTE(v43) = 8;
            }
            else
            {
              v31 = (_OWORD *)(v15 + 32LL * v16 + 8);
            }
            v32 = 32LL * v16++;
            *(_OWORD *)(v32 + v15 + 8) = v43;
            *(_OWORD *)(v32 + v15 + 24) = v44;
          }
          if ( BYTE1(v45) )
          {
            if ( v31 )
            {
              *(_BYTE *)v31 = 1;
              LOBYTE(v45) = 8;
            }
            v22 = 32LL * v16;
            *(_OWORD *)(v22 + v15 + 8) = v45;
            v23 = v46;
LABEL_16:
            *(_OWORD *)(v22 + v15 + 24) = v23;
LABEL_17:
            ++v16;
          }
          v18 = *(_DWORD *)(v14 + 4);
        }
        while ( v17 < v18 );
        v12 = v40;
        v3 = v35;
        v5 = v41;
        v13 = v36;
LABEL_20:
        *(_DWORD *)(v15 + 4) = v16;
        v3 += v16;
        ++v12[7];
        ++v13;
        v35 = v3;
        v15 += 32LL * v16 + 8;
        v36 = v13;
        v14 += 32LL * *(unsigned int *)(v14 + 4) + 8;
        if ( v13 >= *(_DWORD *)(v5 + 28) )
        {
          v6 = v42;
          break;
        }
      }
    }
    *v6 = v12;
    v24 = v12[7];
    if ( !v24 )
      return 0LL;
    v25 = v3 ? 32 * (v3 - v24 + 1) + 40 * v24 : 72;
    if ( v25 == *v12 )
      return 0LL;
    v26 = (void *)ExAllocatePool2(256LL, v25, 1114202960LL);
    *v6 = v26;
    if ( v26 )
    {
      memmove(v26, v12, v25);
      *(_DWORD *)*v6 = v25;
      ExFreePoolWithTag(v12, 0x42696350u);
      return 0LL;
    }
    ExFreePoolWithTag(v12, 0x42696350u);
  }
  return 3221225626LL;
}
