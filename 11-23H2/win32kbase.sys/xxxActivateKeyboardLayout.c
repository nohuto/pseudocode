/*
 * XREFs of xxxActivateKeyboardLayout
 * Callers:
 *     NtUserActivateKeyboardLayout
 * Callees:
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     HKLtoPKL
 *     ThreadUnlock1
 *     xxxInternalActivateKeyboardLayout
 */

struct tagKL *__fastcall xxxActivateKeyboardLayout(
        struct tagWINDOWSTATION *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v4; // rbp
  struct tagKL *result; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = gptiCurrent;
  v11[2] = 0LL;
  result = (struct tagKL *)HKLtoPKL((__int64)gptiCurrent, a2);
  v9 = (__int64)result;
  if ( result )
  {
    if ( (a3 & 8) != 0 )
    {
      ReorderKeyboardLayouts(a1, result);
    }
    v11[0] = *((_QWORD *)v4 + 53);
    *((_QWORD *)v4 + 53) = v11;
    v11[1] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v10 = xxxInternalActivateKeyboardLayout((__int64)a1, v9, a3, a4);
    ThreadUnlock1();
    return (struct tagKL *)v10;
  }
  return result;
}
