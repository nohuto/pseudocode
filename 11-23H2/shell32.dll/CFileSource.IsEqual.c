/*
 * XREFs of ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

bool __fastcall CFileSource::IsEqual(CFileSource *this, struct CFileSource *a2)
{
  const ITEMIDLIST *v3; // rcx
  bool v5; // bl
  const ITEMIDLIST *v6; // rcx
  HDPA *v7; // rdx
  __int64 v8; // r8
  int v10; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  v5 = 1;
  if ( (v3 != 0LL) != (*((_QWORD *)a2 + 1) != 0LL) )
  {
    return 0;
  }
  if ( !v3 )
  {
    return v5;
  }
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    return 0;
  }
  v6 = (const ITEMIDLIST *)*((_QWORD *)a2 + 1);
  v11 = 0LL;
  if ( SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v7 = (HDPA *)*((_QWORD *)a2 + 2);
    v8 = *((_QWORD *)this + 2);
    if ( (v8 != 0) == (v7 != 0LL) )
    {
      if ( v8 )
      {
        v5 = CFileSource::s_CompareArrays(*((HDPA **)this + 2), v7);
      }
      else if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                  ppv,
                  v11,
                  805306368LL,
                  &v10) >= 0 )
      {
        v5 = v10 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v5;
}
