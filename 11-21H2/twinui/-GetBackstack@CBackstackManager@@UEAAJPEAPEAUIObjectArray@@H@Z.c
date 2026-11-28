/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18002B9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800193B8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18002BBEC (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180068460 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800982C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180173368 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180174958 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180174E0C (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  struct IObjectArray **v3; // r13
  unsigned __int64 v5; // rdi
  int v6; // r15d
  int ImmersiveAppArray; // ebx
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // esi
  const struct _GUID *v11; // rdx
  int v12; // ecx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rsi
  __int64 *v16; // rcx
  struct IImmersiveApplicationArray *v18; // rbx
  __int64 (__fastcall *v19)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  int v20; // eax
  const struct _GUID *v21; // r8
  unsigned __int64 v22; // rcx
  void **v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, GUID *, struct IImmersiveApplication **); // rdi
  int v28; // eax
  CBackstackManager *v29; // rcx
  bool IsAppVisible; // di
  struct IImmersiveApplication *v31; // rbx
  __int64 (__fastcall *v32)(struct IImmersiveApplication *, LPVOID *); // rdi
  int v33; // eax
  struct IImmersiveApplication *v34; // [rsp+30h] [rbp-69h] BYREF
  void *v35; // [rsp+38h] [rbp-61h] BYREF
  char v36[8]; // [rsp+40h] [rbp-59h] BYREF
  FILETIME FileTime1; // [rsp+48h] [rbp-51h] BYREF
  LPVOID v38; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v39; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-39h]
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  __int64 v42; // [rsp+70h] [rbp-29h]
  struct IImmersiveApplicationArray *v43; // [rsp+78h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v45; // [rsp+88h] [rbp-11h]
  __int64 v46[2]; // [rsp+90h] [rbp-9h] BYREF
  struct IObjectArray **v47; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = a2;
  v45 = a3;
  v47 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  v5 = 0LL;
  *v3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  v39 = 0LL;
  v6 = 0;
  v40 = 0LL;
  pv = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
  v46[0] = (__int64)(this - 11);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v43);
  if ( ImmersiveAppArray < 0 )
    goto LABEL_11;
  LODWORD(v38) = 0;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, LPVOID *))(*(_QWORD *)v43 + 24LL))(v43, &v38);
  ImmersiveAppArray = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (int)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_13;
  }
  v10 = 0;
  if ( (_DWORD)v38 )
  {
    while ( 1 )
    {
      v18 = v43;
      v34 = 0LL;
      v19 = *(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v43 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      v20 = v19(v18, v10, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v34);
      v5 = 0LL;
      if ( v20 >= 0 )
        break;
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      if ( ++v10 >= (unsigned int)v38 )
        goto LABEL_6;
    }
    FileTime1.dwLowDateTime = 0;
    if ( ppvOut )
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        v34,
        &FileTime1);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    if ( (int)CBackstackApp::CreateInstance(v34, FileTime1.dwLowDateTime != 0, v21, &v35) < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      goto LABEL_30;
    }
    v22 = v40;
    if ( v40 == v42 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  &v39,
                  v40 + 1) < 0 )
      {
LABEL_26:
        v24 = *(_QWORD *)v34;
        if ( FileTime1.dwLowDateTime )
        {
          ++v6;
          (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v24 + 264))(v34, 4LL);
        }
        else
        {
          (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v24 + 272))(v34, 4LL);
        }
        goto LABEL_29;
      }
      v22 = v40;
    }
    v40 = v22 + 1;
    v23 = (void **)((char *)v39 + 8 * v22);
    if ( v23 )
    {
      *v23 = v35;
      if ( v35 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 8LL))(v35);
    }
    goto LABEL_26;
  }
LABEL_6:
  if ( v40 > 1 )
  {
    pv = 0LL;
    if ( is_mul_ok(v40 >> 1, 8uLL)
      && CTCoAllocPolicy::Realloc(&pv, ((v40 >> 1) * (unsigned __int128)8uLL) >> 64, 0LL, 8 * (v40 >> 1), &pv) >= 0 )
    {
      CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
        &v39,
        v36,
        0LL,
        v40);
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v12, v11, &v35);
  if ( ImmersiveAppArray < 0 )
    goto LABEL_10;
  v13 = v40;
  v14 = 0LL;
  v15 = 0LL;
  if ( !v40 )
    goto LABEL_9;
  v25 = v46[0];
  do
  {
    v26 = *((_QWORD *)v39 + v15);
    v46[0] = v26;
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
    (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v26 + 24LL))(v26, &FileTime1);
    v34 = 0LL;
    v27 = *(__int64 (__fastcall **)(__int64, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v26 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    v28 = v27(v26, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v34);
    v5 = 0LL;
    if ( v28 >= 0 )
    {
      IsAppVisible = CBackstackManager::_IsAppVisible(v29, v34);
      if ( (IsAppVisible
         || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26)
         || v14 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
        && (*(int (__fastcall **)(void *, struct IImmersiveApplication *))(*(_QWORD *)v35 + 40LL))(v35, v34) >= 0 )
      {
        if ( !IsAppVisible )
          ++v14;
        v5 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26) )
          --v6;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v31 = v34;
          v38 = 0LL;
          v32 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)v34 + 32LL);
          CoTaskMemFree(0LL);
          v33 = v32(v31, &v38);
          v5 = 0LL;
          if ( v33 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&BackstackManager_GetBackstack_Info,
              (const wchar_t *)v38);
          CoTaskMemFree(v38);
        }
        goto LABEL_57;
      }
      v5 = 0LL;
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 40LL))(v26);
      if ( v34 )
        CBackstackManager::_CleanupAppStateOnRemoval(
          v25,
          (__int64)v34,
          2u,
          FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
    }
LABEL_57:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v46);
    ++v15;
  }
  while ( v15 < v13 );
  v3 = v47;
LABEL_9:
  ImmersiveAppArray = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v35)(
                        v35,
                        &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                        v3);
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
LABEL_11:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v47);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
  v16 = (__int64 *)v39;
  if ( v39 )
  {
    if ( v40 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16[v5]);
        v16 = (__int64 *)v39;
        ++v5;
      }
      while ( v5 < v40 );
    }
    CoTaskMemFree(v16);
    v39 = 0LL;
  }
  v40 = 0LL;
  v42 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveAppArray;
}
