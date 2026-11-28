/*
 * XREFs of ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008BE2C
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180087514 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800906F0 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ExpandFileName(LPCWSTR lpSrc, LPWSTR *a2)
{
  DWORD v4; // eax
  unsigned __int16 v5; // cx
  int v6; // r8d
  DWORD v7; // edi
  DWORD LastError; // eax
  int CchBufferN; // eax
  unsigned int v10; // ebx
  int v11; // ecx
  LPWSTR v12; // rbp
  DWORD v13; // eax
  LPWSTR lpDst[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF

  lpDst[0] = 0LL;
  v4 = ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u);
  v7 = v4;
  if ( !v4 )
  {
LABEL_2:
    LastError = GetLastError();
    CchBufferN = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v10 = CchBufferN;
    goto LABEL_3;
  }
  if ( v4 <= 0x104 )
  {
    CchBufferN = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                   (unsigned __int16 *)Dst,
                   (__int64)a2,
                   v6);
    v10 = CchBufferN;
    if ( CchBufferN >= 0 )
      goto LABEL_13;
    goto LABEL_3;
  }
  CchBufferN = STRAPI_CreateCchBufferN(v5, v4, (unsigned __int16 **)lpDst);
  v10 = CchBufferN;
  if ( CchBufferN >= 0 )
  {
    v12 = lpDst[0];
    v13 = ExpandEnvironmentStringsW(lpSrc, lpDst[0], v7);
    if ( v13 )
    {
      if ( v13 == v7 )
      {
        lpDst[0] = 0LL;
        *a2 = v12;
        goto LABEL_13;
      }
      v10 = -2147024774;
      v11 = -2147024774;
      goto LABEL_4;
    }
    goto LABEL_2;
  }
LABEL_3:
  v11 = CchBufferN;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  SH<unsigned short *,SH_SSTRING>::Reset(lpDst);
  return v10;
}
