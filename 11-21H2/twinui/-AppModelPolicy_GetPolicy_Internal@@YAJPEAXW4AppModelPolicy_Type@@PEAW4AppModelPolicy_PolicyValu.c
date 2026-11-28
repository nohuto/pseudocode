/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18022B6E0
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18022CFCC (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        __int64 a2,
        int *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v8; // edx
  int v9; // eax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    v8 = 0;
    a4->Flags = 0;
    *a3 = 0;
    goto LABEL_4;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
LABEL_4:
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 8) != 0 )
      {
LABEL_11:
        v9 = 196609;
LABEL_16:
        *a3 = v9;
        return v8;
      }
      if ( (a4->Flags & 0x10000) == 0 && (a4->Flags & 0x4000) == 0 && (a4->Flags & 4) == 0 && (a4->Flags & 0x400) == 0 )
      {
        if ( (a4->Flags & 0x800) != 0 )
          goto LABEL_11;
        if ( (a4->Flags & 0x40) == 0 && (a4->Flags & 0x1000) == 0 )
        {
          v9 = (LOBYTE(a4->Flags) >> 2) & 2 | 0x30001;
          goto LABEL_16;
        }
      }
    }
    v9 = 196608;
    goto LABEL_16;
  }
  return v8;
}
