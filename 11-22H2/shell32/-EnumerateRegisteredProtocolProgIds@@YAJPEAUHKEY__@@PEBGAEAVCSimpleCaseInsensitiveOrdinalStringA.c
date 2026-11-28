/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801ADE46
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x180342184 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180065D44 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x18034126C (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x18068B3BC (SHRegGetStringValueMergeWow64.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rbx
  unsigned int (__fastcall *v11)(__int64, __int64, __int64 *, _QWORD); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64, unsigned __int16 **); // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // eax
  LPVOID *v20; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  WCHAR String2[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v34[264]; // [rsp+D0h] [rbp-30h] BYREF

  v25 = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v25);
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v25);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v26 = 0LL;
    v8 = v25;
    v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    if ( v9(v8, &v26) >= 0 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      while ( 1 )
      {
        v10 = v26;
        v11 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v26 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v31 = -1LL;
        v32 = -1LL;
        if ( v11(v10, 1LL, &v30, 0LL) )
          break;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v12 = v25;
        v13 = *(int (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v25 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        if ( v13(v12, 0LL, v30, &v27) >= 0 && (int)StringCchPrintfW(v34, 260LL, L"%s\\UrlAssociations", v27) >= 0 )
        {
          LODWORD(bIgnoreCase) = 39;
          if ( (int)SHRegGetStringValueMergeWow64(a1, v34, a2, String2) >= 0 )
          {
            v14 = 0LL;
            if ( *((_QWORD *)a3 + 1) )
            {
              while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v14), -1, String2, -1, 1) != 2 )
              {
                if ( (unsigned __int64)++v14 >= *((_QWORD *)a3 + 1) )
                  goto LABEL_13;
              }
            }
            else
            {
LABEL_13:
              if ( _QueryAppIsHidden(a1, v27, &v23) >= 0 && !v23 )
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( String2[v17] );
                if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, String2, v17, bIgnoreCase, (char **)&pv) >= 0 )
                {
                  v18 = *((_QWORD *)a3 + 1);
                  if ( v18 == *((_QWORD *)a3 + 3)
                    && (v19 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                                (__int64)a3,
                                v18 + 1),
                        v18 = *((_QWORD *)a3 + 1),
                        v19 < 0) )
                  {
                    CoTaskMemFree(pv);
                  }
                  else
                  {
                    *((_QWORD *)a3 + 1) = v18 + 1;
                    v20 = (LPVOID *)(*(_QWORD *)a3 + 8 * v18);
                    if ( v20 )
                      *v20 = pv;
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v25);
  return v7;
}
