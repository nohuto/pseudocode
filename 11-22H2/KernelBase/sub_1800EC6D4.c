/*
 * XREFs of sub_1800EC6D4 @ 0x1800EC6D4
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     sub_1800EBE10 @ 0x1800EBE10 (sub_1800EBE10.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 *     sub_180152C30 @ 0x180152C30 (sub_180152C30.c)
 */

void __fastcall sub_1800EC6D4(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  int v8; // edi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v11; // ecx
  _RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  sub_1800EBE10(a1, &v12);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1800EC2CC(v3);
  if ( *v4 > 5u && sub_18000AE20((__int64)v4, 0x400000000000LL) )
    EventActivityIdControl_0(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  sub_180068324(&v12);
  v6 = (_DWORD *)sub_1800EC2CC(v5);
  v8 = (int)v6;
  if ( *v6 > 5u && sub_18000AE20((__int64)v6, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = *(_QWORD *)(a1 + 48);
    LODWORD(v12) = CurrentThreadId;
    v13 = 0x1000000LL;
    if ( !*(_BYTE *)(v10 + 4) || sub_1800879A4((_DWORD *)(v10 + 24)) )
      v11 = 0;
    sub_180152C30(v8, (unsigned int)&unk_18034A673, v10 + 8, v11, (__int64)&v13, (__int64)&v12);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180015C08(a1 + 8, v7);
}
