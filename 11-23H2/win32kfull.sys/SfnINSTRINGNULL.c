/*
 * XREFs of SfnINSTRINGNULL
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall SfnINSTRINGNULL(__int64 *a1, int a2, ULONG_PTR a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int v9; // r13d
  int *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  PERESOURCE *v13; // rax
  __int64 v14; // r14
  __int64 *ThreadWin32Thread; // rax
  unsigned int v16; // r12d
  unsigned __int64 v17; // rdx
  __int64 v18; // r14
  ULONG_PTR v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  PERESOURCE *v25; // rax
  __int64 v26; // r13
  void **v27; // r9
  unsigned int v28; // r8d
  CHAR *v29; // rdx
  char v30; // r12
  unsigned int v31; // r8d
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  PERESOURCE *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // esi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 *v51; // rcx
  __int64 v52; // rsi
  int v53; // [rsp+34h] [rbp-364h] BYREF
  int *v54; // [rsp+38h] [rbp-360h]
  int v55; // [rsp+40h] [rbp-358h]
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-340h] BYREF
  ULONG_PTR v57; // [rsp+60h] [rbp-338h] BYREF
  __int64 v58; // [rsp+68h] [rbp-330h]
  unsigned __int64 v59; // [rsp+70h] [rbp-328h] BYREF
  __int128 v60; // [rsp+78h] [rbp-320h]
  __int128 v61; // [rsp+90h] [rbp-308h]
  __int64 v62; // [rsp+A0h] [rbp-2F8h]
  __int128 v63; // [rsp+A8h] [rbp-2F0h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-2E0h]
  __int64 v65; // [rsp+C0h] [rbp-2D8h]
  __int128 v66; // [rsp+E0h] [rbp-2B8h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-2A8h]
  int v68; // [rsp+100h] [rbp-298h] BYREF
  char v69[92]; // [rsp+104h] [rbp-294h] BYREF
  _BYTE v70[512]; // [rsp+160h] [rbp-238h] BYREF
  int v71; // [rsp+3D0h] [rbp+38h]

  v57 = a3;
  v55 = a2;
  v9 = a7 & 1;
  v71 = v9;
  memset_0(&v68, 0, 0x58uLL);
  v10 = &v68;
  v59 = 0LL;
  v53 = 0;
  v66 = 0LL;
  v67 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v12, v11);
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v14 = 0LL;
  *(_QWORD *)&v60 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
    *(_QWORD *)&v60 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v58 = a1[5] - *(_QWORD *)(v14 + 480);
  }
  else
  {
    v58 = 0LL;
  }
  v16 = 0;
  LODWORD(v17) = 0;
  if ( a4 && (*((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v9) )
  {
    v16 = 1;
    v17 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v17 < *a4 )
    {
      goto LABEL_67;
    }
    if ( a4[1] < 0 && !v9 )
    {
      v17 *= 2LL;
      if ( v17 > 0xFFFFFFFF )
      {
        goto LABEL_67;
      }
    }
  }
  if ( v16 )
  {
    v18 = 8 * v16 + 88;
    v19 = ((unsigned int)v17 + 7LL * v16) & 0xFFFFFFFFFFFFFFF8uLL;
    RegionSize = v19;
    if ( v19 <= 0x800 )
    {
      if ( v19 + v18 <= 0x200 )
      {
        v10 = (int *)v70;
        memset_0(v70, 0, sizeof(v70));
      }
      else
      {
        v10 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v19 + v18), 1667461973LL);
        if ( !v10 )
        {
          return 0LL;
        }
      }
      *((_QWORD *)v10 + 2) = (char *)v10 + v18;
      *((_QWORD *)v10 + 4) = 0LL;
      v23 = (unsigned int)(v18 + RegionSize);
      *v10 = v23;
    }
    else
    {
      v20 = Win32AllocPoolWithQuotaZInit(8 * v16 + 88, 1667461973LL);
      v10 = (int *)v20;
      if ( !v20 )
      {
        return 0LL;
      }
      v21 = (_QWORD *)(v20 + 32);
      *(_QWORD *)(v20 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v20 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        Win32FreePool(v10);
        return 0LL;
      }
      *((_QWORD *)v10 + 2) = *v21;
      *v10 = v18;
    }
    v10[1] = RegionSize;
    v10[2] = 0;
    v10[6] = 88;
    v54 = v10;
  }
  else
  {
    v10 = &v68;
    v54 = &v68;
    memset_0(v69, 0, 0x54uLL);
    v68 = 88;
  }
  v25 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v23, v22);
  if ( !ExIsResourceAcquiredSharedLite(*v25) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v63 = 0LL;
  v64 = 0LL;
  if ( v10 != &v68 && v10 != (int *)v70 )
  {
    PushW32ThreadLock((__int64)v10, &v63, (__int64)Win32FreePool);
  }
  v26 = v58;
  *((_QWORD *)v10 + 5) = v58;
  v10[12] = v55;
  *((_QWORD *)v10 + 7) = v57;
  if ( v16 )
  {
    v27 = (void **)(v10 + 20);
    v28 = *a4;
    v29 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( !v71 )
      {
        v32 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v29, 2 * v28 + 2, v27);
LABEL_40:
        if ( v32 < 0 )
        {
          goto LABEL_67;
        }
        goto LABEL_49;
      }
      v31 = v28 + 1;
    }
    else
    {
      if ( v71 )
      {
        v30 = 1;
        if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v29, (v28 >> 1) + 1, v27, 0) < 0 )
        {
          goto LABEL_67;
        }
        goto LABEL_50;
      }
      v31 = v28 + 2;
    }
    v32 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v29, v31, v27);
    goto LABEL_40;
  }
  if ( a4 )
  {
    v33 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v33 = 0LL;
  }
  *((_QWORD *)v10 + 10) = v33;
LABEL_49:
  v30 = 1;
LABEL_50:
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v66);
  v35 = v60;
  v36 = *(_QWORD *)(v60 + 488);
  v60 = *(_OWORD *)(v36 + 64);
  v61 = v60;
  v62 = *(_QWORD *)(v36 + 80);
  *(_QWORD *)(v36 + 72) = v26;
  v37 = 0LL;
  if ( a1 )
  {
    v37 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v35 + 488) + 64LL) = v37;
  if ( a1 )
  {
    v38 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v38 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v35 + 488) + 80LL) = v38;
  v39 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v38, v34);
  if ( ExIsResourceAcquiredExclusiveLite(*v39) == 1 || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v30 = 0;
  }
  UserSessionSwitchLeaveCrit(v41, v40, v42, v43);
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v44 = KeUserModeCallback(27LL, (__int64)v10, (unsigned int)*v10, (__int64)&v59, (__int64)&v53);
  EtwTraceEndCallback(27LL);
  if ( v30 )
  {
    EnterSharedCrit(v46, v45);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v48, v47, v49);
  v50 = *(_QWORD *)(v35 + 488);
  *(_OWORD *)(v50 + 64) = v60;
  *(_QWORD *)(v50 + 80) = v62;
  if ( v44 >= 0 && v53 == 24 )
  {
    v51 = (__int64 *)v59;
    if ( v59 + 8 < v59 || v59 + 8 > MmUserProbeAddress )
    {
      v51 = (__int64 *)MmUserProbeAddress;
    }
    v52 = *v51;
    v65 = *v51;
    goto LABEL_68;
  }
LABEL_67:
  v52 = 0LL;
LABEL_68:
  if ( v10 != &v68 && v10 != (int *)v70 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      v57 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &v57, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v63);
  }
  return v52;
}
