/*
 * XREFs of MiCombineWithStandbyExisting
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     MiConfirmCombinePageContents
 *     MiDiscardTransitionPteEx
 *     MiGetPfnPriority
 *     MiLockAndDecrementShareCount
 *     MiLockProtoPoolPage
 *     MiMapSinglePage
 *     MiPfnReferenceCountIsZero
 *     MiRecheckCombineVm
 *     MiStandbyPageStillCombineCandidate
 *     MiSwizzleInvalidPte
 *     MiTryLockLeafPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockNestedProtoPoolPage
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiWriteRepurposedTransitionPte
 */

__int64 __fastcall MiCombineWithStandbyExisting(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  ULONG_PTR v5; // rbp
  unsigned __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r12
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  __int64 v14; // rdi
  BOOL v15; // eax
  unsigned int PfnPriority; // eax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 result; // rax
  unsigned int v20; // ebx
  _QWORD *v21; // [rsp+20h] [rbp-58h]
  int v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h]

  v24 = 0LL;
  v4 = *(_QWORD *)(a1 + 112);
  v21 = *(_QWORD **)a1;
  v23 = *(_DWORD *)(a1 + 140);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = (unsigned __int64 *)(((*(_QWORD *)(a2 + 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v7 = (__int64 *)(a3 + 32);
  v8 = (*(_QWORD *)(a3 + 48) >> 55) & 0x1FLL;
  v25 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v4 + 174));
  v9 = MiLockProtoPoolPage(a3 + 32, 0LL);
  v10 = v9;
  if ( v9 )
  {
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      v11 = *v6;
      if ( (**(_BYTE **)(a1 + 72) & 1) != 0 && (v11 & 0x400) == 0 && (v11 & 0x800) != 0 )
      {
        if ( qword_140C65C00 && (v11 & 0x10) == 0 )
        {
          v11 &= ~qword_140C65C00;
        }
        if ( ((v11 >> 12) & 0xFFFFFFFFFFLL) == 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4)
          && MiStandbyPageStillCombineCandidate(v5, v25, (__int64)v6, v8)
          && (unsigned int)MiRecheckCombineVm(v21, v23, (_OWORD *)v5, (char *)v4) )
        {
          MiTryLockLeafPage(v7, 1, (ULONG_PTR *)&v24);
          v12 = v24;
          if ( v24 )
          {
            v13 = *(_QWORD *)(a1 + 96) + 4096LL;
            v14 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v24 + 40) >> 43) & 0x3FFLL));
            MiMapSinglePage(v13, 0xAAAAAAAAAAAAAAABuLL * ((v24 + 0x220000000000LL) >> 4), -1073741808, 0);
            v15 = MiConfirmCombinePageContents(a1, 0xAAAAAAAAAAAAAAABuLL * ((v12 + 0x220000000000LL) >> 4), v14);
            *(_QWORD *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
            if ( v15 )
            {
              if ( (MiUnlinkPageFromListEx(v5, 0) & 3) == 0 )
              {
                *(_QWORD *)(v5 + 24) &= 0xC000000000000000uLL;
                PfnPriority = MiGetPfnPriority(v5);
                MiUpdatePfnPriority(v12, PfnPriority, 0LL);
                _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                MiUnlockNestedProtoPoolPage(v10);
                v17 = MiSwizzleInvalidPte(((_QWORD)v7 << 16) | 0x400LL);
                MiWriteRepurposedTransitionPte(v5, v17 | 0x800);
                v18 = *(_QWORD *)(v5 + 40);
                *(_QWORD *)(v5 + 24) |= 0x4000000000000000uLL;
                MiPfnReferenceCountIsZero(v5, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4));
                _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                MiLockAndDecrementShareCount(48 * (v18 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 0);
                ++**(_QWORD **)(a1 + 104);
                return 0LL;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              MiUnlockNestedProtoPoolPage(v10);
              MiDiscardTransitionPteEx(v5, 0);
              goto LABEL_24;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v20 = -1073741800;
          }
          else
          {
            v20 = -1073741739;
          }
          MiUnlockNestedProtoPoolPage(v10);
          result = v20;
LABEL_18:
          _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return result;
        }
      }
      MiUnlockNestedProtoPoolPage(v10);
LABEL_24:
      result = 3221225496LL;
      goto LABEL_18;
    }
    MiUnlockProtoPoolPage(v9, 0x11u);
  }
  return 3221225557LL;
}
