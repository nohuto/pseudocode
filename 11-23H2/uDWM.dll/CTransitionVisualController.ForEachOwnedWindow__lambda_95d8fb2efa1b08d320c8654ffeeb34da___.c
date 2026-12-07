/*
 * XREFs of CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 * Callers:
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 * Callees:
 *     _lambda_95d8fb2efa1b08d320c8654ffeeb34da_::operator()
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 */

__int64 __fastcall CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // r9d
  __int64 v6; // rax
  __int64 i; // rdi
  __int64 v8; // rsi
  int v9; // eax

  v3 = 0;
  if ( !(_BYTE)a3 || (*(_DWORD *)(a1 + 680) & 0x10000000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 440);
    if ( !v6 || (*(_BYTE *)(v6 + 248) & 0x18) == 0 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 632); i = (unsigned int)(i + 1) )
      {
        if ( v3 < 0 )
        {
          break;
        }
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8 * i);
        if ( (*(_DWORD *)(v8 + 680) & 0xFFF) == 0xFFF )
        {
          v9 = lambda_95d8fb2efa1b08d320c8654ffeeb34da_::operator()(a1, *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8 * i), a3);
          v3 = v9;
          if ( v9 >= 0 )
          {
            v3 = CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___(
                   v8,
                   a2,
                   0LL,
                   (unsigned int)v9);
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
