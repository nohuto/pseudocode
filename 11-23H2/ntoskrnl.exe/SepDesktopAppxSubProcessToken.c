/*
 * XREFs of SepDesktopAppxSubProcessToken
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     RtlQueryPackageClaims
 *     SepDesktopAppModifyTokenBreakaway
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SepVerifyDesktopAppxImage
 *     ZwQueryLicenseValue
 */

__int64 __fastcall SepDesktopAppxSubProcessToken(PERESOURCE *TokenHandle, __int64 a2, char a3, _BYTE *a4, _BYTE *a5)
{
  char v8; // si
  NTSTATUS PackageClaims; // eax
  int v10; // ebx
  ULONG Flags; // eax
  void *v12; // rsi
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-100h] BYREF
  PSIZE_T AppIdSize; // [rsp+20h] [rbp-E0h]
  PGUID DynamicId; // [rsp+28h] [rbp-D8h]
  PPS_PKG_CLAIM PkgClaim; // [rsp+30h] [rbp-D0h]
  PULONG64 AttributesPresent; // [rsp+38h] [rbp-C8h]
  bool v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  _PS_PKG_CLAIM v21; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+54h] [rbp-ACh] BYREF
  int Data; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _PS_PKG_CLAIM v27; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v30; // [rsp+88h] [rbp-78h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  const wchar_t *v34; // [rsp+B0h] [rbp-50h]
  __int128 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+D0h] [rbp-30h]
  const wchar_t *v38; // [rsp+D8h] [rbp-28h]
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-10h]

  v30 = L"WIN://SYSAPPID";
  AttributesPresent = 0LL;
  v32 = 0LL;
  *a4 = 0;
  v34 = L"WIN://PKG";
  v26[0] = a2;
  v36 = 0LL;
  v21 = 0LL;
  v38 = L"WIN://PKGHOSTID";
  v27 = 0LL;
  v40 = 0LL;
  v20[0] = 0;
  PkgClaim = &v21;
  DynamicId = 0LL;
  AppIdSize = 0LL;
  v8 = 0;
  v29 = 1966108;
  v31 = 0LL;
  v33 = 1310738;
  v35 = 0LL;
  v37 = 2097182;
  v39 = 0LL;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  v25 = 0;
  *a5 = 0;
  PackageClaims = RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, AppIdSize, DynamicId, PkgClaim, AttributesPresent);
  v10 = PackageClaims;
  if ( PackageClaims < 0 )
  {
    if ( PackageClaims != STATUS_NOT_FOUND )
    {
      return (unsigned int)v10;
    }
    v10 = 0;
  }
  Flags = v21.Flags;
  if ( (v21.Flags & 4) == 0 )
  {
    if ( (v21.Flags & 0x10000) == 0 )
    {
      v12 = (void *)PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x74726853u, &v25, v20, (int *)v26, 0LL);
      v10 = RtlQueryPackageClaims(v12, 0LL, 0LL, 0LL, 0LL, 0LL, &v27, 0LL);
      if ( v10 < 0 )
      {
        if ( v10 != -1073741275 )
        {
LABEL_11:
          if ( v12 )
          {
            if ( v25 == 1 )
            {
              ObFastDereferenceObject(
                (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[5],
                (unsigned __int64)v12,
                0x74726853u);
            }
            else
            {
              ObfDereferenceObjectWithTag(v12, 'trhS');
            }
          }
          return (unsigned int)v10;
        }
        v10 = 0;
      }
      if ( (v27.Flags & 0x10004) != 0 )
      {
        *a4 = 1;
      }
      goto LABEL_11;
    }
LABEL_21:
    *a5 = 1;
    return (unsigned int)v10;
  }
  if ( (a3 & 3) == 3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a3 & 1) != 0 && (v21.Flags & 0x20) != 0 )
  {
    v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v21, 0);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    Flags = v21.Flags;
  }
  if ( (a3 & 6) != 0 || (Flags & 0x20) != 0 )
  {
    if ( (a3 & 2) != 0 && (Flags & 0x20) == 0 )
    {
      v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v21, 1);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
    }
    if ( SepVerifyDesktopAppPolicyOverrideCaller(TokenHandle) )
    {
      goto LABEL_21;
    }
    Flags = v21.Flags;
  }
  if ( LOBYTE(v21.Origin) == 3 && (Flags & 0x22000) == 0 )
  {
    v8 = 1;
    if ( ZwQueryLicenseValue(&stru_140C092F8, &Type, &Data, 4u, &ResultDataSize) >= 0
      && Type == 4
      && ResultDataSize == 4 )
    {
      v8 = Data != 1;
    }
  }
  v10 = SepVerifyDesktopAppxImage(v26[0], (__int64)TokenHandle, v8, v20);
  if ( v10 >= 0 )
  {
    if ( !v20[0] )
    {
      DWORD2(v31) = 0;
      LOWORD(v31) = 3;
      DWORD2(v35) = 0;
      DWORD2(v39) = 0;
      v27.Flags = 3;
      LOWORD(v35) = 2;
      LOWORD(v39) = 2;
      v27.Origin = 3;
      v28 = 3;
      v26[1] = (__int64)&v29;
      CurrentThread = KeGetCurrentThread();
      v26[0] = 0x300000001LL;
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(TokenHandle[6], 1u);
      _InterlockedOr(v15, 0);
      v10 = AuthzBasepSetSecurityAttributesToken(TokenHandle[97], (int *)&v27, (__int64)v26);
      TokenHandle[7] = (PERESOURCE)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
      _InterlockedOr(v15, 0);
      ExReleaseResourceLite(TokenHandle[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      *a4 = 1;
      return (unsigned int)v10;
    }
    goto LABEL_21;
  }
  return (unsigned int)v10;
}
