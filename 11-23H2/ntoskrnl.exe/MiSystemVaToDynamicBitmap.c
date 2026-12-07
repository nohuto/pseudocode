/*
 * XREFs of MiSystemVaToDynamicBitmap
 * Callers:
 *     MiBuildPagedPool
 *     MiInitializeDriverImages
 *     MiInitializeDynamicRegion
 *     MiInitializeKernelStacks
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemPtes
 *     MiIsSystemVaAllocated
 *     MiMakeSystemRangeAvailable
 *     MiMarkSystemVaAllocated
 *     MiObtainSystemVa
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiSystemVaToDynamicBitmap(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return (__int64 *)&unk_140C66EF0;
  }
  v2 = v1 - 5;
  if ( !v2 )
  {
    return &qword_140C66F38;
  }
  v3 = v2 - 2;
  if ( !v3 )
  {
    return &qword_140C66F80;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return &qword_140C66E60;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
    return &qword_140C66EA8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return &qword_140C66E60;
  }
  v8 = v6 - 1;
  if ( !v8 )
  {
    return &qword_140C66DD0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return (__int64 *)&unk_140C66FC8;
  }
  if ( v9 == 1 )
  {
    return (__int64 *)&unk_140C66E18;
  }
  return 0LL;
}
