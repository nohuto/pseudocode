/*
 * XREFs of sub_1C001A2E0 @ 0x1C001A2E0
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C00172D0 @ 0x1C00172D0 (sub_1C00172D0.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C0018070 @ 0x1C0018070 (sub_1C0018070.c)
 *     sub_1C001A020 @ 0x1C001A020 (sub_1C001A020.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A250 @ 0x1C001A250 (sub_1C001A250.c)
 *     sub_1C002D5F0 @ 0x1C002D5F0 (sub_1C002D5F0.c)
 *     sub_1C002DE30 @ 0x1C002DE30 (sub_1C002DE30.c)
 *     sub_1C002E5F0 @ 0x1C002E5F0 (sub_1C002E5F0.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 *     sub_1C002F2E8 @ 0x1C002F2E8 (sub_1C002F2E8.c)
 *     sub_1C002FCC8 @ 0x1C002FCC8 (sub_1C002FCC8.c)
 *     sub_1C00397A4 @ 0x1C00397A4 (sub_1C00397A4.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003A1C0 @ 0x1C003A1C0 (sub_1C003A1C0.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 */

void __fastcall sub_1C001A2E0(__int64 a1, char *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  __int64 v7; // r14
  KSPIN_LOCK *v10; // rbp
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r13
  __int64 v14; // rdx
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rcx
  char *v18; // rdx
  char **v19; // r8
  char v20; // si
  _DWORD *v21; // r14
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  void *v25; // rcx
  int v26; // eax
  char v27; // [rsp+60h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  v27 = 0;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = (KSPIN_LOCK *)(v5 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 728134244;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = a3;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v15 = a2 + 216;
  v16 = (char *)*((_QWORD *)a2 + 27);
  if ( v16 == a2 + 216 )
  {
LABEL_28:
    v20 = a5;
    v21 = a2 + 232;
    v26 = *((_DWORD *)a2 + 58);
    if ( v26 )
      *v21 = v26 - 1;
  }
  else
  {
    while ( 1 )
    {
      v17 = v16 - 32;
      v18 = v16;
      v16 = *(char **)v16;
      if ( *((_QWORD *)v17 + 2) == a3 && *((_DWORD *)v17 + 1) == (_DWORD)v7 )
        break;
      if ( v16 == v15 )
        goto LABEL_28;
    }
    v27 = 1;
    if ( *((char **)v16 + 1) != v18 )
      goto LABEL_30;
    v19 = (char **)*((_QWORD *)v18 + 1);
    if ( *v19 != v18 )
      goto LABEL_30;
    *v19 = v16;
    *((_QWORD *)v16 + 1) = v19;
    v20 = v17[48];
    ExFreePoolWithTag(v17, 0x70627375u);
    v21 = a2 + 232;
  }
  if ( v20 && _InterlockedDecrement((volatile signed __int32 *)a2 + 12) < 0 )
    KeSetEvent((PRKEVENT)a2 + 1, 0, 0);
  if ( *(char **)v15 != v15 || *v21 )
  {
    KeReleaseSpinLock(v10, v13);
    return;
  }
  sub_1C0010CBC(a1, (ULONG_PTR)a2, 32, 10);
  v22 = a2 + 160;
  v23 = *((_QWORD *)a2 + 20);
  if ( *(char **)(v23 + 8) != a2 + 160 || (v24 = (_QWORD *)*((_QWORD *)a2 + 21), (_QWORD *)*v24 != v22) )
LABEL_30:
    __fastfail(3u);
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  *((_QWORD *)a2 + 21) = a2 + 160;
  *v22 = v22;
  *((_DWORD *)a2 + 5) = 32;
  KeReleaseSpinLock(v10, v13);
  if ( v27 )
  {
    v25 = (void *)*((_QWORD *)a2 + 59);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0x70627375u);
      *((_QWORD *)a2 + 59) = 0LL;
    }
    ExFreePoolWithTag(a2, 0x70627375u);
  }
}
