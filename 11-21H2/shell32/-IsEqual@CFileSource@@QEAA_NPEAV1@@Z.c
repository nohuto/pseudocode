/*
 * XREFs of ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1805ED214
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1805EE8BC (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x1805EDD54 (-s_CompareArrays@CFileSource@@CA_NPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@.c)
 */

char __fastcall CFileSource::IsEqual(CFileSource *this, struct CFileSource *a2)
{
  const ITEMIDLIST *v3; // rcx
  char v5; // bl
  const ITEMIDLIST *v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  v5 = 1;
  if ( (v3 != 0LL) != (*((_QWORD *)a2 + 1) != 0LL) )
    return 0;
  if ( !v3 )
    return v5;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return 0;
  v6 = (const ITEMIDLIST *)*((_QWORD *)a2 + 1);
  v10 = 0LL;
  if ( SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v7 = *((_QWORD *)this + 2);
    if ( (v7 != 0) == (*((_QWORD *)a2 + 2) != 0LL) )
    {
      if ( v7 )
      {
        v5 = CFileSource::s_CompareArrays(*((_QWORD *)this + 2));
      }
      else if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                  ppv,
                  v10,
                  805306368LL,
                  &v9) >= 0 )
      {
        v5 = v9 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v5;
}
