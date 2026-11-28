/*
 * XREFs of sub_1800164A4 @ 0x1800164A4
 * Callers:
 *     sub_180016100 @ 0x180016100 (sub_180016100.c)
 * Callees:
 *     sub_180016568 @ 0x180016568 (sub_180016568.c)
 *     sub_180089A7C @ 0x180089A7C (sub_180089A7C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800164A4(__int64 a1, _BYTE *a2, __int64 a3))(_QWORD, _QWORD)
{
  char v3; // bl
  __int64 v6; // rdi
  char v7; // bp
  __int64 *v8; // rax
  __int64 *v9; // rsi
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  __int64 v11; // rsi
  char v12; // al

  v3 = 0;
  *a2 = 0;
  v6 = a1;
  v7 = 0;
  if ( qword_180383900 )
  {
    v8 = (__int64 *)sub_180016568(a1, 0LL);
    v9 = v8;
    if ( v8 )
    {
      if ( *v8 )
      {
        *a2 = 0;
        if ( (unsigned __int8)sub_180089A7C(v6, *v8, a2, a3) )
          *(_QWORD *)(v6 + 72) = a2;
        v11 = *v9;
        do
        {
          v12 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v11 + 8))(*(_QWORD *)(v11 + 8), v6);
          v11 = *(_QWORD *)(v11 + 16);
          v7 |= v12;
        }
        while ( v11 );
      }
    }
  }
  result = qword_180384F18;
  if ( qword_180384F18 )
  {
    if ( v7 || (*(_BYTE *)(v6 + 4) & 2) != 0 )
      v3 = 1;
    LOBYTE(a1) = v3;
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_180384F18(a1, v6);
  }
  return result;
}
