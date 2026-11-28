/*
 * XREFs of BasepCopySetContextAndCheckCallback @ 0x1800D1EA8
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     BasepIsCopyCancelled @ 0x1800D1FEC (BasepIsCopyCancelled.c)
 *     BaseMarkFileForDelete @ 0x1800D2050 (BaseMarkFileForDelete.c)
 *     BasepCopyFileCallbackNew @ 0x1800D2140 (BasepCopyFileCallbackNew.c)
 *     BasepCopyFileCallbackOld @ 0x1800D2414 (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopySetContextAndCheckCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        int a10)
{
  int v12; // ecx
  __int64 i; // rdx
  int v14; // eax
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  v12 = 1;
  *(_QWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 64) = a6;
  *(_QWORD *)(a1 + 72) = a7;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 24) = 1235;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a4;
  if ( a10 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x15 )
        goto LABEL_12;
      if ( CallbackMapTable[5 * i] == a9 )
        break;
    }
    if ( *(_QWORD *)(a1 + 144) && CallbackMapTable[5 * i + 3] )
    {
      *(_DWORD *)(a1 + 28) = CallbackMapTable[5 * i + 4];
      v14 = BasepCopyFileCallbackOld(1LL, 1235LL, a1);
      goto LABEL_11;
    }
    if ( *(_QWORD *)(a1 + 152) && CallbackMapTable[5 * i + 1] )
    {
      *(_DWORD *)(a1 + 52) = CallbackMapTable[5 * i + 2];
      v14 = BasepCopyFileCallbackNew(a1, i);
LABEL_11:
      v12 = v14;
    }
LABEL_12:
    if ( !v12 )
      goto LABEL_23;
  }
  result = BasepIsCopyCancelled(a1);
  if ( (_DWORD)result )
  {
LABEL_23:
    if ( (unsigned int)BasepIsCopyCancelled(a1) )
    {
      if ( !a8 )
        BaseMarkFileForDelete(a4);
    }
    return 3221226048LL;
  }
  return result;
}
