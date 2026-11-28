/*
 * XREFs of AssocCreateListForFile @ 0x18034FC74
 * Callers:
 *     AssocCreateForFile @ 0x18034FB7C (AssocCreateForFile.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x180556840 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocGetKindsForExtension @ 0x1802B728C (AssocGetKindsForExtension.c)
 */

__int64 __fastcall AssocCreateListForFile(LPCWSTR psz, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPWSTR *v8; // rax
  char **v9; // rbx
  __int64 v10; // rdx
  int KindsForExtension; // edi

  *a5 = 0LL;
  v8 = (LPWSTR *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (char **)v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  v8[1] = 0LL;
  *((_DWORD *)v8 + 6) = 1;
  v8[4] = 0LL;
  v8[5] = 0LL;
  v8[6] = 0LL;
  v8[7] = 0LL;
  *((_BYTE *)v8 + 64) = 0;
  *((_DWORD *)v8 + 17) = 0;
  *v8 = (LPWSTR)&CFileAssocList::`vftable'{for `CObjectWithSite'};
  v8[2] = (LPWSTR)&CFileAssocList::`vftable'{for `IAssociationList'};
  v8[9] = (LPWSTR)&CFileAssocList::`vftable';
  v8[10] = 0LL;
  v8[11] = 0LL;
  *((_DWORD *)v8 + 24) = a2;
  *((_DWORD *)v8 + 25) = 0;
  *((_BYTE *)v8 + 104) = 0;
  *((_DWORD *)v8 + 27) = a3;
  v8[14] = 0LL;
  KindsForExtension = SHStrDupW(psz, v8 + 10);
  if ( KindsForExtension >= 0 )
  {
    if ( ((_BYTE)v9[12] & 0x10) != 0 )
    {
LABEL_6:
      KindsForExtension = (*(__int64 (__fastcall **)(char **, GUID *, _QWORD *))*v9)(
                            v9,
                            &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
                            a5);
      goto LABEL_7;
    }
    KindsForExtension = AssocGetKindsForExtension((__int64)psz, v10, v9 + 11);
  }
  if ( KindsForExtension >= 0 )
    goto LABEL_6;
LABEL_7:
  (*((void (__fastcall **)(char **))*v9 + 2))(v9);
  return (unsigned int)KindsForExtension;
}
