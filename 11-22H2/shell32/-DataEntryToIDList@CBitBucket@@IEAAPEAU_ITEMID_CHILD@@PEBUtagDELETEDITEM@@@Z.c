/*
 * XREFs of ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1801BF1A6
 * Callers:
 *     ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18040E220 (-Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18040E378 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18000B978 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180026138 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801A1EDC (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1801BF934 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BFFD6 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct _ITEMID_CHILD *__fastcall CBitBucket::DataEntryToIDList(CBitBucket *this, LPCWSTR *a2)
{
  int (__fastcall *v3)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD); // rbx
  LPWSTR FileNameW; // rax
  __int64 (__fastcall *v5)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD); // rbx
  LPWSTR v6; // rax
  void *v7; // rbx
  unsigned __int16 v9; // [rsp+40h] [rbp+7h] BYREF
  void *v10; // [rsp+48h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_RELATIVE *v11; // [rsp+50h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+1Fh] BYREF
  _DWORD v13[2]; // [rsp+60h] [rbp+27h] BYREF
  LPVOID v14[4]; // [rsp+68h] [rbp+2Fh] BYREF

  v11 = 0LL;
  if ( (int)CBitBucket::_FolderFromPath(this, a2[3], &GUID_000214e6_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    v3 = *(int (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v10 + 24LL);
    FileNameW = PathFindFileNameW(a2[3]);
    if ( v3(v10, 0LL, 0LL, FileNameW, 0LL, &v11, 0LL) >= 0
      || (int)_CreateFileSysBindCtx(0LL, 0LL, (struct IBindCtx **)&pv) >= 0
      && (v5 = *(__int64 (__fastcall **)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v10 + 24LL),
          v6 = PathFindFileNameW(a2[3]),
          LODWORD(v5) = v5(v10, 0LL, pv, v6, 0LL, &v11, 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          (int)v5 >= 0) )
    {
      InitDeletedItem(0LL, 0LL, (struct tagDELETEDITEM *)v14);
      v13[0] = 65576;
      v13[1] = -1091633144;
      v14[0] = (LPVOID)*a2;
      v14[1] = (LPVOID)a2[1];
      if ( (int)InitDeletedItem(a2[2], a2[3], (struct tagDELETEDITEM *)v14) >= 0 )
      {
        pv = 0LL;
        if ( (int)HIDDENRECYCLEBINDATAV2::Serialize((HIDDENRECYCLEBINDATAV2 *)v13, (unsigned __int8 **)&pv, &v9) >= 0 )
        {
          v7 = pv;
          if ( pv )
          {
            v11 = ILAppendHiddenID(v11, (const struct _HIDDENITEMID *)pv);
            CoTaskMemFree(v7);
          }
        }
      }
      UnInitDeletedItem(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v11;
}
