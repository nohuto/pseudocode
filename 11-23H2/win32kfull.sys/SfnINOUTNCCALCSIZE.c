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
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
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
  __int64 v26; // rcx
  PERESOURCE *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  bool v32; // di
  int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // r14
  ULONG64 v42; // rax
  __int128 v43; // xmm2
  __int128 *v44; // xmm0_8
  __int64 v45; // rax
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm4
  __m128d v49; // xmm5
  int v51; // [rsp+50h] [rbp-198h] BYREF
  __int64 v52; // [rsp+58h] [rbp-190h]
  unsigned __int64 v53; // [rsp+60h] [rbp-188h] BYREF
  __int128 v54; // [rsp+68h] [rbp-180h]
  __int128 *v55; // [rsp+78h] [rbp-170h]
  __int64 v56; // [rsp+80h] [rbp-168h]
  __int128 v57; // [rsp+90h] [rbp-158h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-148h]
  volatile void *Address; // [rsp+B8h] [rbp-130h]
  _BYTE v60[48]; // [rsp+F0h] [rbp-F8h]
  __int64 v61; // [rsp+120h] [rbp-C8h] BYREF
  int v62; // [rsp+128h] [rbp-C0h]
  int v63; // [rsp+12Ch] [rbp-BCh]
  __int64 v64; // [rsp+130h] [rbp-B8h]
  __int64 v65; // [rsp+138h] [rbp-B0h]
  __int64 v66; // [rsp+140h] [rbp-A8h]
  __int128 v67; // [rsp+148h] [rbp-A0h]
  __int128 v68; // [rsp+158h] [rbp-90h]
  __int128 v69; // [rsp+168h] [rbp-80h]
  _OWORD v70[3]; // [rsp+178h] [rbp-70h] BYREF

  v10 = a2;
  v12 = 0;
  v53 = 0LL;
  v51 = 0;
  v57 = 0LL;
  v58 = 0LL;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    LODWORD(v52) = 0x20000;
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
  v63 = 0;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  memset(v70, 0, sizeof(v70));
  v61 = v16;
  v62 = v10;
  v64 = a3;
  v65 = a5;
  v66 = a6;
  v67 = *a4;
  if ( a3 )
  {
    v68 = a4[1];
    v69 = a4[2];
    *(_QWORD *)&v70[0] = *((_QWORD *)a4 + 6);
    *(_DWORD *)(*(_QWORD *)&v70[0] + 36LL) = 0;
    *(_OWORD *)((char *)v70 + 8) = **(_OWORD **)&v70[0];
    *(_OWORD *)((char *)&v70[1] + 8) = *(_OWORD *)(*(_QWORD *)&v70[0] + 16LL);
    *((_QWORD *)&v70[2] + 1) = *(_QWORD *)(*(_QWORD *)&v70[0] + 32LL);
    *(_QWORD *)&v70[0] = 0LL;
    v17 = 136;
  }
  else
  {
    v17 = 56;
  }
  ThreadLock((__int64)a1, (__int64)&v57);
  v21 = *(_QWORD *)(v14 + 488);
  v54 = *(_OWORD *)(v21 + 64);
  v52 = *(_QWORD *)(v21 + 80);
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
  v27 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v26, v25);
  v32 = ExIsResourceAcquiredExclusiveLite(*v27) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v29, v28, v30, v31);
  EtwTraceBeginCallback(21LL);
  v33 = KeUserModeCallback(21LL, (__int64)&v61, v17, (__int64)&v53, (__int64)&v51);
  EtwTraceEndCallback(21LL);
  if ( v32 )
  {
    EnterSharedCrit(v35, v34);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v37, v36, v38);
  v39 = *(_QWORD *)(v14 + 488);
  *(_OWORD *)(v39 + 64) = v54;
  *(_QWORD *)(v39 + 80) = v52;
  if ( v33 < 0 || v51 != 24 )
  {
    return 0LL;
  }
  v40 = (__int64 *)v53;
  if ( v53 + 8 < v53 || v53 + 8 > MmUserProbeAddress )
  {
    v40 = (__int64 *)MmUserProbeAddress;
  }
  v41 = *v40;
  v56 = *v40;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v42 = v53;
    if ( v53 + 24 < v53 || v53 + 24 > MmUserProbeAddress )
    {
      v42 = MmUserProbeAddress;
    }
    v43 = *(_OWORD *)v42;
    v44 = *(__int128 **)(v42 + 16);
    Address = v44;
    v54 = v43;
    v55 = v44;
    ProbeForRead(v44, 0x60uLL, 4u);
    if ( a3 )
    {
      LOBYTE(v12) = (unsigned int)Feature_3962539323__private_IsEnabledDeviceUsage() != 0;
      v45 = *((_QWORD *)a4 + 6);
      if ( v12 )
      {
        v46 = *v44;
        v47 = v44[1];
        v48 = v44[2];
        *(_OWORD *)v60 = v44[3];
        *(_OWORD *)&v60[16] = v44[4];
        *(_OWORD *)&v60[32] = v44[5];
        v49 = *(__m128d *)&v60[32];
        *a4 = v46;
        a4[1] = v47;
        a4[2] = v48;
        *(_OWORD *)v45 = *(_OWORD *)&v60[8];
        *(_OWORD *)(v45 + 16) = *(_OWORD *)&v60[24];
        *(_QWORD *)(v45 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v49, v49);
      }
      else
      {
        *a4 = *v44;
        a4[1] = v44[1];
        a4[2] = v44[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v44 + 6);
        *(_OWORD *)v45 = *(__int128 *)((char *)v44 + 56);
        *(_OWORD *)(v45 + 16) = *(__int128 *)((char *)v44 + 72);
        *(_QWORD *)(v45 + 32) = *((_QWORD *)v44 + 11);
      }
      *((_QWORD *)a4 + 6) = v45;
    }
    else
    {
      *a4 = *v44;
    }
  }
  return v41;
}
