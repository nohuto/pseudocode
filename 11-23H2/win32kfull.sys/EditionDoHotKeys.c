/*
 * XREFs of EditionDoHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionDoHotKeys(
        unsigned __int8 a1,
        char a2,
        int a3,
        int a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        _DWORD *a6)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !xxxDoHotKeyStuff(a1, a3 != 0, a4, a5) )
  {
    return 0LL;
  }
  LOBYTE(v7) = a2;
  if ( IsSAS(v7, &v10, v8) )
  {
    *a6 = 1;
    return 0LL;
  }
  return 1LL;
}
