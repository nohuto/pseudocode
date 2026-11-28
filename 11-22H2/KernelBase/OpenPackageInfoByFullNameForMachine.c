/*
 * XREFs of OpenPackageInfoByFullNameForMachine @ 0x180157DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall OpenPackageInfoByFullNameForMachine(const WCHAR *a1, __int64 a2, __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 )
    return 87LL;
  v7 = 0LL;
  v4 = sub_180017FA8(7LL, (__int64)L"machine", a1, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = sub_18001B5F8(&v7, a3);
  }
  else if ( (v4 & 0x1FFF0000) == 0x70000 )
  {
    v5 = (unsigned __int16)v4;
  }
  sub_18001D5E8(v7);
  return v5;
}
