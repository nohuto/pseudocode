/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     ?UserProcessImmersiveType@@YAJPEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@PEAXPEAW4_PROCESS_IMMERSIVE_TYPE@@PEAKPEAH@Z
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
  unsigned __int32 v8; // ecx
  int v9; // eax
  ULONG Flags; // eax
  bool v12; // zf

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    v8 = 0;
    a4->Flags = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v8;
    }
  }
  if ( (*a5 & 1) != 0 )
  {
    if ( (*a5 & 8) != 0 )
    {
      v9 = 196609;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v9 = 196608;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v9 = 196608;
      }
      else if ( (Flags & 4) != 0 )
      {
        v9 = 196608;
      }
      else if ( (Flags & 0x40400) != 0 )
      {
        v9 = 196608;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v9 = 196609;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v9 = 196608;
      }
      else if ( (Flags & 0x1000) != 0 )
      {
        v9 = 196608;
      }
      else
      {
        v12 = (Flags & 8) == 0;
        v9 = 196609;
        if ( !v12 )
        {
          v9 = 196611;
        }
      }
    }
  }
  else
  {
    v9 = 196608;
  }
  *a3 = v9;
  return v8;
}
