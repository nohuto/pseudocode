/*
 * XREFs of sub_1C0003930 @ 0x1C0003930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C00056D0 @ 0x1C00056D0 (sub_1C00056D0.c)
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002C94C @ 0x1C002C94C (sub_1C002C94C.c)
 *     sub_1C00300CC @ 0x1C00300CC (sub_1C00300CC.c)
 *     sub_1C0036C7C @ 0x1C0036C7C (sub_1C0036C7C.c)
 *     sub_1C003A4B0 @ 0x1C003A4B0 (sub_1C003A4B0.c)
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 *     sub_1C003D110 @ 0x1C003D110 (sub_1C003D110.c)
 *     sub_1C003D4C0 @ 0x1C003D4C0 (sub_1C003D4C0.c)
 *     sub_1C003D5A0 @ 0x1C003D5A0 (sub_1C003D5A0.c)
 *     sub_1C003D7E0 @ 0x1C003D7E0 (sub_1C003D7E0.c)
 *     sub_1C003D850 @ 0x1C003D850 (sub_1C003D850.c)
 *     sub_1C003D8DC @ 0x1C003D8DC (sub_1C003D8DC.c)
 *     sub_1C003DD3C @ 0x1C003DD3C (sub_1C003DD3C.c)
 */

__int64 __fastcall sub_1C0003930(__int64 a1, PIRP Irp)
{
  __int64 v2; // r14
  char *v3; // r12
  char v5; // bp
  unsigned int v7; // esi
  bool v8; // al
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // edx
  KIRQL v12; // dl
  KSPIN_LOCK *v13; // rcx
  __int64 Pool2; // r14
  __int64 v15; // r15
  __int64 *v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  ULONG_PTR v19; // rsi
  __int64 v20; // rdx
  unsigned int v21; // eax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  int *v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  ULONG_PTR v27; // rbx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rbx
  KSPIN_LOCK *v34; // rbp
  KIRQL v35; // al
  _QWORD *v36; // rbx
  KIRQL v37; // dl
  _QWORD *v38; // rax
  _IRP *v39; // rcx
  __int64 v40; // rbx
  KSPIN_LOCK *v41; // r15
  __int64 v42; // rbp
  KIRQL v43; // r12
  __int64 v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rcx
  struct _KEVENT *v47; // rbx
  KIRQL v49; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = (char *)*((_QWORD *)Irp + 23);
  v5 = 0;
  v7 = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v5 = 1;
    v8 = 1;
  }
  else
  {
    v8 = *(_DWORD *)v2 == 1329874504;
  }
  if ( *v3 == 22 && v8 )
  {
    v9 = (unsigned __int8)v3[1];
    *(_DWORD *)(v2 + 92) = v9;
    v10 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    *(_BYTE *)(v10 + v2 + 100) = v9;
    if ( (_BYTE)v9 )
    {
      if ( (unsigned int)(v9 - 2) < 2 )
      {
        v11 = *((_DWORD *)v3 + 6) | 0x80000000;
        if ( *((_DWORD *)v3 + 4) )
          v11 = *((_DWORD *)v3 + 6);
      }
      else
      {
        v11 = -1;
      }
    }
    else
    {
      v11 = *((_DWORD *)v3 + 2) | 0x80000000;
    }
    *(_DWORD *)(v2 + 4 * v10 + 116) = v11;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v13 = (KSPIN_LOCK *)(v2 + 512);
  if ( ((*(_DWORD *)(v2 + 64) - 5) & 0xFFFFFFFD) != 0 )
  {
    KeReleaseSpinLock(v13, v12);
    goto LABEL_16;
  }
  KeReleaseSpinLock(v13, v12);
  v17 = *v3;
  if ( v5 )
  {
    if ( v17 != 22 )
      goto LABEL_16;
    *((_DWORD *)Irp + 12) = 0;
LABEL_104:
    PoStartNextPowerIrp(Irp);
    goto LABEL_105;
  }
  if ( v17 == 22 )
  {
    v7 = -1073741130;
    *((_DWORD *)Irp + 12) = -1073741130;
    goto LABEL_104;
  }
  if ( v17 != 27 )
  {
    v7 = -1073741130;
    *((_DWORD *)Irp + 12) = -1073741130;
LABEL_105:
    IofCompleteRequest(Irp, 0);
    return v7;
  }
LABEL_16:
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
  {
    Pool2 = *(_QWORD *)(a1 + 64) + 552LL;
    if ( *(_QWORD *)(a1 + 64) == -552LL )
    {
      v7 = -1073741670;
      *((_DWORD *)Irp + 12) = -1073741670;
      goto LABEL_105;
    }
  }
  v15 = *(_QWORD *)(a1 + 64);
  v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 512));
  *(_DWORD *)(Pool2 + 24) = 1380927861;
  *(_QWORD *)(Pool2 + 16) = a1;
  if ( Pool2 == v15 + 552 )
  {
    *(_WORD *)(Pool2 + 48) = 256;
    ++*(_DWORD *)(v15 + 544);
  }
  else
  {
    *(_DWORD *)(Pool2 + 28) = 1347570025;
    *(_WORD *)(Pool2 + 48) = 1;
    *(_QWORD *)(Pool2 + 32) = Irp;
    *(_QWORD *)(Pool2 + 40) = Irp;
    v16 = *(__int64 **)(v15 + 536);
    if ( *v16 != v15 + 528 )
      goto LABEL_76;
    *(_QWORD *)Pool2 = v15 + 528;
    *(_QWORD *)(Pool2 + 8) = v16;
    *v16 = Pool2;
    *(_QWORD *)(v15 + 536) = Pool2;
  }
  ++*(_DWORD *)(v15 + 520);
  KeReadStateEvent((PRKEVENT)(v15 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 512), v49);
  switch ( *v3 )
  {
    case 0:
    case 2:
      sub_1C0006734(v18, Irp, Pool2, 0LL, 0LL);
      return v7;
    case 14:
      if ( v5 )
        return (unsigned int)sub_1C003DD3C(a1, Irp, Pool2);
      else
        return (unsigned int)sub_1C003CF84(a1, Irp, (PVOID)Pool2);
    case 15:
      if ( v5 )
      {
        v19 = *(_QWORD *)(a1 + 64);
        v20 = *((_QWORD *)Irp + 23);
        if ( *(_DWORD *)v19 != 1329877074 )
          KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F445052uLL, 0LL);
        v21 = *(_DWORD *)(v20 + 24);
        if ( v21 <= 0x220433 )
        {
          if ( v21 != 2229299 )
          {
            switch ( v21 )
            {
              case 0x220003u:
                return (unsigned int)sub_1C0004030(a1, *(_QWORD *)(v19 + 16), Irp, *(_QWORD *)(v20 + 8), Pool2);
              case 0x220007u:
                v27 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 64LL);
                sub_1C00117B0(v27);
                *(_DWORD *)(v27 + 1676) &= ~0x20u;
                v28 = sub_1C0036C7C(*(_QWORD *)(v19 + 16));
                goto LABEL_65;
              case 0x22000Fu:
                v7 = 0;
                v22 = *(_QWORD **)(v20 + 16);
                **(_QWORD **)(v20 + 8) = a1;
                *v22 = a1;
                goto LABEL_66;
              case 0x220013u:
                v23 = *(_QWORD *)(v19 + 16);
                v24 = *(int **)(v20 + 8);
                v25 = *(_QWORD *)(v23 + 64);
                if ( *(_DWORD *)v25 != 1329874504 )
                  KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v23 + 64), 0x4F444648uLL, 0LL);
                if ( v24 )
                {
                  *v24 = 3;
                  v7 = 0;
                  v26 = *v24;
                  if ( (*(_BYTE *)(v25 + 1676) & 0x20) != 0 )
                    v26 = 2;
                  *v24 = v26;
                }
                else
                {
                  v7 = -1073741811;
                }
                goto LABEL_66;
              case 0x22001Bu:
                v7 = 0;
                ++**(_DWORD **)(v20 + 8);
                goto LABEL_66;
              case 0x220020u:
                return (unsigned int)sub_1C00300CC(a1, *(_QWORD *)(v19 + 16), Irp);
              case 0x220027u:
                goto LABEL_54;
              case 0x22002Bu:
                v28 = sub_1C003D8DC(a1, *(_QWORD *)(v19 + 16), Irp);
                goto LABEL_65;
              default:
                goto LABEL_61;
            }
          }
          goto LABEL_56;
        }
        if ( v21 > 0x220FAB )
        {
          v31 = v21 - 4789252;
          if ( !v31 )
          {
            v28 = sub_1C003D5A0(v18, *(_QWORD *)(v19 + 16), Irp);
            goto LABEL_65;
          }
          v32 = v31 - 4;
          if ( !v32 )
          {
            v28 = sub_1C003D4C0(v18, *(_QWORD *)(v19 + 16), Irp);
            goto LABEL_65;
          }
          if ( v32 == 7 )
          {
            v28 = sub_1C003D850(a1, *(_QWORD *)(v19 + 16), Irp);
            goto LABEL_65;
          }
          goto LABEL_61;
        }
        if ( v21 != 2232235 )
        {
          v29 = v21 - 2229303;
          if ( !v29 )
          {
LABEL_56:
            v28 = sub_1C003A4B0(a1, Irp);
            goto LABEL_65;
          }
          v30 = v29 - 8;
          if ( !v30 )
          {
            v28 = sub_1C003D7E0(v18, *(_QWORD *)(v19 + 16), Irp);
LABEL_65:
            v7 = v28;
            goto LABEL_66;
          }
          if ( v30 == 4 )
          {
LABEL_54:
            v7 = -1073741637;
LABEL_66:
            *((_DWORD *)Irp + 12) = v7;
            *((_QWORD *)Irp + 7) = 0LL;
            v33 = *(_QWORD *)(*(_QWORD *)(Pool2 + 16) + 64LL);
            v34 = (KSPIN_LOCK *)(v33 + 512);
            v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v33 + 512));
            v36 = (_QWORD *)(v33 + 528);
            v37 = v35;
            v38 = (_QWORD *)*v36;
            if ( (_QWORD *)*v36 != v36 )
            {
              while ( 1 )
              {
                v39 = (_IRP *)v38[4];
                if ( v39 == Irp )
                {
                  if ( v39 )
                    break;
                }
                v38 = (_QWORD *)*v38;
                if ( v38 == v36 )
                  goto LABEL_72;
              }
              v38[4] = 0LL;
              *((_BYTE *)v38 + 49) = 1;
            }
LABEL_72:
            KeReleaseSpinLock(v34, v37);
            v40 = *(_QWORD *)(*(_QWORD *)(Pool2 + 16) + 64LL);
            v41 = (KSPIN_LOCK *)(v40 + 512);
            v42 = v40 + 552;
            v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v40 + 512));
            if ( Pool2 == v40 + 552 )
            {
              --*(_DWORD *)(v40 + 544);
LABEL_78:
              --*(_DWORD *)(v40 + 520);
              if ( *(_DWORD *)(Pool2 + 28) == 1836348225 && --*(_DWORD *)(v40 + 524) == -1 )
                KeSetEvent((PRKEVENT)(v40 + 776), 1, 0);
              if ( !*(_DWORD *)(v40 + 520) )
                KeSetEvent((PRKEVENT)(v40 + 664), 1, 0);
              v46 = (_QWORD *)(v40 + 528);
              v47 = (struct _KEVENT *)(v40 + 744);
              if ( (_QWORD *)*v46 != v46 )
                v47 = 0LL;
              if ( *(_BYTE *)(Pool2 + 48) )
              {
                ExFreePoolWithTag((PVOID)Pool2, 0);
              }
              else if ( Pool2 != v42 )
              {
                *(_OWORD *)Pool2 = 0LL;
                *(_OWORD *)(Pool2 + 16) = 0LL;
                *(_OWORD *)(Pool2 + 32) = 0LL;
                *(_QWORD *)(Pool2 + 48) = 0LL;
              }
              KeReleaseSpinLock(v41, v43);
              if ( v47 )
                KeSetEvent(v47, 1, 0);
              goto LABEL_105;
            }
            v44 = *(_QWORD *)Pool2;
            if ( *(_QWORD *)(*(_QWORD *)Pool2 + 8LL) == Pool2 )
            {
              v45 = *(_QWORD **)(Pool2 + 8);
              if ( *v45 == Pool2 )
              {
                *v45 = v44;
                *(_QWORD *)(v44 + 8) = v45;
                *(_QWORD *)Pool2 = 0LL;
                *(_QWORD *)(Pool2 + 8) = 0LL;
                goto LABEL_78;
              }
            }
LABEL_76:
            __fastfail(3u);
          }
LABEL_61:
          v7 = -1073741808;
          goto LABEL_66;
        }
        *(_BYTE *)(v20 + 3) |= 1u;
        return 259;
      }
      else
      {
        return (unsigned int)sub_1C003D110(a1, Irp, Pool2);
      }
    case 22:
      if ( v5 )
        return (unsigned int)sub_1C00056D0(a1, Irp, Pool2);
      else
        return (unsigned int)sub_1C00058B8(a1, Irp, Pool2);
    case 23:
      if ( v5 )
      {
        v7 = *((_DWORD *)Irp + 12);
        sub_1C0006734(v18, Irp, Pool2, v7, 0LL);
      }
      else
      {
        return (unsigned int)sub_1C002C94C(a1, Irp, (PVOID)Pool2);
      }
      return v7;
    default:
      v7 = -1073741808;
      sub_1C0006734(v18, Irp, Pool2, 3221225488LL, 0LL);
      return v7;
  }
}
