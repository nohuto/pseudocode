/*
 * XREFs of TryCreatePackageDependency @ 0x1801582B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_180138344 @ 0x180138344 (sub_180138344.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 *     sub_1801569C8 @ 0x1801569C8 (sub_1801569C8.c)
 */

__int64 __fastcall TryCreatePackageDependency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        _QWORD *a8)
{
  _QWORD *v8; // rdi
  int PackageDependency; // ebx
  void *v11; // rcx
  _QWORD **v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  char v14; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v8 = a8;
  if ( !a8 )
  {
    PackageDependency = -2147024809;
    sub_180013598((int)retaddr, 493, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", -2147024809);
    return (unsigned int)PackageDependency;
  }
  *a8 = 0LL;
  a8 = 0LL;
  v13 = 0LL;
  v12 = &a8;
  v14 = 1;
  PackageDependency = SRTryCreatePackageDependency(a1, a2, a3, a4, a5);
  v11 = a8;
  a8 = 0LL;
  if ( v11 )
    sub_18008A718(v11);
  if ( PackageDependency < 0 )
  {
    sub_180013598(
      (int)retaddr,
      502,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      PackageDependency);
    sub_180138344((void **)&a8);
    return (unsigned int)PackageDependency;
  }
  *v8 = a8;
  return 0LL;
}
