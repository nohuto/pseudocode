/*
 * XREFs of PackagePublisherIdFromPublisher_0 @ 0x180161B88
 * Callers:
 *     sub_180155EA4 @ 0x180155EA4 (sub_180155EA4.c)
 *     PackagePublisherIdFromPublisher @ 0x18015E610 (PackagePublisherIdFromPublisher.c)
 * Callees:
 *     sub_1800A7C94 @ 0x1800A7C94 (sub_1800A7C94.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 */

__int64 __fastcall PackagePublisherIdFromPublisher_0(_WORD *a1, unsigned int *a2, __int64 a3)
{
  __int64 v5; // r10
  unsigned int v6; // r8d
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  if ( !sub_1800A7C94(a1, (unsigned int *)&v12) )
    return 87LL;
  if ( !a2 )
    return 87LL;
  v6 = *a2;
  if ( *a2 )
  {
    if ( !a3 )
      return 87LL;
  }
  if ( v6 >= 0xE )
  {
    v11[0] = 0;
    v8 = sub_1800A9B68(v12, v5, v6, v11, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v11[0] + 1;
      *(_WORD *)(a3 + 2LL * v11[0]) = 0;
      *a2 = v10;
      return 0LL;
    }
    else
    {
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)v8;
      return v9;
    }
  }
  else
  {
    *a2 = 14;
    return 122LL;
  }
}
