/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180406C28
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405760 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800D75A0 (_guard_dispatch_icall_nop.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180406EB4 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18040726C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  __int64 *v2; // r14
  HRESULT MFURank; // ebx
  bool v4; // zf
  unsigned __int64 v5; // rdi
  const unsigned __int16 *v6; // rdx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, GUID *, __int64 *); // rdi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (__int64 *)((char *)this + 48);
    MFURank = 0;
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        v4 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        ppropvar.vt = 11;
        if ( v4 )
          ppropvar.iVal = 0;
        MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_AppContract_Pinned,
                    &ppropvar);
        if ( MFURank >= 0 )
        {
          v4 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.vt = 11;
          ppropvar.iVal = -1;
          if ( v4 )
            ppropvar.iVal = 0;
          MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      &PKEY_AppContract_Hidden,
                      &ppropvar);
          if ( MFURank >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *((_DWORD *)this + 145);
            MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppContract_PinnedOrder,
                        &ppropvar);
            if ( MFURank >= 0 )
            {
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&psz);
              if ( MFURank >= 0 )
              {
                ppropvar.hVal.QuadPart = (LONGLONG)psz;
                ppropvar.vt = 5;
                MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                            ppv,
                            &PKEY_AppContract_Relevance,
                            &ppropvar);
                if ( MFURank >= 0 )
                {
                  v5 = 0LL;
                  while ( v5 < 8 )
                  {
                    v6 = (&off_180548B00)[v5];
                    psz = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(this, v6, (unsigned __int16 **)&psz) >= 0 )
                    {
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_180548B00 + v5 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree((LPVOID)psz);
                    v5 += 2LL;
                    if ( MFURank < 0 )
                      goto LABEL_22;
                  }
                  v7 = ppv;
                  v8 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
                  MFURank = v8(v7, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
                  *((_BYTE *)this + 584) = 0;
                }
              }
            }
          }
        }
      }
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
