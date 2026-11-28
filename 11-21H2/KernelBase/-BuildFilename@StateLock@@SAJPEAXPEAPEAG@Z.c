/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180118274
 * Callers:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1801184D8 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1801185D0 (-Register@StateLock@@SAJPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008515C (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801187BC (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18011CD14 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  int StateSettingsFolder; // eax
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // rsi
  char *Heap; // rbx
  int v10; // edi
  char *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // r9
  char *v19; // rax
  int v20; // [rsp+20h] [rbp-28h]
  char *v21; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v23; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(v23) = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(a1, 0LL, (unsigned int *)&v23);
  v5 = StateSettingsFolder;
  if ( StateSettingsFolder == -2147024774 )
  {
    v7 = (unsigned int)((_DWORD)v23 + 13);
    LODWORD(v23) = v7;
    v8 = (unsigned int)v7;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7);
    if ( !Heap )
    {
      LODWORD(v21) = (_DWORD)v23;
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xDB,
        (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v21);
LABEL_29:
      AutoPtrRtlHeapDeallocate<unsigned short>(Heap);
      return (unsigned int)v10;
    }
    v10 = StateSpace::GetStateSettingsFolder(a1, (unsigned __int16 *)Heap, (unsigned int *)&v23);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xDE,
        (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)v10,
        (unsigned __int64)"GetStateSettingsFolder",
        v21);
      goto LABEL_29;
    }
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    {
      v15 = 3221225485LL;
    }
    else
    {
      v13 = v8;
      v14 = Heap;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v15 = v13 == 0 ? 0xC000000D : 0;
      if ( v13 )
        v12 = v8 - v13;
      else
        v12 = 0LL;
      if ( v13 )
      {
        v11 = &Heap[2 * v12];
        v16 = v8 - v12;
        if ( v8 != v12 )
        {
          v12 -= v8;
          v17 = v12 + v16 + 2147483646;
          v18 = (char *)L"\\roaming.lock" - v11;
          do
          {
            if ( !v17 )
              break;
            LODWORD(v12) = *(unsigned __int16 *)&v11[v18];
            if ( !(_WORD)v12 )
              break;
            *(_WORD *)v11 = v12;
            --v17;
            v11 += 2;
            --v16;
          }
          while ( v16 );
        }
        v19 = v11 - 2;
        if ( v16 )
          v19 = v11;
        *(_WORD *)v19 = 0;
        v15 = v16 == 0 ? 0x80000005 : 0;
        if ( v16 )
          goto LABEL_28;
      }
    }
    wil::details::in1diag3::_Log_NtStatus(retaddr, v11, v12, (const char *)v15, v20);
LABEL_28:
    v10 = 0;
    *a2 = (unsigned __int16 *)Heap;
    Heap = 0LL;
    goto LABEL_29;
  }
  if ( StateSettingsFolder < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD6,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)StateSettingsFolder,
      (unsigned __int64)"GetStateSettingsFolder",
      v21);
  return v5;
}
