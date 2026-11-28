/*
 * XREFs of sub_1C0016E08 @ 0x1C0016E08
 * Callers:
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 * Callees:
 *     sub_1C00112F0 @ 0x1C00112F0 (sub_1C00112F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C0016FAC @ 0x1C0016FAC (sub_1C0016FAC.c)
 *     sub_1C0018214 @ 0x1C0018214 (sub_1C0018214.c)
 *     sub_1C0018244 @ 0x1C0018244 (sub_1C0018244.c)
 *     sub_1C001952C @ 0x1C001952C (sub_1C001952C.c)
 *     sub_1C0019674 @ 0x1C0019674 (sub_1C0019674.c)
 *     sub_1C0019C20 @ 0x1C0019C20 (sub_1C0019C20.c)
 *     sub_1C0036ABC @ 0x1C0036ABC (sub_1C0036ABC.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

void __fastcall sub_1C0016E08(int *a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rdx
  void *v11; // rcx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  KIRQL v17; // si
  _QWORD **v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  struct _MDL *v22; // rcx
  void *v23; // rcx
  _QWORD **v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rdi
  struct _MDL *v28; // rcx
  void *v29; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  sub_1C00117B0((ULONG_PTR)a1, *a1, 0x48766544u);
  v6 = *(int **)(a2 + 64);
  sub_1C00117B0((ULONG_PTR)v6, *v6, 0x4F444648u);
  sub_1C0016FAC(a2, a1, a3, &unk_1C0043690);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1346727011;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    sub_1C0036ABC(a2);
  sub_1C00112F0(a2, a3, 5u, 2);
  v9 = (*(_DWORD *)(a3 + 32) & 0x1000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v9 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (unsigned int)sub_1C0039DE4(a2, a1, a3, &Event) == 259 )
    {
      v13 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v14 = 827815028;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v15 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 844592244;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
    }
  }
  sub_1C00112F0(a2, a3, 2u, 4);
  sub_1C0019674(v6, a3);
  v10 = *(_QWORD *)(a3 + 64);
  if ( v10 )
  {
    sub_1C003A298(a2, v10, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  sub_1C0018244(a2, a3);
  sub_1C00157A4(a2, a3, 3);
  sub_1C001952C(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    sub_1C0019C20(a2);
  v11 = *(void **)(a3 + 496);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  sub_1C0018214(a3);
  v12 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v12 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(v12);
    while ( 1 )
    {
      v18 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v19 = *v18;
      if ( *v18 == v18 )
        break;
      if ( (_QWORD **)v19[1] != v18 || (v20 = (_QWORD *)*v19, *(_QWORD **)(*v19 + 8LL) != v19) )
LABEL_41:
        __fastfail(3u);
      *v18 = v20;
      v21 = v19 - 1;
      v20[1] = v18;
      v22 = (struct _MDL *)v19[6];
      if ( v22 )
        IoFreeMdl(v22);
      v23 = (void *)v21[5];
      if ( v23 )
      {
        if ( *((_BYTE *)v21 + 48) )
          MmFreeContiguousMemory(v23);
        else
          ExFreePoolWithTag(v23, 0);
      }
      ExFreePoolWithTag(v21, 0);
    }
    while ( 1 )
    {
      v24 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v25 = *v24;
      if ( *v24 == v24 )
        break;
      if ( (_QWORD **)v25[1] != v24 )
        goto LABEL_41;
      v26 = (_QWORD *)*v25;
      if ( *(_QWORD **)(*v25 + 8LL) != v25 )
        goto LABEL_41;
      *v24 = v26;
      v27 = v25 - 1;
      v26[1] = v24;
      v28 = (struct _MDL *)v25[6];
      if ( v28 )
        IoFreeMdl(v28);
      v29 = (void *)v27[5];
      if ( v29 )
      {
        if ( *((_BYTE *)v27 + 48) )
          MmFreeContiguousMemory(v29);
        else
          ExFreePoolWithTag(v29, 0);
      }
      ExFreePoolWithTag(v27, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v17);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
