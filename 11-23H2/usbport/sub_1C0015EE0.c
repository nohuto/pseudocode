/*
 * XREFs of sub_1C0015EE0 @ 0x1C0015EE0
 * Callers:
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C003704C @ 0x1C003704C (sub_1C003704C.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C00155B0 @ 0x1C00155B0 (sub_1C00155B0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C0016AAC @ 0x1C0016AAC (sub_1C0016AAC.c)
 *     sub_1C0016D14 @ 0x1C0016D14 (sub_1C0016D14.c)
 *     sub_1C0016FAC @ 0x1C0016FAC (sub_1C0016FAC.c)
 *     sub_1C001702C @ 0x1C001702C (sub_1C001702C.c)
 *     sub_1C0018244 @ 0x1C0018244 (sub_1C0018244.c)
 *     sub_1C0019498 @ 0x1C0019498 (sub_1C0019498.c)
 *     sub_1C001952C @ 0x1C001952C (sub_1C001952C.c)
 *     sub_1C0019674 @ 0x1C0019674 (sub_1C0019674.c)
 *     sub_1C0019A14 @ 0x1C0019A14 (sub_1C0019A14.c)
 *     sub_1C0019C20 @ 0x1C0019C20 (sub_1C0019C20.c)
 *     sub_1C0036BA0 @ 0x1C0036BA0 (sub_1C0036BA0.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 *     sub_1C003AC50 @ 0x1C003AC50 (sub_1C003AC50.c)
 */

__int64 __fastcall sub_1C0015EE0(int *a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  int v7; // edi
  char v8; // r13
  ULONG_PTR v11; // r12
  __int64 v12; // rcx
  _DWORD *v13; // r14
  __int64 v14; // rdx
  _DWORD *Pool2; // rax
  ULONG_PTR v16; // rbx
  int v17; // ebp
  int *v18; // rax
  ULONG_PTR v19; // r14
  int v20; // ebp
  int *v21; // rax
  __int64 v22; // rdx
  int *v23; // rcx
  PKSPIN_LOCK *v24; // rdi
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  int *v30; // rcx
  __int16 v31; // cx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // dx
  __int16 v34; // dx
  __int16 v35; // ax
  __int16 v36; // r8
  char v37; // al
  int v38; // edx
  int v39; // eax
  unsigned __int8 v40; // dl
  int v41; // r8d
  char v42; // cl
  char v43; // al
  unsigned __int8 v44; // cl
  char v45; // al
  char v46; // dl
  char v47; // al
  int *v48; // rdi
  int v49; // ecx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  bool v54; // zf
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // edi
  unsigned int v60; // edx
  void *v61; // rcx
  void *v62; // rcx
  int *v63; // rcx
  ULONG_PTR v65; // [rsp+20h] [rbp-48h]
  ULONG_PTR v66; // [rsp+20h] [rbp-48h]
  int *v67; // [rsp+70h] [rbp+8h] BYREF
  int *v68; // [rsp+88h] [rbp+20h]

  v68 = a4;
  v67 = a1;
  v7 = 0;
  v8 = 0;
  sub_1C00117B0((ULONG_PTR)a1, *a1, 0x48766544u);
  v11 = *(_QWORD *)(a2 + 64);
  sub_1C00117B0(v11, *(_DWORD *)v11, 0x4F444648u);
  v12 = *(_QWORD *)(a2 + 64);
  v13 = (_DWORD *)(v11 + 4584);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 725971055;
    *(_QWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = (unsigned int)*v13;
    *(_QWORD *)(v14 + 24) = *(unsigned int *)(*(_QWORD *)(v11 + 1096) + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    sub_1C00155B0((ULONG_PTR)a1, a3);
    return (unsigned int)v7;
  }
  if ( *v13 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)*v13, 1885500277LL);
    v16 = (ULONG_PTR)Pool2;
    if ( Pool2 )
    {
      Pool2[4] = 1346724712;
      v17 = 2;
      Pool2[8] = 0;
      Pool2[24] = 0;
      Pool2[176] = *(_DWORD *)(*(_QWORD *)(v11 + 1096) + 76LL);
      Pool2[22] = *(_DWORD *)(v11 + 4372);
      v18 = v67;
      *(_QWORD *)(v16 + 664) = v16;
      *(_DWORD *)(v16 + 656) = 1718767685;
      *(_DWORD *)(v16 + 680) = 1348958022;
      if ( (v18[38] & 2) != 0 )
        *(_DWORD *)(v16 + 32) = 2;
      *(_QWORD *)(v16 + 520) = v16 + 512;
      *(_QWORD *)(v16 + 512) = v16 + 512;
      KeInitializeEvent((PRKEVENT)(v16 + 528), NotificationEvent, 0);
      LODWORD(v65) = 1886343237;
      v7 = sub_1C0012484(a2, v16, (int)v16 + 560, v16, v65);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag((PVOID)v16, 0x70627375u);
        v16 = 0LL;
LABEL_11:
        if ( v7 < 0 )
        {
LABEL_122:
          if ( !v16 )
            return (unsigned int)v7;
          goto LABEL_123;
        }
        v19 = (ULONG_PTR)v67;
LABEL_13:
        if ( (*(_DWORD *)(v16 + 32) & 2) != 0 )
        {
          v20 = 0;
          if ( *(_DWORD *)(v16 + 444) == 3 && (sub_1C0036BA0(a2, v16) & 0xC0000000) == 0xC0000000 )
            v20 = -2147482880;
LABEL_117:
          v7 = sub_1C00139F0(0LL, v20);
          if ( v68 )
            *v68 = v20;
          if ( v7 >= 0 )
          {
            sub_1C00117B0(v16, *(_DWORD *)(v16 + 16), 0x50456368u);
            LODWORD(v66) = 1768968261;
            v7 = sub_1C0012484(a2, v16, (int)a3 + 24, a3, v66);
            if ( v7 >= 0 )
            {
              sub_1C00155B0(v19, a3);
              sub_1C00157A4(a2, v16, 1);
              _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
              sub_1C00157A4(a2, v16, 4);
              *(_DWORD *)(v16 + 628) = *(_DWORD *)(a3 + 4);
              *(_WORD *)(v16 + 632) = *(_WORD *)(a3 + 8);
              *(_BYTE *)(v16 + 634) = *(_BYTE *)(a3 + 10);
              sub_1C0016FAC(a2, v19, v16, &unk_1C00438F0);
              return (unsigned int)v7;
            }
          }
          goto LABEL_122;
        }
        v54 = (*(_DWORD *)(v11 + 1320) & 0x400) == 0;
        v55 = 0;
        v67 = 0LL;
        if ( v54 )
        {
          sub_1C0019498(v11, v16, &v67);
          v55 = (unsigned int)v67;
        }
        if ( *(_DWORD *)(v16 + 444) == 1 || (unsigned int)(*(_DWORD *)(v16 + 444) - 2) <= 1 )
        {
          v56 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v56 + 40) )
          {
            v57 = *(_QWORD *)(v56 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
            *(_DWORD *)v57 = 1417175373;
            *(_QWORD *)(v57 + 8) = v16;
            *(_QWORD *)(v57 + 16) = HIDWORD(v67);
            *(_QWORD *)(v57 + 24) = 0LL;
          }
          *(_DWORD *)(v16 + 476) = HIDWORD(v67);
          v55 = (unsigned int)v67;
        }
        if ( v55 )
        {
          v58 = sub_1C0016AAC(a2, v55);
          if ( v58 )
            goto LABEL_109;
          v55 = (unsigned int)v67;
        }
        else
        {
          v58 = 0LL;
        }
        if ( v55 )
        {
          *(_QWORD *)(v16 + 416) = 0LL;
LABEL_116:
          v20 = sub_1C0015E08(v17);
          goto LABEL_117;
        }
LABEL_109:
        v59 = *(_DWORD *)(v11 + 1320);
        *(_QWORD *)(v16 + 416) = v58;
        if ( v58 )
        {
          *(_QWORD *)(v16 + 456) = *(_QWORD *)(v58 + 48);
          *(_DWORD *)(v16 + 464) = *(_DWORD *)(v58 + 56);
          *(_DWORD *)(v16 + 468) = *(_DWORD *)(v58 + 24);
        }
        *(_DWORD *)(v16 + 80) = 5;
        *(_DWORD *)(v16 + 76) = 5;
        v17 = sub_1C0016D14(v11, v16);
        v60 = *(_DWORD *)(v16 + 32) | 0x21;
        *(_DWORD *)(v16 + 32) = v60;
        if ( (*(_DWORD *)(v11 + 1320) & 0x800) != 0 )
          v60 = v60 & 0xFFFFFF9F | 0x40;
        if ( (v59 & 0x100) != 0 )
          v60 = v60 & 0xFFFFFFEE | 0x10;
        *(_DWORD *)(v16 + 32) = v60 | 4;
        goto LABEL_116;
      }
      v21 = v67;
      *(_QWORD *)(v16 + 40) = a2;
      v22 = *((_QWORD *)v21 + 7);
      if ( v22 )
      {
        v7 = sub_1C003AC50(a2, v22, v16, 1414819941LL);
        if ( (v7 & 0xC0000000) == 0xC0000000 )
          goto LABEL_11;
        v23 = (int *)*((_QWORD *)v67 + 7);
        *(_QWORD *)(v16 + 64) = v23;
        sub_1C00117B0((ULONG_PTR)v23, *v23, 0x54546368u);
      }
      v7 = sub_1C001702C(v11, v16, *(_QWORD *)(v16 + 64));
      if ( (v7 & 0xC0000000) == 0xC0000000 )
        goto LABEL_11;
      if ( *(_BYTE *)(v11 + 5776) )
      {
        v24 = (PKSPIN_LOCK *)(v16 + 24);
        if ( v16 != -24LL )
        {
          *v24 = 0LL;
          v25 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
          if ( v25 )
            *v24 = (PKSPIN_LOCK)v25;
        }
        if ( !*v24 )
        {
          v7 = -1073741670;
          if ( v68 )
            *v68 = -1073737728;
          goto LABEL_123;
        }
        KeInitializeSpinLock(*v24);
        v26 = *v24 + 3;
        v26[1] = v26;
        *v26 = v26;
        v27 = *v24 + 1;
        v27[1] = v27;
        *v27 = v27;
      }
      v28 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v28 + 40) )
      {
        v29 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v29 = 728068207;
        *(_QWORD *)(v29 + 8) = a3;
        *(_QWORD *)(v29 + 16) = (unsigned int)*v13;
        *(_QWORD *)(v29 + 24) = *(unsigned int *)(*(_QWORD *)(v11 + 1096) + 76LL);
      }
      *(_QWORD *)(v16 + 296) = v16 + 288;
      *(_QWORD *)(v16 + 288) = v16 + 288;
      *(_QWORD *)(v16 + 312) = v16 + 304;
      *(_QWORD *)(v16 + 304) = v16 + 304;
      *(_QWORD *)(v16 + 384) = v16 + 376;
      *(_QWORD *)(v16 + 376) = v16 + 376;
      *(_QWORD *)(v16 + 400) = v16 + 392;
      *(_QWORD *)(v16 + 392) = v16 + 392;
      KeInitializeEvent((PRKEVENT)(v16 + 104), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v16 + 128), NotificationEvent, 1u);
      v19 = (ULONG_PTR)v67;
      *(_WORD *)(v16 + 424) = *((_WORD *)v67 + 2);
      v30 = *(int **)(v16 + 64);
      if ( v30 )
      {
        sub_1C00117B0((ULONG_PTR)v30, *v30, 0x54546368u);
        v31 = *(_WORD *)(*(_QWORD *)(v16 + 64) + 8LL);
      }
      else
      {
        v31 = -1;
      }
      *(_WORD *)(v16 + 480) = v31;
      *(_WORD *)(v16 + 482) = *(_WORD *)(v19 + 6);
      v32 = *(_WORD *)(a3 + 8);
      v33 = v32;
      if ( *(_WORD *)(v19 + 134) < 0x250u )
      {
        v34 = v32 & 0x7FF;
        *(_WORD *)(v16 + 488) = v32 & 0x7FF;
        v35 = ((v32 >> 11) & 3) + 1;
        *(_BYTE *)(v16 + 486) = v35;
        v33 = v34 * v35;
      }
      *(_WORD *)(v16 + 428) = v33;
      v36 = *(unsigned __int8 *)(a3 + 6);
      *(_WORD *)(v16 + 426) = v36;
      v37 = *(_BYTE *)(a3 + 7) & 3;
      switch ( v37 )
      {
        case 1:
          *(_DWORD *)(v16 + 444) = 0;
          v38 = 0;
          break;
        case 2:
          *(_DWORD *)(v16 + 444) = 2;
          v38 = 2;
          break;
        case 3:
          *(_DWORD *)(v16 + 444) = 3;
          v38 = 3;
          break;
        default:
          *(_DWORD *)(v16 + 444) = 1;
          v38 = 1;
          break;
      }
      v39 = *(_DWORD *)(v19 + 128);
      *(_DWORD *)(v16 + 432) = v39;
      switch ( v38 )
      {
        case 0:
          *(_DWORD *)(v16 + 476) = 0x1000000;
          goto LABEL_55;
        case 1:
          *(_DWORD *)(v16 + 476) = 4096;
          if ( v36 )
            *(_DWORD *)(v16 + 476) = 0x10000;
          goto LABEL_55;
        case 2:
          *(_DWORD *)(v16 + 476) = 0x10000;
          if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
            goto LABEL_55;
          break;
        default:
          *(_DWORD *)(v16 + 476) = 1024;
          if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
            *(_DWORD *)(v16 + 472) |= 0x10000u;
          if ( *(char *)(a3 + 7) >= 0 )
            goto LABEL_55;
          break;
      }
      *(_DWORD *)(v16 + 472) |= 0x20000u;
LABEL_55:
      *(_BYTE *)(v16 + 430) = 0;
      if ( v38 == 3 )
      {
        v40 = *(_BYTE *)(a3 + 10);
        v41 = v39;
        if ( v39 == 2 )
        {
          v42 = v40 - 1;
          if ( !v40 )
            v42 = 0;
          v43 = v42;
          if ( (unsigned __int8)v42 > 5u )
            v43 = 5;
          v40 = 1 << v43;
        }
        v44 = 32;
        *(_BYTE *)(v16 + 430) = 32;
        v45 = 32;
        if ( v40 && v40 < 0x20u )
        {
          if ( v41 || v40 >= 8u )
          {
            if ( (v40 & 0x20) == 0 )
            {
              do
              {
                v45 = v44 >> 1;
                v44 = v45;
              }
              while ( ((unsigned __int8)v45 & v40) == 0 );
              *(_BYTE *)(v16 + 430) = v45;
            }
          }
          else
          {
            *(_BYTE *)(v16 + 430) = 8;
            v45 = 8;
          }
        }
        *(_BYTE *)(v16 + 431) = v45;
      }
      else if ( !v38 )
      {
        if ( v39 == 2 )
        {
          v46 = *(_BYTE *)(a3 + 10) - 1;
          if ( !*(_BYTE *)(a3 + 10) )
            v46 = 0;
          v47 = v46;
          if ( (unsigned __int8)v46 > 5u )
            v47 = 5;
          *(_BYTE *)(v16 + 430) = 1 << v47;
        }
        else
        {
          *(_BYTE *)(v16 + 430) = 1;
        }
      }
      *(_DWORD *)(v16 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
      v48 = *(int **)(a2 + 64);
      sub_1C00117B0((ULONG_PTR)v48, *v48, 0x4F444648u);
      v49 = *(_DWORD *)(v16 + 32);
      if ( (v49 & 2) == 0 && (v48[330] & 0x10) != 0 )
      {
        v50 = *(_DWORD *)(v16 + 444);
        if ( v50 )
        {
          if ( v50 != 3 )
          {
            v51 = *(_QWORD *)(v16 + 64);
            if ( v51 )
            {
              if ( (*(_DWORD *)(v51 + 84) & 2) == 0 && (*(_WORD *)(v19 + 140) != 1102 || *(_WORD *)(v19 + 142) != 12304) )
                *(_DWORD *)(v16 + 32) = v49 | 0x1000;
            }
          }
        }
      }
      v8 = sub_1C0019A14(v11, v16);
      if ( v8 )
      {
        if ( a5 || !*(_DWORD *)(v16 + 444) )
          *(_DWORD *)(v16 + 472) |= 4u;
        goto LABEL_13;
      }
      v52 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v52 + 40) )
      {
        v53 = *(_QWORD *)(v52 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
        *(_DWORD *)v53 = 1463971694;
        *(_QWORD *)(v53 + 8) = v16;
        *(_QWORD *)(v53 + 16) = 0LL;
        *(_QWORD *)(v53 + 24) = 0LL;
      }
      v7 = -1073741823;
      if ( v68 )
        *v68 = -2147481856;
LABEL_123:
      if ( *(_QWORD *)(v16 + 416) )
      {
        sub_1C0019C20(a2);
        *(_QWORD *)(v16 + 416) = 0LL;
      }
      if ( v8 )
        sub_1C0019674(v11, v16);
      v61 = *(void **)(v16 + 496);
      if ( v61 )
      {
        ExFreePoolWithTag(v61, 0x70627375u);
        *(_QWORD *)(v16 + 496) = 0LL;
      }
      v62 = *(void **)(v16 + 24);
      if ( v62 )
      {
        ExFreePoolWithTag(v62, 0x70627375u);
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      v63 = *(int **)(v16 + 64);
      if ( v63 )
      {
        sub_1C00117B0((ULONG_PTR)v63, *v63, 0x54546368u);
        sub_1C003A298(a2, *(_QWORD *)(v16 + 64), v16, 1414819941LL);
        *(_QWORD *)(v16 + 64) = 0LL;
      }
      sub_1C001952C(v11, v16);
      sub_1C0018244(a2, v16);
      ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      return (unsigned int)v7;
    }
  }
  v7 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v7;
}
