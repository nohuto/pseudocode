/*
 * XREFs of sub_1C002B748 @ 0x1C002B748
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C002B748(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  bool v5; // zf
  int v6; // edx
  int v8; // eax

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v3 = v1 & 0x60;
  if ( v3 == 64 )
  {
    v4 = v1 << 28 >> 28;
    v5 = (v1 & 0x10) == 0;
    v6 = *(unsigned __int16 *)(v2 + 1032);
    if ( v5 )
    {
      if ( v4 == 3 )
        return (unsigned int)(v6 + 18);
      else
        return (unsigned int)(v6 + 25);
    }
    else if ( v4 == 3 )
    {
      return (unsigned int)(v6 + 38);
    }
    else
    {
      return (unsigned int)(v6 + 45);
    }
  }
  else
  {
    v5 = v3 == 32;
    v8 = *(unsigned __int16 *)(v2 + 1032);
    if ( v5 )
    {
      if ( (v1 & 0xF) == 3 )
        return (unsigned int)(v8 + 9);
      else
        return (unsigned int)(v8 + 13);
    }
    else
    {
      return (unsigned int)(v8 + 117);
    }
  }
}
