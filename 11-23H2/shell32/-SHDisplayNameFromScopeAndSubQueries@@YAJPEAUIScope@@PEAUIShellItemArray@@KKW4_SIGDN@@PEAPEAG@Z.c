/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802E7D94
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802E00E0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7130 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801A5D02 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802E81D0 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802E8BE8 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1802E94D4 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // r13
  int appended; // edi
  HDPA v11; // rbx
  WCHAR *v12; // r12
  unsigned int v13; // esi
  struct IUnknown *v14; // rdx
  unsigned int i; // esi
  enum _SIGDN v16; // edx
  int v17; // esi
  int v18; // r14d
  int v19; // ecx
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  HRESULT v22; // eax
  unsigned int v24; // [rsp+28h] [rbp-81h]
  HDPA hdpa; // [rsp+48h] [rbp-61h] BYREF
  LPCWSTR psz; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *v27; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  struct _tagpropertykey v29; // [rsp+70h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  struct IScopeItem *v31; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v32; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v34; // [rsp+ACh] [rbp+3h] BYREF

  ppwsz = a6;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    appended = -2147024882;
    v11 = hdpa;
    goto LABEL_46;
  }
  v9 = 260LL;
  appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
  v11 = hdpa;
  if ( appended >= 0 )
  {
    v12 = (WCHAR *)psz;
    v27 = (unsigned __int16 *)psz;
    psz = (LPCWSTR)260;
    if ( a2 )
    {
      appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v34);
      v13 = 0;
      if ( v34 )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v13,
                       &v31);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v31 + 40LL))(
                         v31,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v33 = 4;
              if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v14, 1u, &v33) < 0
                || v33
                || (CoTaskMemFree(pv),
                    appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v31 + 40LL))(
                                 v31,
                                 0LL,
                                 &pv),
                    appended >= 0) )
              {
                appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                             &hdpa,
                             pv,
                             0LL);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          if ( ++v13 >= v34 )
            goto LABEL_15;
        }
LABEL_29:
        v17 = 0;
        v18 = 0;
        while ( 1 )
        {
          v19 = v11 ? *(_DWORD *)v11 : 0;
          if ( v17 >= v19 )
            break;
          Ptr = (const WCHAR *)DPA_GetPtr(v11, v17);
          appended = _AppendNext(Ptr, v21, v27, v9, v18, v24, &v27, (unsigned __int64 *)&psz);
          if ( appended >= 0 )
            v18 = 1;
          ++v17;
          v9 = (unsigned __int64)psz;
        }
        if ( appended == -2147024774 )
        {
          appended = 1;
        }
        else if ( appended < 0 )
        {
LABEL_42:
          LocalFree(v12);
          goto LABEL_43;
        }
        v22 = SHStrDupW(v12, ppwsz);
        if ( v22 < 0 )
          appended = v22;
        goto LABEL_42;
      }
LABEL_15:
      if ( appended < 0 )
        goto LABEL_29;
    }
    if ( a1 )
    {
      appended = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                   a1,
                   0LL,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   &pv);
      if ( appended >= 0 )
      {
        appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v34);
        for ( i = 0; appended >= 0; ++i )
        {
          if ( i >= v34 )
            break;
          appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                       &v31);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v31 + 32LL))(
                         v31,
                         &v33);
            if ( appended >= 0 && v33 == 1 )
            {
              memset(&v29, 0, sizeof(v29));
              appended = _GetScopeItemName(v31, v16, &v29, &v32);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                             &hdpa,
                             v32,
                             0LL);
                if ( appended < 0 )
                  CoTaskMemFree(v32);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    goto LABEL_29;
  }
LABEL_43:
  if ( v11 )
  {
    DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
    v11 = 0LL;
  }
LABEL_46:
  if ( v11 )
  {
    DPA_DestroyCallback(
      v11,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
