/*
 * XREFs of sub_1C002E2D0 @ 0x1C002E2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C003D39C @ 0x1C003D39C (sub_1C003D39C.c)
 */

__int64 __fastcall sub_1C002E2D0(ULONG_PTR a1, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v8; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int Length; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(a1 + 48);
  UnicodeString = 0LL;
  v9 = *(_QWORD *)(v8 + 64);
  sub_1C00117B0(v9, *(_DWORD *)v9, 0x4F445052u);
  v10 = *(_QWORD *)(v9 + 16);
  sub_1C00117B0(*(_QWORD *)(v10 + 64), **(_DWORD **)(v10 + 64), 0x4F444648u);
  v11 = sub_1C00158E0(v10, 1);
  v12 = v11;
  if ( v11 )
  {
    v14 = sub_1C003D39C(v10, v11, &UnicodeString);
    Length = UnicodeString.Length;
    v13 = v14;
    if ( a3 < UnicodeString.Length )
    {
      if ( a3 >= 2 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      sub_1C001F740(a2, (char *)UnicodeString.Buffer, UnicodeString.Length);
    }
    *a4 = Length;
    RtlFreeUnicodeString(&UnicodeString);
    sub_1C0015500(v10, v12, 1);
  }
  else
  {
    v13 = -1073741811;
  }
  if ( a3 < *a4 )
    return (unsigned int)-2147483643;
  return v13;
}
