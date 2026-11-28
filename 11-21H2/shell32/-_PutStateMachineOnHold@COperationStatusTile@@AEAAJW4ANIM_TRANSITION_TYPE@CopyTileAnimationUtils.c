/*
 * XREFs of ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18037FAC8
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180382604 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::_PutStateMachineOnHold(__int64 a1, int a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi

  if ( a2 == 1 || a2 > 1 && a2 <= 4 )
    v3 = DOUBLE_500_0;
  else
    v3 = 0.0;
  v4 = v3 * 1.3;
  v5 = 0LL;
  if ( v4 >= 9.223372036854776e18 )
  {
    v4 = v4 - 9.223372036854776e18;
    if ( v4 < 9.223372036854776e18 )
      v5 = 0x8000000000000000uLL;
  }
  v6 = 0;
  v7 = v5 + (unsigned int)(int)v4;
  if ( *(_BYTE *)(a1 + 312) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *(_QWORD *)(a1 + 320) = GetTickCount64();
    *(_BYTE *)(a1 + 336) = 1;
    if ( v7 < 0x1F4 )
      v7 = 500LL;
    *(_QWORD *)(a1 + 344) = v7;
    *(_BYTE *)(a1 + 312) = 1;
  }
  return v6;
}
