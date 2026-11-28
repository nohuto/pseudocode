/*
 * XREFs of PciFpbArbMempResourcesProgramToFpb @ 0x1C0071D6C
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1C0071590 (PciFpbArbMempAddResource.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciFpbArbMempResourcesRevertFromFpb @ 0x1C0071EF4 (PciFpbArbMempResourcesRevertFromFpb.c)
 */

__int64 __fastcall PciFpbArbMempResourcesProgramToFpb(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        struct _RTL_RANGE_LIST *a4,
        _BYTE *a5,
        _BYTE *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  NTSTATUS v8; // ebx
  unsigned int v9; // r12d
  unsigned int v10; // edi
  _QWORD *v11; // rsi
  _BYTE *v14; // rcx
  _BYTE *v15; // rax
  unsigned int v16; // ebp
  ULONG Flags; // [rsp+20h] [rbp-68h]
  _QWORD v19[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h]
  ULONGLONG Start; // [rsp+A0h] [rbp+18h] BYREF
  PRTL_RANGE_LIST RangeList; // [rsp+A8h] [rbp+20h]

  RangeList = a4;
  v20 = a2;
  v7 = a7;
  v8 = 0;
  v19[0] = 0LL;
  v9 = 0;
  Start = 0LL;
  v10 = 0;
  v11 = (_QWORD *)*a3;
  *a7 = 0;
  if ( a3 == v11 )
  {
LABEL_15:
    *v7 = v10;
    return (unsigned int)v8;
  }
  while ( 1 )
  {
    v14 = (_BYTE *)v11[9];
    if ( ((*v14 - 3) & 0xFB) == 0 )
      break;
LABEL_10:
    v11 = (_QWORD *)*v11;
    if ( a3 == v11 )
      goto LABEL_15;
  }
  if ( (v14[2] & 4) != 0 )
  {
    v15 = a5;
    v16 = 3;
  }
  else
  {
    v15 = a6;
    v16 = 2;
  }
  *v15 = 1;
  v8 = (*(__int64 (__fastcall **)(_BYTE *, ULONGLONG *, _QWORD *))(a2 + 136))(v14, &Start, v19);
  if ( v8 >= 0 )
  {
    a7 = (unsigned int *)(Start + v19[0] - 1LL);
    v8 = RtlAddRange(RangeList, Start, (ULONGLONG)a7, 0, 1u, 0LL, 0LL);
    if ( v8 >= 0 )
    {
      LOBYTE(Flags) = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONGLONG, unsigned int *, ULONG))(a1 + 232))(
             *(_QWORD *)(a1 + 200),
             v16,
             Start,
             a7,
             Flags);
      if ( v8 >= 0 )
      {
        a2 = v20;
        v9 = v10++;
        goto LABEL_10;
      }
    }
  }
  if ( v10 )
    PciFpbArbMempResourcesRevertFromFpb(a1, v20, a3, v9);
  return (unsigned int)v8;
}
