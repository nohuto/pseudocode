/*
 * XREFs of sub_1800A7380 @ 0x1800A7380
 * Callers:
 *     sub_1800A7188 @ 0x1800A7188 (sub_1800A7188.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800170A8 @ 0x1800170A8 (sub_1800170A8.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_1800A7380(__int64 a1, HKEY *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  _WORD *Heap; // rax
  int v7; // eax
  _WORD *v8; // rdx
  unsigned __int64 v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // r9
  const wchar_t *v12; // r10
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  _WORD *v15; // rax
  int v17; // eax
  int v18; // [rsp+28h] [rbp-58h]
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v21[6]; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  int v23; // [rsp+B8h] [rbp+38h] BYREF
  PVOID P; // [rsp+C0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+48h] BYREF

  v20 = 0LL;
  hKey = 0LL;
  v23 = 0;
  v4 = sub_1800170A8(a1, &v20, &v19);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned int *)(v19 + 8) + 5LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    P = Heap;
    if ( Heap )
    {
      v7 = sub_180007940(Heap, v5, *(_QWORD *)v19);
      if ( v7 < 0 )
      {
        v17 = sub_180152BD4(
                retaddr,
                1296LL,
                "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (unsigned int)v7,
                "RtlStringCchCopyW %u",
                v5);
      }
      else
      {
        if ( v5 > 0x7FFFFFFF )
        {
          v11 = v5 > 0x7FFFFFFF ? 0xC000000D : 0;
        }
        else
        {
          v8 = (_WORD *)v5;
          v10 = P;
          do
          {
            if ( !*v10 )
              break;
            ++v10;
            v8 = (_WORD *)((char *)v8 - 1);
          }
          while ( v8 );
          v11 = v8 == 0LL ? 0xC000000D : 0;
          if ( v8 )
            v9 = v5 - (_QWORD)v8;
          else
            v9 = 0LL;
          if ( v8 )
          {
            v12 = L"\\PSR";
            v8 = (char *)P + 2 * v9;
            v13 = v5 - v9;
            if ( v5 != v9 )
            {
              v14 = 2147483646LL;
              do
              {
                if ( !v14 )
                  break;
                if ( !*v12 )
                  break;
                *v8++ = *v12++;
                --v14;
                --v13;
              }
              while ( v13 );
            }
            v15 = v8 - 1;
            if ( v13 )
              v15 = v8;
            v11 = v13 == 0 ? 0x80000005 : 0;
            *v15 = 0;
          }
        }
        if ( (int)v11 >= 0 )
        {
          v21[4] = a1;
          v21[0] = &v20;
          v21[1] = &P;
          v21[2] = &hKey;
          v21[3] = &v23;
          v4 = sub_1800A775C(v21, v8, v9);
          if ( v4 >= 0 )
          {
            *a2 = hKey;
            hKey = 0LL;
            if ( P )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              if ( hKey )
                RegCloseKey(hKey);
            }
            return 0LL;
          }
          sub_180015A00(
            (int)retaddr,
            1449,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v4,
            "Package %ws %ws",
            *(_QWORD *)(a1 + 24),
            P);
          goto LABEL_33;
        }
        v17 = sub_180152BD4(
                retaddr,
                1300LL,
                "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                v11,
                "RtlStringCchCatW %u",
                v5);
      }
      v4 = v17;
    }
    else
    {
      v18 = v5;
      v4 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        1292,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        -2147024882,
        "RtlAllocateHeap %u",
        v18);
    }
LABEL_33:
    sub_1801537B8(&P);
    goto LABEL_34;
  }
  sub_180015A00(
    (int)retaddr,
    1284,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v4,
    "GetStructuredSystemAppDataPath");
LABEL_34:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v4;
}
