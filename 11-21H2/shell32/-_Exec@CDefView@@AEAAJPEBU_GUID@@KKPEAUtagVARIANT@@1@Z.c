/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1730 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x18004DA28 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E562C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802287C8 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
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
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  int ShellFolderTypeFromRegistry; // r8d
  __int64 v14; // rdi
  __int64 v15; // rdx
  OLECHAR *v16; // rcx
  OLECHAR v17; // ax
  OLECHAR *v18; // rax
  OLECHAR *v19; // rdx
  void *v20; // rcx
  signed __int64 v21; // r8
  OLECHAR v22; // ax
  OLECHAR *v23; // rax
  BSTR v24; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  const EVENT_DESCRIPTOR *v32; // rdx
  unsigned int (*v33)(void); // rax
  int Object; // eax
  __int64 v35; // rax
  LONG v36; // eax
  __int64 v37; // rcx
  void *ppvOut[2]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v40; // [rsp+50h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-19h] BYREF

  v8 = -2147221244;
  v9 = 0;
  if ( !a2 )
  {
    v27 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v27 )
    {
      if ( (_DWORD)v27 != 1 )
        return v8;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecStop_Start,
          v27,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v40);
      v8 = 0;
      *((_DWORD *)this + 326) = 1;
      v28 = *((_QWORD *)this + 157);
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 40LL))(v28);
      v29 = *((_QWORD *)this + 155);
      if ( v29 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 400LL))(v29);
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 287));
      v31 = *((_QWORD *)this + 106);
      if ( v31 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, 103LL, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v32 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecRefresh_Start,
          v27,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v40);
      CDefView::_RefreshView(this, 8LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v32 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer(v31, v32, v30, 1u, (PEVENT_DATA_DESCRIPTOR)&v40);
    return v8;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
  {
    v26 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v26 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v26 )
    {
      v35 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
        v35 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
      if ( !v35 && a3 == 41 && a6 )
      {
        v36 = -1;
        LODWORD(pv[0]) = -1;
        v37 = *((_QWORD *)this + 106);
        if ( v37 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v37 + 24LL))(v37, 59LL, a4, pv);
          v36 = (LONG)pv[0];
        }
        a6->vt = 3;
        a6->lVal = v36;
        return 0;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 104:
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 70),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                 ppvOut) >= 0 )
          {
            LOBYTE(v9) = *((_DWORD *)this + 204) != 0;
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 64LL))(ppvOut[0], v9);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
          }
          return 0LL;
        case 9:
          return (*((_DWORD *)this + 202) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 157) && (int)RtlQueryResourcePolicy(0LL, 0LL, pv, 4LL) >= 0 && SLODWORD(pv[0]) <= 10 )
          {
            ppvOut[0] = 0LL;
            Object = IUnknown_QueryObject(
                       *((struct IUnknown **)this + 157),
                       &OID_ImageManager,
                       &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                       ppvOut);
            if ( Object >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppvOut);
          }
          return 0LL;
      }
    }
    return v8;
  }
  if ( !a3 )
  {
    v33 = *(unsigned int (**)(void))(**((_QWORD **)this + 166) + 272LL);
    return v33();
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    v33 = *(unsigned int (**)(void))(**((_QWORD **)this + 166) + 280LL);
    return v33();
  }
  if ( v11 != 1 )
    return v8;
  *(_OWORD *)&a6->vt = 0LL;
  a6->pRecInfo = 0LL;
  if ( !*((_DWORD *)this + 111) )
    return 0LL;
  a6->vt = 8;
  v12 = *((_QWORD *)this + 106);
  if ( !v12 )
  {
    ShellFolderTypeFromRegistry = -2147467263;
LABEL_61:
    if ( a4 )
      ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 68), &v40);
    goto LABEL_11;
  }
  ShellFolderTypeFromRegistry = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  94LL,
                                  0LL,
                                  &v40);
  if ( ShellFolderTypeFromRegistry < 0 )
    goto LABEL_61;
LABEL_11:
  v14 = 25LL;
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
    *(struct _GUID *)pv = v40;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pv, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut[0] + 64LL))(ppvOut[0], pv) >= 0 )
      {
        v19 = psz;
        v20 = pv[0];
        v21 = (char *)pv[0] - (char *)psz;
        do
        {
          if ( v14 == -2147483621 )
            break;
          v22 = *(OLECHAR *)((char *)v19 + v21);
          if ( !v22 )
            break;
          *v19++ = v22;
          --v14;
        }
        while ( v14 );
        v23 = v19 - 1;
        if ( v14 )
          v23 = v19;
        *v23 = 0;
        CoTaskMemFree(v20);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  v24 = SysAllocString(psz);
  a6->llVal = (LONGLONG)v24;
  if ( v24 )
    return 0LL;
  return 2147942414LL;
}
