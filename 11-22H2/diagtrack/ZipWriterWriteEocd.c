/*
 * XREFs of ZipWriterWriteEocd @ 0x180343E88
 * Callers:
 *     CreateZipFromDirectory @ 0x1802E15F8 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     Write @ 0x180344678 (Write.c)
 */

__int64 __fastcall ZipWriterWriteEocd(__int64 a1)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r8
  __int64 v8; // rax
  int v9; // eax
  int v10; // edx
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v2 = 0LL;
  if ( !a1 )
  {
    v3 = -2147024809;
LABEL_11:
    v10 = v3;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 72) != 1 || *(_DWORD *)(a1 + 76) == 1 )
  {
    v3 = -2147467259;
    goto LABEL_11;
  }
  v4 = Alloc(a1, 98LL, &v12);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v2 = v12;
    v7 = v12;
    *v12 = 101075792;
    *(_QWORD *)(v7 + 1) = 44LL;
    *(_QWORD *)(v7 + 3) = 2949165LL;
    v7[5] = 0;
    *((_QWORD *)v7 + 3) = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v7 + 4) = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v7 + 5) = *(_QWORD *)(a1 + 88);
    v8 = *(_QWORD *)(a1 + 80);
    v7[21] = -1;
    *((_QWORD *)v7 + 6) = v8;
    *((_QWORD *)v7 + 8) = v6;
    v7[22] = -1;
    v7[23] = -1;
    *((_QWORD *)v7 + 7) = 117853008LL;
    v7[18] = 1;
    *(_QWORD *)(v7 + 19) = 101010256LL;
    *((_WORD *)v7 + 48) = 0;
    v9 = Write(a1 + 24, 98LL, v7);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
LABEL_12:
      LogErrorFxn(a1, v10);
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 64) += 98LL;
    v3 = 0;
    *(_DWORD *)(a1 + 76) = 1;
  }
  else
  {
    LogErrorFxn(v5, v4);
    v2 = v12;
  }
LABEL_13:
  Free(a1, v2);
  return v3;
}
