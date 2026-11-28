/*
 * XREFs of McGenControlCallbackV2 @ 0x18003A9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
  unsigned int v7; // r8d
  unsigned __int8 v8; // dl
  __int64 v9; // r9
  _DWORD *v10; // rdx
  _DWORD *v11; // rdx
  int v12; // eax

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((_BYTE *)a7 + 40) = a3;
        v7 = 0;
        *((_QWORD *)a7 + 2) = a4;
        *((_QWORD *)a7 + 3) = a5;
        for ( *((_DWORD *)a7 + 9) = 1; v7 < a7[21]; ++v7 )
        {
          v8 = *((_BYTE *)a7 + 40);
          v9 = *(_QWORD *)(*((_QWORD *)a7 + 7) + 8LL * v7);
          if ( (*(_BYTE *)(v7 + *((_QWORD *)a7 + 8)) <= v8 || !v8)
            && (!v9 || (v9 & *((_QWORD *)a7 + 2)) != 0 && (v9 & *((_QWORD *)a7 + 3)) == *((_QWORD *)a7 + 3)) )
          {
            v11 = (_DWORD *)(*((_QWORD *)a7 + 6) + 4 * ((unsigned __int64)v7 >> 5));
            *v11 |= 1 << (v7 & 0x1F);
          }
          else
          {
            v10 = (_DWORD *)(*((_QWORD *)a7 + 6) + 4 * ((unsigned __int64)v7 >> 5));
            *v10 &= ~(1 << (v7 & 0x1F));
          }
        }
      }
    }
    else
    {
      v12 = a7[21];
      *((_DWORD *)a7 + 9) = 0;
      *((_BYTE *)a7 + 40) = 0;
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      if ( (_WORD)v12 )
        memset_0(*((void **)a7 + 6), 0, 4LL * ((v12 - 1) / 32 + 1));
    }
  }
}
