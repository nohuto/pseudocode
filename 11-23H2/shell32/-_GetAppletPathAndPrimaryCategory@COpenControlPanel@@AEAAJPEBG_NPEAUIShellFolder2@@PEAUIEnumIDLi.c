/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1803BB2B4
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1803BB2B4 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1803BB67C (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A4B62 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1801B5860 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DE4C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803B0D2C (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1803B0E8C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803BB110 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1803BB2B4 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1803BB994 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        bool a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  int StringProperty; // ebx
  COpenControlPanel *v14; // rcx
  COpenControlPanel *v15; // rcx
  unsigned int v16; // r9d
  struct _ITEMID_CHILD *v17; // rsi
  void *v18; // rcx
  char *v19; // r8
  int v20; // eax
  const struct _tagpropertykey *v21; // r8
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellFolder2 *v25; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  struct IEnumIDList *v27; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+80h] [rbp-80h] BYREF
  int v29[14]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v30[264]; // [rsp+C0h] [rbp-40h] BYREF

  v24 = a3;
  if ( a8 )
    *a8 = 0;
  *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    v25 = a4;
    v27 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *))a5->lpVtbl->Reset)(a5);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(struct IShellFolder2 *))v25->lpVtbl->AddRef)(v25);
    ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->AddRef)(v27);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60u, (LPVOID *)&v25, &v27);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  if ( COpenControlPanel::_FindAppletMatchingId(v14, a2, v24, v25, v27, &v28) )
  {
    v17 = v28;
    StringProperty = DisplayNameOfAsString(
                       (struct IShellFolder *)v25,
                       (const ITEMIDLIST *)v28,
                       0x8001u,
                       (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v18 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v19 = (char *)pv + 4;
        *a11 = 1;
        v20 = StringCchCopyW((char *)a6, 260LL, v19);
        v18 = pv;
        StringProperty = v20;
      }
      if ( !*a11 )
      {
        StringProperty = GetStringProperty(
                           v25,
                           v17,
                           (const struct _tagpropertykey *)&PKEY_ControlPanel_Module,
                           a6,
                           0x104u);
        if ( StringProperty >= 0 )
          StringProperty = StringCchCopyW((char *)a8, 260LL, (char *)pv);
        v18 = pv;
      }
      CoTaskMemFree(v18);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          StringProperty = GetInt32ArrayProperty(v25, v17, v21, v29, v23, (unsigned int *)&v28);
          if ( StringProperty >= 0 )
            *(_DWORD *)a10 = v29[0];
        }
      }
    }
    CoTaskMemFree(v17);
  }
  else if ( COpenControlPanel::_MapLegacyName(v15, a2, v30, v16, &v24) )
  {
    if ( v24 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         this,
                         v30,
                         1,
                         v25,
                         v27,
                         a6,
                         0x104u,
                         a8,
                         0x104u,
                         a10,
                         a11);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, a2) != 0 ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Release)(v27);
  ((void (__fastcall *)(struct IShellFolder2 *))v25->lpVtbl->Release)(v25);
  return (unsigned int)StringProperty;
}
