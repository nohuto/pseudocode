/*
 * XREFs of ?s_DPAEvalConditionCB@CTaskConditionCombiner@@CAHPEAUITaskCondition@@PEAUTASK_COMBINE_STATE@@@Z @ 0x1803575D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskConditionCombiner::s_DPAEvalConditionCB(void *p, _DWORD *pData)
{
  int v3; // eax
  int v4; // edx
  int v5; // r8d
  unsigned int v6; // ecx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, int *))(*(_QWORD *)p + 24LL))(p, 0LL, 0LL, &v9);
  v4 = pData[1];
  v5 = v3;
  pData[2] = v3;
  v6 = 1;
  if ( *pData )
  {
    if ( !v4 || !v9 )
    {
      v7 = 0;
      goto LABEL_8;
    }
LABEL_7:
    v7 = 1;
    goto LABEL_8;
  }
  if ( v4 )
    goto LABEL_7;
  v7 = 0;
  if ( v9 )
    goto LABEL_7;
LABEL_8:
  pData[1] = v7;
  if ( v5 < 0 || *pData != v7 )
    return 0;
  return v6;
}
