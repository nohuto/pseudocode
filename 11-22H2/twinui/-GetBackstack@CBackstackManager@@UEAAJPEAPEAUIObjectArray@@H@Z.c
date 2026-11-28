/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180082630
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180004434 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024660 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180082830 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008AAD8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801A4EF4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801A516C (--1-$CCoSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A5D2C (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  struct IObjectArray **v3; // r13
  unsigned __int64 v5; // r15
  int v6; // r14d
  int ImmersiveAppArray; // edi
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // esi
  const struct _GUID *v12; // rdx
  int v13; // ecx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rsi
  __int64 *v16; // rcx
  struct IImmersiveApplicationArray *v18; // rbx
  int (__fastcall *v19)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  const struct _GUID *v20; // r8
  unsigned __int64 v21; // rcx
  LPVOID *v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rbx
  int (__fastcall *v25)(__int64, GUID *, __int64 *); // rdi
  __int64 v26; // rbx
  int (__fastcall *v27)(__int64, LPVOID *); // rdi
  unsigned __int64 i; // rbx
  struct IImmersiveApplication *v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+38h] [rbp-61h] BYREF
  LPVOID v31; // [rsp+40h] [rbp-59h] BYREF
  char v32[4]; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-4Dh] BYREF
  struct IImmersiveApplicationArray *v34; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v35; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-39h]
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  __int64 v38; // [rsp+70h] [rbp-29h]
  FILETIME FileTime1; // [rsp+78h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v41; // [rsp+88h] [rbp-11h]
  int v42[2]; // [rsp+90h] [rbp-9h] BYREF
  struct IObjectArray **v43; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = a2;
  v41 = a3;
  v43 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  v5 = 0LL;
  *v3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  v35 = 0LL;
  v6 = 0;
  v36 = 0LL;
  pv = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  FileTime1 = (FILETIME)(this - 11);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v34);
  if ( ImmersiveAppArray < 0 )
    goto LABEL_11;
  v33 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v34 + 24LL))(
         v34,
         &v33);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (int)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>(&v35);
    goto LABEL_15;
  }
  v11 = 0;
  if ( v33 )
  {
    while ( 1 )
    {
      v18 = v34;
      v29 = 0LL;
      v19 = *(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v34 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      if ( v19(v18, v11, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v29) >= 0 )
        break;
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      if ( ++v11 >= v33 )
        goto LABEL_6;
    }
    LODWORD(v30) = 0;
    if ( ppvOut )
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64 *))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        v29,
        &v30);
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    if ( (int)CBackstackApp::CreateInstance(v29, (_DWORD)v30 != 0, v20, &v31) < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      goto LABEL_30;
    }
    v21 = v36;
    if ( v36 == v38 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  &v35,
                  v36 + 1) < 0 )
      {
LABEL_27:
        if ( (_DWORD)v30 )
          ++v6;
        goto LABEL_29;
      }
      v21 = v36;
    }
    v36 = v21 + 1;
    v22 = (LPVOID *)((char *)v35 + 8 * v21);
    if ( v22 )
    {
      *v22 = v31;
      if ( v31 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 8LL))(v31);
    }
    goto LABEL_27;
  }
LABEL_6:
  if ( v36 > 1 )
  {
    pv = 0LL;
    if ( is_mul_ok(v36 >> 1, 8uLL)
      && (int)CTCoAllocPolicy::Realloc(
                (IMalloc *)&pv,
                ((v36 >> 1) * (unsigned __int128)8uLL) >> 64,
                0LL,
                8 * (v36 >> 1),
                &pv) >= 0 )
    {
      CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
        &v35,
        v32,
        0LL,
        v36);
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v29);
  if ( ImmersiveAppArray >= 0 )
  {
    v14 = v36;
    v15 = 0LL;
    if ( v36 )
    {
      v23 = (__int64)FileTime1;
      do
      {
        v24 = *((_QWORD *)v35 + v15);
        *(_QWORD *)v42 = v24;
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v24 + 24LL))(v24, &FileTime1);
        v30 = 0LL;
        v25 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v24 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
        if ( v25(v24, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v30) >= 0
          && ((*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24)
           || v5 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
          && (*(int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v29 + 40LL))(v29, v30) >= 0 )
        {
          ++v5;
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24) )
            --v6;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v26 = v30;
            v31 = 0LL;
            v27 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v30 + 32LL);
            CoTaskMemFree(0LL);
            if ( v27(v26, &v31) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&BackstackManager_GetBackstack_Info,
                (const wchar_t *)v31);
            CoTaskMemFree(v31);
          }
        }
        else if ( v41 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
          if ( v30 )
            CBackstackManager::_CleanupAppStateOnRemoval(
              v23,
              v30,
              2u,
              FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v42);
        ++v15;
      }
      while ( v15 < v14 );
      v3 = v43;
    }
    ImmersiveAppArray = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, struct IObjectArray **))v29)(
                          v29,
                          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                          v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
LABEL_11:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  v16 = (__int64 *)v35;
  if ( v35 )
  {
    for ( i = 0LL; i < v36; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16[i]);
      v16 = (__int64 *)v35;
    }
    CoTaskMemFree(v16);
    v35 = 0LL;
  }
  v36 = 0LL;
  v10 = ImmersiveAppArray;
  v38 = 0LL;
LABEL_15:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return v10;
}
