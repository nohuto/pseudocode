/*
 * XREFs of SfnINOUTNCCALCSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     _W32ExceptionHandler
 *     Feature_3962539323__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SfnINOUTNCCALCSIZE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v12; // ebx
  PERESOURCE *v13; // rax
  __int64 v14; // r15
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // r14
  unsigned int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  ULONG_PTR v25; // rdx
  PERESOURCE *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  bool v31; // di
  int v32; // r14d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 *v39; // rax
  __int64 v40; // r14
  ULONG64 v41; // rax
  __int128 v42; // xmm2
  __int128 *v43; // xmm0_8
  __int64 v44; // rax
  __int128 v45; // xmm2
  __int128 v46; // xmm3
  __int128 v47; // xmm4
  __m128d v48; // xmm5
  int v50; // [rsp+50h] [rbp-198h] BYREF
  __int64 v51; // [rsp+58h] [rbp-190h]
  unsigned __int64 v52; // [rsp+60h] [rbp-188h] BYREF
  __int128 v53; // [rsp+68h] [rbp-180h]
  __int128 *v54; // [rsp+78h] [rbp-170h]
  __int64 v55; // [rsp+80h] [rbp-168h]
  __int128 v56; // [rsp+90h] [rbp-158h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-148h]
  volatile void *Address; // [rsp+B8h] [rbp-130h]
  _BYTE v59[48]; // [rsp+F0h] [rbp-F8h]
  __int64 v60; // [rsp+120h] [rbp-C8h] BYREF
  int v61; // [rsp+128h] [rbp-C0h]
  int v62; // [rsp+12Ch] [rbp-BCh]
  __int64 v63; // [rsp+130h] [rbp-B8h]
  __int64 v64; // [rsp+138h] [rbp-B0h]
  __int64 v65; // [rsp+140h] [rbp-A8h]
  __int128 v66; // [rsp+148h] [rbp-A0h]
  __int128 v67; // [rsp+158h] [rbp-90h]
  __int128 v68; // [rsp+168h] [rbp-80h]
  _OWORD v69[3]; // [rsp+178h] [rbp-70h] BYREF

  v12 = 0;
  v52 = 0LL;
  v50 = 0;
  v56 = 0LL;
  v57 = 0LL;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    LODWORD(v51) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v14 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v16 = a1[5] - *(_QWORD *)(v14 + 480);
  }
  else
  {
    v16 = 0LL;
  }
  v62 = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  memset(v69, 0, sizeof(v69));
  v60 = v16;
  v61 = a2;
  v63 = a3;
  v64 = a5;
  v65 = a6;
  v66 = *a4;
  if ( a3 )
  {
    v67 = a4[1];
    v68 = a4[2];
    *(_QWORD *)&v69[0] = *((_QWORD *)a4 + 6);
    *(_DWORD *)(*(_QWORD *)&v69[0] + 36LL) = 0;
    *(_OWORD *)((char *)v69 + 8) = **(_OWORD **)&v69[0];
    *(_OWORD *)((char *)&v69[1] + 8) = *(_OWORD *)(*(_QWORD *)&v69[0] + 16LL);
    *((_QWORD *)&v69[2] + 1) = *(_QWORD *)(*(_QWORD *)&v69[0] + 32LL);
    *(_QWORD *)&v69[0] = 0LL;
    v17 = 136;
  }
  else
  {
    v17 = 56;
  }
  ThreadLock((__int64)a1, (__int64)&v56);
  v21 = *(_QWORD *)(v14 + 488);
  v53 = *(_OWORD *)(v21 + 64);
  v51 = *(_QWORD *)(v21 + 80);
  *(_QWORD *)(v21 + 72) = v16;
  v22 = 0LL;
  if ( a1 )
  {
    v22 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 488) + 64LL) = v22;
  if ( a1 )
  {
    v23 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 488) + 80LL) = v23;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v23, v18, v19, v20);
  if ( CurrentThreadWin32Thread )
  {
    v25 = *(unsigned int *)(CurrentThreadWin32Thread + 48);
    if ( (_DWORD)v25 )
    {
      if ( (gdwExtraInstrumentations & 1) != 0 )
      {
        KeBugCheckEx(0x160u, v25, 0LL, 0LL, 0LL);
      }
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
    }
  }
  v26 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v31 = ExIsResourceAcquiredExclusiveLite(*v26) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v28, v27, v29, v30);
  EtwTraceBeginCallback(21LL);
  v32 = KeUserModeCallback(21LL, (__int64)&v60, v17, (__int64)&v52, (__int64)&v50);
  EtwTraceEndCallback(21LL);
  if ( v31 )
  {
    EnterSharedCrit(v34, v33);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v36, v35, v37);
  v38 = *(_QWORD *)(v14 + 488);
  *(_OWORD *)(v38 + 64) = v53;
  *(_QWORD *)(v38 + 80) = v51;
  if ( v32 < 0 || v50 != 24 )
  {
    return 0LL;
  }
  v39 = (__int64 *)v52;
  if ( v52 + 8 < v52 || v52 + 8 > MmUserProbeAddress )
  {
    v39 = (__int64 *)MmUserProbeAddress;
  }
  v40 = *v39;
  v55 = *v39;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v41 = v52;
    if ( v52 + 24 < v52 || v52 + 24 > MmUserProbeAddress )
    {
      v41 = MmUserProbeAddress;
    }
    v42 = *(_OWORD *)v41;
    v43 = *(__int128 **)(v41 + 16);
    Address = v43;
    v53 = v42;
    v54 = v43;
    ProbeForRead(v43, 0x60uLL, 4u);
    if ( a3 )
    {
      LOBYTE(v12) = (unsigned int)Feature_3962539323__private_IsEnabledDeviceUsage() != 0;
      v44 = *((_QWORD *)a4 + 6);
      if ( v12 )
      {
        v45 = *v43;
        v46 = v43[1];
        v47 = v43[2];
        *(_OWORD *)v59 = v43[3];
        *(_OWORD *)&v59[16] = v43[4];
        *(_OWORD *)&v59[32] = v43[5];
        v48 = *(__m128d *)&v59[32];
        *a4 = v45;
        a4[1] = v46;
        a4[2] = v47;
        *(_OWORD *)v44 = *(_OWORD *)&v59[8];
        *(_OWORD *)(v44 + 16) = *(_OWORD *)&v59[24];
        *(_QWORD *)(v44 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v48, v48);
      }
      else
      {
        *a4 = *v43;
        a4[1] = v43[1];
        a4[2] = v43[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v43 + 6);
        *(_OWORD *)v44 = *(__int128 *)((char *)v43 + 56);
        *(_OWORD *)(v44 + 16) = *(__int128 *)((char *)v43 + 72);
        *(_QWORD *)(v44 + 32) = *((_QWORD *)v43 + 11);
      }
      *((_QWORD *)a4 + 6) = v44;
    }
    else
    {
      *a4 = *v43;
    }
  }
  return v40;
}
