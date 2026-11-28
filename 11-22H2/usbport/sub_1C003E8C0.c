/*
 * XREFs of sub_1C003E8C0 @ 0x1C003E8C0
 * Callers:
 *     sub_1C003DA08 @ 0x1C003DA08 (sub_1C003DA08.c)
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C003D39C @ 0x1C003D39C (sub_1C003D39C.c)
 */

void __fastcall sub_1C003E8C0(__int64 a1, _DWORD *a2, char *a3)
{
  int *v4; // rcx
  unsigned int v7; // ebp
  __int64 v8; // r13
  _QWORD *v9; // rax
  _QWORD *v10; // r12
  unsigned int Length; // edi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(int **)(a1 + 64);
  UnicodeString = 0LL;
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F444648u);
  v7 = a2[2] - 22;
  v8 = v7;
  sub_1C001FA40(a3, 0, v7);
  v9 = sub_1C00158E0(a1, 3);
  v10 = v9;
  if ( v9 )
  {
    Length = 0;
    v12 = sub_1C003D39C(a1, (__int64)v9, &UnicodeString);
    if ( v12 >= 0 )
    {
      Length = UnicodeString.Length;
      if ( UnicodeString.Length > v7 )
        v12 = -1073741789;
      else
        v7 = UnicodeString.Length;
      if ( v7 )
        sub_1C001F740(a3 + 4, (char *)UnicodeString.Buffer, v7);
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_DWORD *)v14 = 1936618824;
        *(_QWORD *)(v14 + 8) = &UnicodeString;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v16 + 8) = v12;
      *(_QWORD *)(v16 + 24) = Length;
      *(_DWORD *)v16 = 1296975975;
      *(_QWORD *)(v16 + 16) = v8;
    }
    if ( v12 < 0 )
    {
      v17 = 5;
      if ( v12 == -1073741789 )
        v17 = 7;
      a2[1] = v17;
    }
    else
    {
      a2[1] = 0;
      *(_DWORD *)a3 = Length + 2;
    }
    a2[3] = Length + 22;
    sub_1C0015500(a1, v10, 3);
  }
}
