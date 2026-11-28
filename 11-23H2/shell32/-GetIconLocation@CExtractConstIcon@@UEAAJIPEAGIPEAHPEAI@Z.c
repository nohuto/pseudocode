/*
 * XREFs of ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18063FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     Pidl_Set @ 0x1800DF4B8 (Pidl_Set.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x18064038C (-_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x180640434 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 *     IPropertyStore_GetString @ 0x180649EF4 (IPropertyStore_GetString.c)
 */

__int64 __fastcall CExtractConstIcon::GetIconLocation(
        CExtractConstIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  int *v10; // r14
  unsigned int *v11; // r15
  int v12; // r9d
  const ITEMIDLIST *v13; // rcx
  int v14; // edi
  int String; // ebx
  bool v16; // sf
  signed int v17; // ebx
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h]

  v23 = a4;
  v6 = a4;
  if ( a3 )
  {
    v10 = a5;
    if ( a5 )
    {
      v11 = a6;
      if ( a6 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 1120);
        EnterCriticalSection((LPCRITICAL_SECTION)this + 28);
        if ( (a2 & 0x40) != 0 )
        {
          v12 = 1;
        }
        else
        {
          v13 = (const ITEMIDLIST *)*((_QWORD *)this + 138);
          if ( v13 )
          {
            v14 = a2 & 0x20;
            if ( SHCreateItemFromIDList(v13, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
              goto LABEL_19;
            if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
                   ppv,
                   &PKEY_IconPath,
                   1LL,
                   v14 != 0 ? 8 : 0,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v22) < 0 )
              goto LABEL_14;
            String = IPropertyStore_GetString(v22, &PKEY_IconPath, &pv);
            if ( String >= 0 )
            {
              String = StringCchCopyW((char *)this + 572, 260LL, (char *)pv);
              if ( String >= 0 )
              {
                *((_DWORD *)this + 274) = PathParseIconLocationW((LPWSTR)this + 286);
                Pidl_Set((volatile __int64 *)this + 138, 0LL);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            if ( String < 0 )
            {
LABEL_14:
              String = (*(__int64 (__fastcall **)(void *, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
                         ppv,
                         &PKEY_IconSecondaryStreamName,
                         1LL,
                         v14 != 0 ? 8 : 0,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v22);
              if ( String >= 0 )
              {
                String = IPropertyStore_GetString(v22, &PKEY_IconSecondaryStreamName, &pv);
                if ( String >= 0 )
                {
                  String = CExtractConstIcon::_TryGetIconPathWithStreamName(
                             this,
                             (struct IShellItem2 *)ppv,
                             (unsigned __int16 *)pv);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v16 = String < 0;
            v6 = v23;
            if ( v16 )
            {
LABEL_19:
              v17 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, 1, v10, v11);
              if ( v17 >= 0 )
                v17 = v14 != 0 ? 0x8000000A : 0;
              goto LABEL_23;
            }
          }
          v12 = 0;
        }
        v17 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, v12, v10, v11);
LABEL_23:
        LeaveCriticalSection(lpCriticalSection);
        return (unsigned int)v17;
      }
    }
  }
  return 2147942487LL;
}
