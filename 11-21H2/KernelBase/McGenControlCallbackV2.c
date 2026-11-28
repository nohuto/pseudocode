/*
 * XREFs of McGenControlCallbackV2 @ 0x1800B26C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall McGenControlCallbackV2(
        LPCGUID a1,
        int a2,
        char a3,
        __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // r9d
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  bool v10; // r11
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  int v13; // r8d

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((_QWORD *)a7 + 2) = a4;
        v7 = 0;
        *((_QWORD *)a7 + 3) = a5;
        *((_BYTE *)a7 + 40) = a3;
        for ( *((_DWORD *)a7 + 9) = 1; v7 < a7[21]; ++v7 )
        {
          v8 = *((_BYTE *)a7 + 40);
          v10 = 0;
          if ( *(_BYTE *)(v7 + *((_QWORD *)a7 + 8)) <= v8 || !v8 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)a7 + 7) + 8LL * v7);
            if ( !v9 || (v9 & *((_QWORD *)a7 + 2)) != 0 && (v9 & *((_QWORD *)a7 + 3)) == *((_QWORD *)a7 + 3) )
              v10 = 1;
          }
          v11 = *((_QWORD *)a7 + 6);
          v12 = (unsigned __int64)v7 >> 5;
          v13 = 1 << (v7 & 0x1F);
          if ( v10 )
            *(_DWORD *)(v11 + 4 * v12) |= v13;
          else
            *(_DWORD *)(v11 + 4 * v12) &= ~v13;
        }
      }
    }
    else
    {
      *((_DWORD *)a7 + 9) = 0;
      *((_BYTE *)a7 + 40) = 0;
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      if ( a7[21] )
        memset_0(*((void **)a7 + 6), 0, 4LL * ((a7[21] - 1) / 32 + 1));
    }
  }
}
