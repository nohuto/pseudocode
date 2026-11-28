/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B0CE8
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B0C60 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180007DB0 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006A4A0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB1BC (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x18032E65C (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v6; // r15
  unsigned int v8; // esi
  unsigned int v9; // ebx
  int v10; // r8d
  const GUID *v11; // r10
  int v12; // r8d
  __int64 v13; // rcx
  int ShellFolderTypeFromRegistry; // r8d
  __int64 v15; // rdx
  OLECHAR *v16; // rcx
  OLECHAR v17; // ax
  OLECHAR *v18; // rax
  BSTR v19; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r8d
  const GUID *v27; // r10
  const EVENT_DESCRIPTOR *v28; // rdx
  unsigned int (*v29)(void); // rax
  int Object; // eax
  int v31; // r8d
  LONG v32; // eax
  __int64 v33; // rcx
  void *v34[2]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v36; // [rsp+50h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-19h] BYREF

  v6 = a4;
  v8 = -2147221244;
  v9 = 0;
  if ( !a2 )
  {
    v21 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v21 )
    {
      if ( (_DWORD)v21 != 1 )
        return v8;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecStop_Start,
          v21,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v36);
      v8 = 0;
      *((_DWORD *)this + 333) = 1;
      v22 = *((_QWORD *)this + 160);
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
      v23 = *((_QWORD *)this + 158);
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 400LL))(v23);
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 302));
      v25 = *((_QWORD *)this + 113);
      if ( v25 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, 103LL, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v28 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecRefresh_Start,
          v21,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v36);
      CDefView::_RefreshView(this, 520LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v28 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer(v25, v28, v24, 1u, (PEVENT_DATA_DESCRIPTOR)&v36);
    return v8;
  }
  if ( !IsEqualGUID(&CGID_DefView, a2) )
  {
    if ( IsEqualGUID(&CGID_ShellDocView, v11) )
    {
      switch ( v26 )
      {
        case 104:
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 77),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                 pv) >= 0 )
          {
            LOBYTE(v9) = *((_DWORD *)this + 218) != 0;
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv[0] + 64LL))(pv[0], v9);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
          }
          return 0LL;
        case 9:
          return (*((_DWORD *)this + 216) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 160) && (int)RtlQueryResourcePolicy(0LL, 0LL, v34, 4LL) >= 0 && SLODWORD(v34[0]) <= 10 )
          {
            pv[0] = 0LL;
            Object = IUnknown_QueryObject(
                       *((struct IUnknown **)this + 160),
                       &OID_ImageManager,
                       &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                       pv);
            if ( Object >= 0 )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 56LL))(pv[0]);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pv);
          }
          return 0LL;
      }
    }
    else if ( IsEqualGUID(&CGID_Explorer, v27) && v31 == 41 && a6 )
    {
      v32 = -1;
      LODWORD(v34[0]) = -1;
      v33 = *((_QWORD *)this + 113);
      if ( v33 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64, void **))(*(_QWORD *)v33 + 24LL))(v33, 59LL, v6, v34);
        v32 = (LONG)v34[0];
      }
      a6->vt = 3;
      a6->lVal = v32;
      return 0;
    }
    return v8;
  }
  if ( !v10 )
  {
    v29 = *(unsigned int (**)(void))(**((_QWORD **)this + 169) + 272LL);
    return v29();
  }
  v12 = v10 - 1;
  if ( !v12 )
  {
    v29 = *(unsigned int (**)(void))(**((_QWORD **)this + 169) + 280LL);
    return v29();
  }
  if ( v12 != 1 )
    return v8;
  *(_OWORD *)&a6->vt = 0LL;
  a6->pRecInfo = 0LL;
  if ( !*((_DWORD *)this + 125) )
    return 0LL;
  a6->vt = 8;
  v13 = *((_QWORD *)this + 113);
  if ( !v13 )
  {
    ShellFolderTypeFromRegistry = -2147467263;
LABEL_51:
    if ( (_DWORD)v6 )
      ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 75), &v36);
    goto LABEL_9;
  }
  ShellFolderTypeFromRegistry = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v13 + 24LL))(
                                  v13,
                                  94LL,
                                  0LL,
                                  &v36);
  if ( ShellFolderTypeFromRegistry < 0 )
    goto LABEL_51;
LABEL_9:
  v15 = 25LL;
  v16 = psz;
  do
  {
    if ( v15 == -2147483621 )
      break;
    v17 = *(OLECHAR *)((char *)v16 + (char *)L"Default" - (char *)psz);
    if ( !v17 )
      break;
    *v16++ = v17;
    --v15;
  }
  while ( v15 );
  v18 = v16 - 1;
  if ( v15 )
    v18 = v16;
  *v18 = 0;
  if ( ShellFolderTypeFromRegistry >= 0 )
  {
    *(struct _GUID *)pv = v36;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pv, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v34) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v34[0] + 64LL))(v34[0], pv) >= 0 )
      {
        StringCchCopyW((char *)psz, 25LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v34[0] + 16LL))(v34[0]);
    }
  }
  v19 = SysAllocString(psz);
  a6->llVal = (LONGLONG)v19;
  if ( v19 )
    return 0LL;
  return 2147942414LL;
}
