/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008971C
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800962AC (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18009074C (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800907F4 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180090B64 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(__int64 a1, unsigned __int16 **a2)
{
  DWORD LastError; // eax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h]
  _DWORD v14[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v13 = 1;
  v14[0] = *(_DWORD *)L"\\";
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    v4 = StringCchLengthW((const unsigned __int16 *)Buffer, 0x104uLL, &v12);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = v12;
      if ( *((_WORD *)&v14[2] + v12 + 1) == 92 || *((_WORD *)&v14[2] + v12 + 1) == 47 )
        v6 = v12 - 1;
      v4 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v6, &v11);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"PhoneActivate.exe");
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = STRAPI_MultiCat(&v9, 3u, v11, v14, v10);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v7 = v9;
            v9 = 0LL;
            *a2 = v7;
            goto LABEL_12;
          }
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v4 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v5 = v4;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v4);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SH<unsigned short *,SH_SSTRING>::Reset(&v10);
  SH<unsigned short *,SH_SSTRING>::Reset(&v11);
  SH<unsigned short *,SH_SSTRING>::Reset(&v9);
  return v5;
}
