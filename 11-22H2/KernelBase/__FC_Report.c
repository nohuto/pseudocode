/*
 * XREFs of __FC_Report @ 0x1800F2180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EA788 @ 0x1800EA788 (sub_1800EA788.c)
 *     sub_1800EB218 @ 0x1800EB218 (sub_1800EB218.c)
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 */

char __fastcall _FC_Report(int a1, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  char result; // al
  __int64 v11; // rbx
  int v12; // [rsp+30h] [rbp-B8h]
  int v13; // [rsp+38h] [rbp-B0h]
  int v14; // [rsp+40h] [rbp-A8h]
  __int64 v15; // [rsp+50h] [rbp-98h]
  _BYTE v16[128]; // [rsp+60h] [rbp-88h] BYREF

  result = sub_1800ED9A4(dword_180384720);
  if ( result )
  {
    result = qword_180383DC8;
    v11 = *(_QWORD *)(qword_180383DC8 + 72);
    if ( *(_QWORD *)(v11 + 856) )
    {
      v15 = sub_1800EA788((__int64)v16, v11 + 864);
      return sub_1800EB218(v11 + 744, a1, a2, a3, a4, a5, v12, v13, v14, a6, v15);
    }
  }
  return result;
}
