/*
 * XREFs of ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18042BF18
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042A900 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800DDC5C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ILCreate @ 0x180104D10 (ILCreate.c)
 */

__int64 __fastcall _IDControlCreateA(const char *a1, int a2, const char *a3, const char *a4, struct _ITEMID_CHILD **a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  int v11; // ebx
  __int64 v12; // rdi
  int v13; // edi
  unsigned int v14; // esi
  void *v15; // rax
  __int64 v16; // r11
  __int64 v17; // r11
  unsigned __int16 v18; // r10
  __int64 result; // rax
  _WORD *v20; // r11

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v11 = v7 + 1;
  v12 = -1LL;
  do
    ++v12;
  while ( a3[v12] );
  v13 = v12 + 1;
  do
    ++v5;
  while ( a4[v5] );
  v14 = v11 + v13 + v5 + 1;
  v15 = ILCreate(v14 + 14);
  *a5 = (struct _ITEMID_CHILD *)v15;
  if ( !v15 )
    return 2147942414LL;
  *((_DWORD *)v15 + 1) = a2;
  StringCchCopyA((char *)v15 + 12, v14, a1);
  *(_WORD *)(v16 + 8) = v11;
  StringCchCopyA((char *)(v16 + (unsigned __int16)v11 + 12LL), v14 - (unsigned __int16)v11, a3);
  v18 = v13 + *(_WORD *)(v17 + 8);
  *(_WORD *)(v17 + 10) = v18;
  StringCchCopyA((char *)(v17 + v18 + 12LL), v14 - v18, a4);
  result = 0LL;
  *v20 = v14 + 12;
  return result;
}
