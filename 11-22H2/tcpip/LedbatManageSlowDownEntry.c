/*
 * XREFs of LedbatManageSlowDownEntry @ 0x1C00DCCDE
 * Callers:
 *     LedbatCumulativeAck @ 0x1C0084778 (LedbatCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0084904 (LedbatEtwEvent.c)
 */

char __fastcall LedbatManageSlowDownEntry(__int64 a1, unsigned __int64 a2, unsigned int *a3, unsigned int *a4, int a5)
{
  __int64 v5; // r10
  char v6; // bl
  __int64 v7; // r11
  int v9; // eax
  unsigned __int64 v10; // r8
  char v11; // dl
  unsigned int v12; // r8d
  int v13; // eax

  v5 = *(int *)(a1 + 16);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( !(_DWORD)v5 )
  {
    if ( v7 )
    {
      v9 = 5 * (a2 - v7);
    }
    else
    {
      v9 = *(__int16 *)(a1 + 4);
      *(_QWORD *)(a1 + 24) = a2;
    }
    v10 = a2;
    *(_DWORD *)(a1 + 16) = 2 * v9;
    v11 = 3;
    goto LABEL_12;
  }
  if ( a2 >= v7 + v5 )
  {
    v12 = *a3;
    if ( v12 != *a4 && v12 >= 4 * a5 || (int)v5 >= 0x100000 )
    {
      v13 = *(__int16 *)(a1 + 4);
      v10 = a2;
      *(_QWORD *)(a1 + 24) = a2;
      *(_DWORD *)(a1 + 16) = 2 * v13;
      v6 = 1;
      *(_BYTE *)(a1 + 12) = 1;
      v11 = 1;
      *a4 = *a3;
      *a3 = 2 * a5;
LABEL_12:
      LedbatEtwEvent((__int16 *)a1, v11, v10);
      return v6;
    }
    *(_DWORD *)(a1 + 16) = v5 + *(__int16 *)(a1 + 4);
  }
  return v6;
}
