/*
 * XREFs of ?HampActResetExternalResourcePriority@@YAJPEAU_HAM_ACTIVITY@@E@Z
 * Callers:
 *     ?HamSrvResetExternalResourcePriority@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KE@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampRmContextResetExternalResourcePriority@@YAJPEAXE@Z
 */

__int64 __fastcall HampActResetExternalResourcePriority(PRTL_SRWLOCK *a1, unsigned __int8 a2)
{
  int *v4; // rsi
  int v5; // eax
  int v6; // ebx
  struct _RM_HAM_ACTIVITY_HOST *v7; // rcx

  HampHostAcquireLockExclusiveEx(a1[10], 0);
  v4 = (int *)(a1 + 69);
  v5 = *((_DWORD *)a1 + 138);
  if ( (v5 & 1) != 0 )
  {
    v6 = -1073740682;
  }
  else if ( *((_BYTE *)a1 + 562) == 4 )
  {
    v6 = -1073741275;
  }
  else if ( (v5 & 8) != 0 )
  {
    v6 = -1058275327;
  }
  else
  {
    v7 = (struct _RM_HAM_ACTIVITY_HOST *)a1[10];
    *v4 = v5 | 1;
    HampHostReleaseLockExclusiveEx(v7);
    v6 = HampRmContextResetExternalResourcePriority(a1[11], a2);
    HampHostAcquireLockExclusiveEx(a1[10], 0);
    *v4 &= ~1u;
    if ( v6 >= 0 )
    {
      v6 = 0;
    }
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1[10]);
  RtlWakeAddressAll(a1 + 69);
  return (unsigned int)v6;
}
