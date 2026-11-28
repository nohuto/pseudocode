/*
 * XREFs of sub_1C0005A3C @ 0x1C0005A3C
 * Callers:
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012D10 @ 0x1C0012D10 (sub_1C0012D10.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 */

__int64 __fastcall sub_1C0005A3C(_QWORD *a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  KIRQL v9; // r12
  unsigned int v10; // edx
  char v11; // r14
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  void *v20; // rdi
  unsigned __int32 v21; // ebx
  __int64 v22; // r9
  __int64 v23; // r9
  int v24; // r9d
  __int128 v25; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+80h] [rbp+8h] BYREF

  v2 = a1[8];
  v4 = *(_QWORD *)(a2 + 184);
  sub_1C00117B0(v2);
  v6 = a1[8];
  v7 = *(int *)(v4 + 24);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1399878482;
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = v7;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp((PIRP)a2);
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    v20 = (void *)sub_1C0007950(a1, a2);
    v21 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), (PIRP)a2);
    sub_1C0013100(v20);
    return v21;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v10 = *(_DWORD *)(v2 + 1328) | 0x20000;
  if ( (int)v7 <= 1 )
    v10 = *(_DWORD *)(v2 + 1328) & 0xFFFDFFFF;
  *(_DWORD *)(v2 + 1328) = v10;
  v11 = 0;
  v26 = v7;
  if ( (unsigned __int8)sub_1C0012D10(a1, a2, &v26) )
  {
    LODWORD(v7) = v26;
    v11 = 1;
    sub_1C0005C60(a1, a2, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)v7 == 1 || (*(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7, (v12 = v7 - 1) == 0) )
  {
    sub_1C0005C60(a1, a2, 2LL, 1LL);
    if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 0x200) != 0 )
    {
      v24 = *(_DWORD *)(v2 + 440);
      v25 = xmmword_1C00443A0;
      sub_1C002CE64(
        132,
        (unsigned int)&v25,
        (_DWORD)a1,
        v24,
        "S0 Power Irp dispatched by FDO %p.  Device is in power state %d",
        a1,
        v24);
    }
    goto LABEL_11;
  }
  v16 = v12 - 1;
  if ( !v16 )
  {
    v23 = 14LL;
LABEL_26:
    sub_1C0005C60(a1, a2, 8LL, v23);
    goto LABEL_27;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v23 = 15LL;
    goto LABEL_26;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v22 = 16LL;
LABEL_23:
    sub_1C0005C60(a1, a2, 8LL, v22);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_19;
LABEL_27:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_11;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v22 = 17LL;
    goto LABEL_23;
  }
  if ( v19 == 1 )
  {
    sub_1C0005C60(a1, a2, 8LL, 18LL);
LABEL_19:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_11:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v11 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v9);
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v13 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v13 - 72) = *(_OWORD *)v13;
  *(_OWORD *)(v13 - 56) = *(_OWORD *)(v13 + 16);
  *(_OWORD *)(v13 - 40) = *(_OWORD *)(v13 + 32);
  *(_QWORD *)(v13 - 24) = *(_QWORD *)(v13 + 48);
  *(_BYTE *)(v13 - 69) = 0;
  v14 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v14 - 8) = 0LL;
  *(_QWORD *)(v14 - 16) = sub_1C00027E0;
  *(_BYTE *)(v14 - 69) = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), (PIRP)a2);
  return 259LL;
}
