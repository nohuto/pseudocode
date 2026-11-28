/*
 * XREFs of sub_1C00079F0 @ 0x1C00079F0
 * Callers:
 *     sub_1C00024F4 @ 0x1C00024F4 (sub_1C00024F4.c)
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     WorkerRoutine @ 0x1C0006030 (WorkerRoutine.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     DeferredRoutine @ 0x1C0012B50 (DeferredRoutine.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C0031D4C @ 0x1C0031D4C (sub_1C0031D4C.c)
 *     sub_1C003586C @ 0x1C003586C (sub_1C003586C.c)
 *     sub_1C0036060 @ 0x1C0036060 (sub_1C0036060.c)
 *     sub_1C003B320 @ 0x1C003B320 (sub_1C003B320.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00079F0(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rdi
  struct _KEVENT *v6; // rsi
  KIRQL v7; // r15
  __int64 *v8; // rcx
  __int64 **v9; // rdx
  unsigned int v10; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (__int64 *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v8 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v9 = (__int64 **)a2[1], *v9 != a2) )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = (__int64)v9;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a3 )
    {
      a2[4] = 0LL;
      *((_BYTE *)a2 + 49) = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( *((_BYTE *)a2 + 48) )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (__int64 *)(v3 + 552) )
  {
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
    *((_OWORD *)a2 + 2) = 0LL;
    a2[6] = 0LL;
  }
  v10 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v10;
}
