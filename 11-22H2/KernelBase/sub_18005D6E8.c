/*
 * XREFs of sub_18005D6E8 @ 0x18005D6E8
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_180183C88 @ 0x180183C88 (sub_180183C88.c)
 * Callees:
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005D8E8 @ 0x18005D8E8 (sub_18005D8E8.c)
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 *     sub_18005DBF8 @ 0x18005DBF8 (sub_18005DBF8.c)
 *     sub_18005DE80 @ 0x18005DE80 (sub_18005DE80.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180183690 @ 0x180183690 (sub_180183690.c)
 *     sub_180183E70 @ 0x180183E70 (sub_180183E70.c)
 */

__int64 __fastcall sub_18005D6E8(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *Heap; // rdi
  PVOID v9; // rax
  void *v10; // rbx
  int v11; // esi
  __int64 UniqueThread_low; // rcx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+3Ch] [rbp-C4h]
  _BYTE *v17; // [rsp+40h] [rbp-C0h]
  _QWORD *v18; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[400]; // [rsp+60h] [rbp-A0h] BYREF

  dword_180383C68 = 1;
  v18 = a4;
  Heap = (_QWORD *)sub_18005DB34(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( !Heap )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
    if ( !Heap )
      return 3221225495LL;
    UniqueThread_low = LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[2] = UniqueThread_low;
    Heap[3] = 0LL;
    sub_18005DBF8((_DWORD)Heap + 56, 0, 0, 1, 0LL);
    sub_18005D8E8(a1 + 48, Heap);
  }
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v10 = v9;
  if ( !v9 )
    return 3221225495LL;
  memset(v9, 0, 0x2B0uLL);
  v15 = 0;
  Source = 0LL;
  memset(v20, 0, 0x18AuLL);
  v14 = 0LL;
  v17 = v20;
  v16 = 394;
  v11 = sub_1800318E0(a2, &Source, (int *)&v14);
  if ( v11 < 0
    || (v11 = sub_18005DBF8((_DWORD)v10, (_DWORD)a2, a3, a3 == 0, (__int64)&v14), sub_18005DE80(&v14), v11 < 0) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  else
  {
    if ( (v14 & 0x10) != 0 && (int)sub_180183E70(a1, a5) >= 0 )
      sub_180183690(v10, *a5);
    *v18 = v10;
    sub_18005D8E8(Heap, v10);
    return 0;
  }
  return (unsigned int)v11;
}
