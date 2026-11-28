/*
 * XREFs of sub_18012DB04 @ 0x18012DB04
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     BasepCopyFileCallback @ 0x180050020 (BasepCopyFileCallback.c)
 *     sub_1800500BC @ 0x1800500BC (sub_1800500BC.c)
 *     BaseMarkFileForDelete @ 0x18012CD40 (BaseMarkFileForDelete.c)
 */

__int64 __fastcall sub_18012DB04(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9)
{
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 64) = a6;
  *(_QWORD *)(a1 + 72) = a7;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 24) = 1235;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a4;
  if ( !(unsigned int)BasepCopyFileCallback(a9, a1) || (result = sub_1800500BC(a1), (_DWORD)result) )
  {
    if ( (unsigned int)sub_1800500BC(a1) )
    {
      if ( !a8 )
        BaseMarkFileForDelete(a4, *(_DWORD *)(a2 + 32));
    }
    return 3221226048LL;
  }
  return result;
}
