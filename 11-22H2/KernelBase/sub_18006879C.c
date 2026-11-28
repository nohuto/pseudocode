/*
 * XREFs of sub_18006879C @ 0x18006879C
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x180068370 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     sub_1800F2644 @ 0x1800F2644 (sub_1800F2644.c)
 *     sub_180181128 @ 0x180181128 (sub_180181128.c)
 */

__int64 __fastcall sub_18006879C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int16 v9; // ax
  int v10; // ecx

  v3 = a1;
  v6 = 1;
  LOBYTE(a1) = 84;
  if ( *(_BYTE *)(v3 + 18) == 31 && (*(_WORD *)(v3 + 19) & 0x1000) != 0 && *(_BYTE *)(v3 + 1) >= 0x54u )
  {
    sub_1800F2644(a1);
    *a2 = 0LL;
    *a3 = 0LL;
    if ( (unsigned int)sub_180181128() )
      *a2 = *(_QWORD *)(v3 + 60) >> 10;
    else
      *a3 = *(_QWORD *)(v3 + 76) >> 10;
  }
  else if ( *(_WORD *)(v3 + 12) == 0xFFFF || *(_BYTE *)(v3 + 1) >= 0x54u && *(_QWORD *)(v3 + 60) == -1LL )
  {
    return 0;
  }
  else
  {
    *a3 = 0LL;
    if ( *(_BYTE *)(v3 + 1) >= 0x54u && (v7 = *(_QWORD *)(v3 + 60)) != 0 )
    {
      v8 = v7 >> 10;
    }
    else
    {
      v9 = *(_WORD *)(v3 + 12);
      if ( v9 >= 0 )
      {
        if ( *(_BYTE *)(v3 + 1) >= 0x22u && v9 == 0x7FFF && (v10 = *(_DWORD *)(v3 + 28)) != 0 )
          v8 = (unsigned int)(v10 << 10);
        else
          v8 = (unsigned __int64)(unsigned __int16)v9 << 10;
      }
      else
      {
        v8 = v9 & 0x7FFF;
      }
    }
    *a2 = v8;
  }
  return v6;
}
