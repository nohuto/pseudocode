/*
 * XREFs of sub_180081E18 @ 0x180081E18
 * Callers:
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 * Callees:
 *     sub_1800207BC @ 0x1800207BC (sub_1800207BC.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     sub_180081F44 @ 0x180081F44 (sub_180081F44.c)
 */

__int64 __fastcall sub_180081E18(__int64 a1, _WORD *a2)
{
  int v2; // edi
  PVOID Heap; // rax
  _WORD *v5; // rax
  void *v6; // r8
  int v8; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+48h] [rbp-8h] BYREF
  int v10; // [rsp+70h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0LL;
  v11 = 0;
  v2 = (int)a2;
  v8 = 0;
  if ( (int)sub_1800207BC(a2, 0x104uLL, &v9) < 0 )
    return 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9 + 2);
  *(_QWORD *)(a1 + 16) = Heap;
  if ( !Heap
    || !(unsigned int)sub_180081F44(v2, (_DWORD)Heap, (int)v9 + 1, (unsigned int)&v11, 0LL, (__int64)&v8, (__int64)&v10) )
  {
    return 0LL;
  }
  v5 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v10 + 1));
  v6 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 24) = v5;
  if ( !v5 )
  {
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    *(_QWORD *)(a1 + 16) = 0LL;
    return 0LL;
  }
  sub_18003A6A0(v5, v9 + 1, (__int64)v6, v10);
  if ( v11 <= 0 || v8 )
    *(_DWORD *)(a1 + 76) |= 0x20u;
  else
    *(_DWORD *)(a1 + 76) |= 0x10u;
  return 1LL;
}
