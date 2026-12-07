/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAA@XZ
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  struct IObjectArray **Ptr; // r13
  unsigned __int64 v5; // r15
  int v6; // r14d
  int ImmersiveAppArray; // edi
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // esi
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rsi
  __int64 *v16; // rcx
  struct IImmersiveApplicationArray *v18; // rbx
  int (__fastcall *v19)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  const struct _GUID *v20; // r8
  void *v21; // r8
  unsigned __int64 v22; // rcx
  LPVOID *v23; // rdx
  __int64 v24; // r13
  ULONGLONG v25; // rbx
  int (__fastcall *v26)(ULONGLONG, GUID *, __int64 *); // rdi
  __int64 v27; // rbx
  int (__fastcall *v28)(__int64, LPVOID *); // rdi
  unsigned __int64 i; // rbx
  void **v30; // [rsp+20h] [rbp-79h]
  struct IImmersiveApplication *v31; // [rsp+30h] [rbp-69h] BYREF
  __int64 v32; // [rsp+38h] [rbp-61h] BYREF
  LPVOID v33; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v34[4]; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-4Dh] BYREF
  struct IImmersiveApplicationArray *v36; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v37; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-39h]
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  __int64 v40; // [rsp+70h] [rbp-29h]
  FILETIME FileTime1; // [rsp+78h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v43; // [rsp+88h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+90h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  Ptr = a2;
  v43 = a3;
  v45.Ptr = (ULONGLONG)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1u,
      &v44);
  }
  v5 = 0LL;
  *Ptr = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  v37 = 0LL;
  v6 = 0;
  v38 = 0LL;
  pv = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
  FileTime1 = (FILETIME)(this - 11);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 11), &v36);
  if ( ImmersiveAppArray < 0 )
  {
    goto LABEL_11;
  }
  v35 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v36 + 24LL))(
         v36,
         &v35);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
    CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>((__int64)&v37);
    goto LABEL_15;
  }
  v11 = 0;
  if ( v35 )
  {
    while ( 1 )
    {
      v18 = v36;
      v31 = 0LL;
      v19 = *(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v36 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      if ( v19(v18, v11, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v31) >= 0 )
      {
        break;
      }
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      if ( ++v11 >= v35 )
      {
        goto LABEL_6;
      }
    }
    LODWORD(v32) = 0;
    if ( ppvOut )
    {
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64 *))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        v31,
        &v32);
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    if ( (int)CBackstackApp::CreateInstance(v31, (_DWORD)v32 != 0, v20, &v33) < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      goto LABEL_30;
    }
    v22 = v38;
    if ( v38 == v40 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&v37,
                  v38 + 1,
                  v21) < 0 )
      {
LABEL_27:
        if ( (_DWORD)v32 )
        {
          ++v6;
        }
        goto LABEL_29;
      }
      v22 = v38;
    }
    v38 = v22 + 1;
    v23 = (LPVOID *)((char *)v37 + 8 * v22);
    if ( v23 )
    {
      *v23 = v33;
      if ( v33 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 8LL))(v33);
      }
    }
    goto LABEL_27;
  }
LABEL_6:
  if ( v38 > 1 )
  {
    pv = 0LL;
    if ( is_mul_ok(v38 >> 1, 8uLL)
      && (int)CTCoAllocPolicy::Realloc(
                (IMalloc *)&pv,
                ((v38 >> 1) * (unsigned __int128)8uLL) >> 64,
                0LL,
                8 * (v38 >> 1),
                &pv) >= 0 )
    {
      CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
        (__int64)&v37,
        (__int64)v34,
        0LL,
        v38);
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v31);
  if ( ImmersiveAppArray >= 0 )
  {
    v14 = v38;
    v15 = 0LL;
    if ( v38 )
    {
      v24 = (__int64)FileTime1;
      do
      {
        v25 = *((_QWORD *)v37 + v15);
        v44.Ptr = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v25 + 8LL))(v25);
        }
        (*(void (__fastcall **)(ULONGLONG, FILETIME *))(*(_QWORD *)v25 + 24LL))(v25, &FileTime1);
        v32 = 0LL;
        v26 = *(int (__fastcall **)(ULONGLONG, GUID *, __int64 *))(*(_QWORD *)v25 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        if ( v26(v25, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v32) >= 0
          && ((*(unsigned __int8 (__fastcall **)(ULONGLONG))(*(_QWORD *)v25 + 48LL))(v25)
           || v5 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
          && (*(int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v31 + 40LL))(v31, v32) >= 0 )
        {
          ++v5;
          if ( (*(unsigned __int8 (__fastcall **)(ULONGLONG))(*(_QWORD *)v25 + 48LL))(v25) )
          {
            --v6;
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v27 = v32;
            v33 = 0LL;
            v28 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v32 + 32LL);
            CoTaskMemFree(0LL);
            if ( v28(v27, &v33) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &BackstackManager_GetBackstack_Info,
                (const wchar_t *)v33);
            }
            CoTaskMemFree(v33);
          }
        }
        else if ( v43 )
        {
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v25 + 40LL))(v25);
          if ( v32 )
          {
            CBackstackManager::_CleanupAppStateOnRemoval(
              v24,
              v32,
              2u,
              FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0,
              (__int64)v30);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
        ++v15;
      }
      while ( v15 < v14 );
      Ptr = (struct IObjectArray **)v45.Ptr;
    }
    ImmersiveAppArray = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, struct IObjectArray **))v31)(
                          v31,
                          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                          Ptr);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
LABEL_11:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Stop,
      v8,
      1u,
      &v45);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
  v16 = (__int64 *)v37;
  if ( v37 )
  {
    for ( i = 0LL; i < v38; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16[i]);
      v16 = (__int64 *)v37;
    }
    CoTaskMemFree(v16);
    v37 = 0LL;
  }
  v38 = 0LL;
  v10 = ImmersiveAppArray;
  v40 = 0LL;
LABEL_15:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return v10;
}
