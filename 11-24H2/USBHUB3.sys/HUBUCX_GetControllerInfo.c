/*
 * XREFs of HUBUCX_GetControllerInfo
 * Callers:
 *     HUBHSM_Configuring
 *     HUBHSM_GettingRootHubInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HUBUCX_GetControllerInfo(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax
  bool v4; // zf

  v1 = (_DWORD *)(a1 + 168);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 584))(*(_QWORD *)(a1 + 248), a1 + 168);
  v4 = *v1 == 3;
  *(_BYTE *)(a1 + 200) = 0;
  if ( v4 )
  {
    *(_BYTE *)(a1 + 200) = 1;
  }
  return result;
}
