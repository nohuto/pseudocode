/*
 * XREFs of sub_180138444 @ 0x180138444
 * Callers:
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 * Callees:
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_1800739D4 @ 0x1800739D4 (sub_1800739D4.c)
 *     sub_1800764A4 @ 0x1800764A4 (sub_1800764A4.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_18008B13C @ 0x18008B13C (sub_18008B13C.c)
 *     sub_1800B6AF0 @ 0x1800B6AF0 (sub_1800B6AF0.c)
 *     sub_180138238 @ 0x180138238 (sub_180138238.c)
 *     sub_18013885C @ 0x18013885C (sub_18013885C.c)
 */

void __fastcall sub_180138444(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // r8
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  _TP_TIMER *v7; // rcx
  _TP_TIMER *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  HANDLE ProcessHeap; // rax
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)a1 = 0;
  sub_1800733B8((_TP_TIMER **)(a1 + 48), 0LL);
  sub_1800733B8((_TP_TIMER **)(a1 + 56), 0LL);
  v2 = *(void **)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( v2 )
    sub_18008A718(v2);
  v3 = *(_QWORD *)(a1 + 224);
  if ( v3 && *(&xmmword_180383988 + 1) )
    sub_1800764A4((PRTL_CRITICAL_SECTION)*(&xmmword_180383988 + 1) + 5, (_RTL_SRWLOCK *)*(&xmmword_180383988 + 1), v3);
  v4 = *(void **)(a1 + 216);
  *(_QWORD *)(a1 + 216) = 0LL;
  if ( v4 )
    sub_18008A718(v4);
  RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 152));
  v5 = *(_QWORD *)(a1 + 144);
  if ( v5 )
    sub_1800B6AF0(v5);
  v6 = *(void **)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  if ( v6 )
    sub_18008A718(v6);
  RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  v7 = *(_TP_TIMER **)(a1 + 56);
  if ( v7 )
    sub_18008B13C(v7);
  v8 = *(_TP_TIMER **)(a1 + 48);
  if ( v8 )
    sub_18008B13C(v8);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 )
  {
    if ( sub_180041CE4() )
    {
      if ( !--*(_DWORD *)v9 )
        sub_1800739D4(v9 + 32);
    }
    else
    {
      sub_18004398C((HANDLE *)(v9 + 8), &v12, v10, 0xFFFFFFFF);
      if ( !--*(_DWORD *)v9 )
      {
        sub_18013885C(v9 + 16);
        sub_180068168(&v12, 0LL);
        sub_180138238((_QWORD *)v9);
        ProcessHeap = GetProcessHeap();
        RtlFreeHeap(ProcessHeap, 0, (PVOID)v9);
      }
      if ( v12 )
        sub_18003E9C4(v12);
    }
  }
}
