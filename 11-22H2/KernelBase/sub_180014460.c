/*
 * XREFs of sub_180014460 @ 0x180014460
 * Callers:
 *     sub_180014240 @ 0x180014240 (sub_180014240.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 *     sub_180014890 @ 0x180014890 (sub_180014890.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_1801565B8 @ 0x1801565B8 (sub_1801565B8.c)
 */

__int64 __fastcall sub_180014460(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  int v8; // ebx
  __int64 v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rdi
  size_t v12; // r8
  void *v13; // rdx
  void *v14; // rcx
  _DWORD *v15; // r8
  int v17; // edx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  void *Src; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  hMem = 0LL;
  v8 = sub_180014730(a1, a2, a3, (unsigned int)&Size, (__int64)&Src, (__int64)&hMem);
  if ( v8 < 0 )
  {
    v17 = 1108;
LABEL_10:
    sub_180013598((int)retaddr, v17, (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl", v8);
    sub_1801565B8(&hMem);
    return (unsigned int)v8;
  }
  v9 = (unsigned int)Size;
  v10 = a6;
  if ( (_DWORD)Size )
  {
    v11 = *a6;
    v12 = (unsigned int)Size;
    v13 = Src;
    v14 = (void *)*a6;
    a4[1] = *a6;
    memcpy(v14, v13, v12);
    v15 = a5;
    *v10 = v9 + v11;
    *v15 -= v9;
  }
  else
  {
    v15 = a5;
    a4[1] = 0LL;
  }
  v8 = sub_180014890(a1 + 8, a4, v15, v10);
  if ( v8 < 0 )
  {
    v17 = 1122;
    goto LABEL_10;
  }
  if ( hMem )
    LocalFree(hMem);
  return 0LL;
}
