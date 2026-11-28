/*
 * XREFs of PciFpbIsMemoryRequirementSatisfied @ 0x1C000DD64
 * Callers:
 *     PciBus_QueryStop @ 0x1C006A4A0 (PciBus_QueryStop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciFpbIsMemoryRequirementSatisfied(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  bool i; // zf
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = 2;
  while ( v4 == 2 && *(_BYTE *)a2 )
  {
LABEL_18:
    if ( (int)++v4 > 3 )
      return 1;
  }
  if ( v4 == 3 && *(_BYTE *)(a2 + 32) )
    return 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), v4, &v14);
  v5 = *(_QWORD **)(v14 + 8);
  if ( v5 != (_QWORD *)(v14 + 8) )
  {
    for ( i = v5 == 0LL; !i; i = v12 == 0LL )
    {
      if ( v4 == 2 )
      {
        v7 = *(_QWORD *)(a2 + 16);
        v8 = *(_QWORD *)(a2 + 8);
      }
      else
      {
        v7 = *(_QWORD *)(a2 + 48);
        v8 = *(_QWORD *)(a2 + 40);
      }
      v9 = ~(v7 - 1) & (v7 + v5[3] - 1LL);
      v10 = v5[4];
      if ( v9 <= v10 )
        v11 = v10 - v9 + 1;
      else
        v11 = 0LL;
      if ( v11 >= v8 )
        goto LABEL_18;
      v12 = (_QWORD *)*v5;
      v5 = v12;
      if ( v12 == (_QWORD *)(v14 + 8) )
        return 0;
    }
  }
  return 0;
}
