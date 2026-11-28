/*
 * XREFs of GetAppModelVersion @ 0x18015E950
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_180087994 @ 0x180087994 (sub_180087994.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int16 *v8; // r8
  unsigned __int16 v9; // dx
  __int64 v10; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  if ( !a1 )
    return 87LL;
  if ( qword_180385028 )
  {
    *a1 = qword_180385028;
    return 0LL;
  }
  P = 0LL;
  v13 = 0LL;
  v5 = sub_18002B0BC((__int64)off_180229A58, (__int64)&v13, a3, (__int64)L"Version", 131097, &P);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v8 = (unsigned __int16 *)P;
    v9 = *(_WORD *)P;
    if ( !*(_WORD *)P )
    {
LABEL_14:
      AppXFreeMemory_0(P);
      v10 = (v7 | 0x600030000LL) << 16;
      *a1 = v10;
      _InterlockedExchange64(&qword_180385028, v10);
      return 0LL;
    }
    do
    {
      if ( (unsigned __int16)(v9 - 48) > 9u )
      {
        v6 = 1358;
        goto LABEL_13;
      }
      ++v8;
      v7 = (unsigned int)v9 - 48 + 10 * v7;
      v9 = *v8;
    }
    while ( *v8 );
    if ( v7 <= 0xFFFF )
      goto LABEL_14;
    AppXFreeMemory_0(P);
    return 1358LL;
  }
  else
  {
    sub_180013598((int)retaddr, 67, (int)"onecore\\base\\appmodel\\runtime\\src\\appmodelversion.cpp", v5);
LABEL_13:
    sub_180087994(&P);
    return v6;
  }
}
