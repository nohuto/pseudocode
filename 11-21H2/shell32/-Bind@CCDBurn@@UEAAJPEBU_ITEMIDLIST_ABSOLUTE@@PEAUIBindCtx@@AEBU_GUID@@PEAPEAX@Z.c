/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801624A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x180162718 (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180162C80 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180204B00 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::Bind(
        const struct _GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CCDBurn *v6; // r14
  const struct _GUID *v9; // r9
  int StagingFolder; // ebx
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+48h] [rbp-18h] BYREF
  void *v14; // [rsp+50h] [rbp-10h] BYREF

  v6 = (CCDBurn *)&this[-5];
  *a5 = 0LL;
  if ( CoCreateAndInitWithIDList(this, (struct IUnknown *)a2, a2, a4, &v12) < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder(v6, a3, a2, a4, a5);
  }
  else
  {
    StagingFolder = CCDBurn::_GetStagingFolder(v6, a3, a2, v9, &v14);
    if ( StagingFolder >= 0 )
    {
      StagingFolder = (*(__int64 (__fastcall **)(void *, GUID *, void *, _QWORD, int, _DWORD))(*(_QWORD *)v12 + 104LL))(
                        v12,
                        &CLSID_StagingFolder,
                        v14,
                        0LL,
                        65280,
                        0);
      if ( StagingFolder >= 0 )
      {
        StagingFolder = CCDBurn::_GetCDFolder(v6, a3, a2, &GUID_000214e6_0000_0000_c000_000000000046, &v13);
        if ( StagingFolder >= 0 )
        {
          StagingFolder = (*(__int64 (__fastcall **)(void *, GUID *, void *, _QWORD, int, _DWORD))(*(_QWORD *)v12 + 104LL))(
                            v12,
                            &CLSID_CDBurn,
                            v13,
                            0LL,
                            64256,
                            0);
          if ( StagingFolder >= 0 )
            StagingFolder = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v12)(v12, a4, a5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)StagingFolder;
}
