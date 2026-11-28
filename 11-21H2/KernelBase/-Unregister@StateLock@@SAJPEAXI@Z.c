/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1801186C0
 * Callers:
 *     UnregisterStateLock @ 0x180119980 (UnregisterStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180118480 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1801184D8 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 */

__int64 __fastcall StateLock::Unregister(StateSpace *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  _QWORD *v6; // rdi
  int v7; // eax
  int v8; // esi
  char *v9; // rcx
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( v4 >= 0 )
  {
    v6 = P;
    v7 = StateLock::Acquire((StateLock *)P, 3, a2);
    v8 = v7;
    if ( v7 != -2147024894 )
    {
      if ( v7 >= 0 )
      {
        v9 = (char *)v6[1];
        if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v9);
        v6[1] = 0LL;
      }
      else
      {
        LODWORD(v10) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5B,
          (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
          (const char *)(unsigned int)v7,
          (unsigned __int64)"Acquire %u",
          v10);
        v3 = v8;
      }
    }
    StateLock::Close((PVOID *)P);
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4E,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"Create",
      v10);
    return (unsigned int)v4;
  }
}
