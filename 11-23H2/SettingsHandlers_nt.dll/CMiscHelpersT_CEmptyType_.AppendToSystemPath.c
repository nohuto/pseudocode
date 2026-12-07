/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(__int64 a1, unsigned __int16 **a2)
{
  DWORD LastError; // eax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  int v7; // r8d
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  _DWORD v15[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v14 = 1;
  v15[0] = *(_DWORD *)L"\\";
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    v4 = StringCchLengthW(Buffer, 0x104uLL, &v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = v13;
      if ( *((_WORD *)&v15[2] + v13 + 1) == 92 || *((_WORD *)&v15[2] + v13 + 1) == 47 )
      {
        v6 = v13 - 1;
      }
      v4 = STRAPI_CreateN(Buffer, v6, &v12);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"PhoneActivate.exe", &v11, v7);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = STRAPI_MultiCat(&v10, 3u, v12, v15, v11);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v8 = v10;
            v10 = 0LL;
            *a2 = v8;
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
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SH<unsigned short *,SH_SSTRING>::Reset(&v11);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v12);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v10);
  return v5;
}
