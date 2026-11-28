/*
 * XREFs of ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805BF780
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A4384 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetData(CFTAssocInfo *this, int a2, unsigned __int8 *a3, unsigned int *a4)
{
  int v6; // edi
  char *v7; // r14
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v6 = -2147024809;
  if ( *((_DWORD *)this + 274) == 2 && *((_DWORD *)this + 405) == 4 && a2 == 1 && *a4 >= 0x1150 )
  {
    *((_DWORD *)a3 + 1) = 0;
    v7 = (char *)this + 1100;
    StringCchCopyW((char *)a3 + 134, 63LL, (char *)this + 1100);
    StringCchCopyW((char *)a3 + 386, 63LL, v7);
    LODWORD(pv[0]) = 126;
    if ( !(*(unsigned int (__fastcall **)(char *, _QWORD, _QWORD, unsigned __int8 *, LPVOID *))(*((_QWORD *)this + 1)
                                                                                              + 88LL))(
            (char *)this + 8,
            0LL,
            0LL,
            a3 + 8,
            pv) )
      StringCchCopyW((char *)a3 + 8, 63LL, v7);
    StringCchCopyW((char *)a3 + 260, 63LL, (char *)a3 + 8);
    clsid = CLSID_QueryAssociations;
    v6 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             (char *)this + 576,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, CLSID *))ppv)(
               ppv,
               &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
               &clsid);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                 *(_QWORD *)&clsid.Data1,
                 34013184LL,
                 0LL,
                 pv);
          if ( v6 >= 0 )
          {
            v6 = StringCchCopyExW(
                   (STRSAFE_LPWSTR)a3 + 256,
                   0x208uLL,
                   (const unsigned __int16 *)pv[0],
                   0LL,
                   0LL,
                   0x1000u);
            CoTaskMemFree(pv[0]);
            if ( v6 >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013193LL,
                     0LL,
                     pv) >= 0 )
              {
                StringCchCopyExW(
                  (STRSAFE_LPWSTR)a3 + 1696,
                  0x104uLL,
                  (const unsigned __int16 *)pv[0],
                  0LL,
                  0LL,
                  0x1000u);
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013194LL,
                     0LL,
                     pv) >= 0 )
              {
                StringCchCopyExW(
                  (STRSAFE_LPWSTR)a3 + 1956,
                  0x104uLL,
                  (const unsigned __int16 *)pv[0],
                  0LL,
                  0LL,
                  0x1000u);
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013185LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)StringCchCopyExW(
                            (STRSAFE_LPWSTR)a3 + 776,
                            0xC8uLL,
                            (const unsigned __int16 *)pv[0],
                            0LL,
                            0LL,
                            0x1000u) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013187LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)StringCchCopyExW(
                            (STRSAFE_LPWSTR)a3 + 976,
                            0x104uLL,
                            (const unsigned __int16 *)pv[0],
                            0LL,
                            0LL,
                            0x1000u) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013186LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)StringCchCopyExW(
                            (STRSAFE_LPWSTR)a3 + 1236,
                            0x104uLL,
                            (const unsigned __int16 *)pv[0],
                            0LL,
                            0LL,
                            0x1000u) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013188LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)StringCchCopyExW(
                            (STRSAFE_LPWSTR)a3 + 1496,
                            0xC8uLL,
                            (const unsigned __int16 *)pv[0],
                            0LL,
                            0LL,
                            0x1000u) >= 0 )
                  *((_DWORD *)a3 + 1) = 1;
                CoTaskMemFree(pv[0]);
              }
            }
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&clsid.Data1 + 16LL))(*(_QWORD *)&clsid.Data1);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
