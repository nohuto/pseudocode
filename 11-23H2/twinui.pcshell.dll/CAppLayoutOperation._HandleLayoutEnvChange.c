/*
 * XREFs of ?_HandleLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@0W4FinalizeLayoutFlags@@@Z
 * Callers:
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 * Callees:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppLayoutOperation::_HandleLayoutEnvChange(CAppLayoutOperation *a1, _DWORD *a2, __int64 a3)
{
  char v3; // di
  __int64 result; // rax

  v3 = 0;
  if ( *(_DWORD *)(a3 + 8) - *(_DWORD *)a3 == a2[2] - *a2
    && *(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4) == a2[3] - a2[1]
    && *(_DWORD *)(a3 + 16) == a2[4] )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 5) + 216LL))(*((_QWORD **)a1 + 5), a3);
  }
  else
  {
    result = CAppLayoutOperation::_HandleNormalLayoutEnvChange(a1, (const struct LAYOUT_ENVIRONMENT_DETAILS *)a3);
    v3 = 2;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return CAppLayoutOperation::_FinalizeLayout(a1, v3);
}
