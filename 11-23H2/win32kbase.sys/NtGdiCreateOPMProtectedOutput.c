/*
 * XREFs of NtGdiCreateOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?OPMCreateProtectedOutput@@YAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     __security_check_cookie
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtGdiCreateOPMProtectedOutput(_OWORD *a1, void **a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  int v6; // edi
  unsigned __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF
  struct _LUID v10[2]; // [rsp+40h] [rbp-28h] BYREF

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList();
  v5 = 0;
  if ( (int)result >= 0 )
  {
    *(_OWORD *)&v10[0].LowPart = 0LL;
    if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v10[0].LowPart = *a1;
    v8 = 0;
    v9 = (void *)-1LL;
    v6 = OPMCreateProtectedOutput((unsigned int)v10[1].HighPart, v10, v10[1].LowPart, &v9, &v8);
    if ( v8 && v6 >= 0 )
    {
      v6 = -1073741198;
    }
    v7 = (unsigned __int64)(a2 + 1);
    if ( (unsigned __int64)(a2 + 1) > MmUserProbeAddress || v7 <= (unsigned __int64)a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v9;
    UserSessionSwitchLeaveCrit(v7);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    return v5;
  }
  return result;
}
