/*
 * XREFs of ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::OpenResourceFromSharedHandle(
        DXGCONTEXT *this,
        void *a2,
        struct COREDEVICEACCESS *a3,
        unsigned int *a4,
        unsigned int a5,
        struct DXGCONTEXT **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int v8; // r13d
  __int64 v10; // rcx
  __int64 v11; // rdi
  _DWORD *v12; // r13
  int v13; // r12d
  SIZE_T v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r15d
  int v18; // r14d
  int v19; // edi
  struct DXGDEVICE *v20; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v26; // rcx
  struct DXGPROCESS *v27; // r15
  __int64 v28; // rdx
  unsigned int v29; // ecx
  char *v30; // r14
  __int64 v31; // r12
  unsigned int v32; // ebx
  unsigned int v33; // eax
  __int64 v34; // r8
  int v35; // ecx
  int v36; // r15d
  _EX_RUNDOWN_REF *v37; // rdx
  _EX_RUNDOWN_REF *v38; // rbx
  unsigned int v39; // r14d
  ULONG_PTR Count; // r8
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r10
  __int64 v45; // rax
  int v46; // eax
  unsigned int v47; // ecx
  int v49; // [rsp+20h] [rbp-E0h]
  _DWORD *v50; // [rsp+50h] [rbp-B0h]
  unsigned int v51; // [rsp+50h] [rbp-B0h]
  _EX_RUNDOWN_REF *v52; // [rsp+58h] [rbp-A8h] BYREF
  int v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  void *v55; // [rsp+70h] [rbp-90h]
  void *v56; // [rsp+78h] [rbp-88h]
  void *v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h] BYREF
  __int128 v61; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v64; // [rsp+C8h] [rbp-38h]
  unsigned int *v65; // [rsp+D0h] [rbp-30h]
  char *v66; // [rsp+D8h] [rbp-28h]
  struct DXGPROCESS *v67; // [rsp+E0h] [rbp-20h]
  unsigned int *v68; // [rsp+E8h] [rbp-18h]
  _QWORD v69[10]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v70[14]; // [rsp+140h] [rbp+40h] BYREF

  v65 = a7;
  v8 = (unsigned int)a2;
  v54 = (__int64)a3;
  v64 = a4;
  v68 = a8;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  memset(v69, 0, 0x48uLL);
  v10 = *((_QWORD *)this + 2);
  DWORD1(v61) = v8;
  LODWORD(v61) = *(_DWORD *)(v10 + 468);
  LODWORD(v11) = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(v10, &v61, v8);
  if ( (int)v11 < 0 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741811LL);
    v12 = 0LL;
    goto LABEL_51;
  }
  v13 = HIDWORD(v62);
  v14 = 80LL * HIDWORD(v62);
  if ( !is_mul_ok(HIDWORD(v62), 0x50uLL) )
  {
    v14 = -1LL;
  }
  v50 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v50 )
  {
    LODWORD(v11) = -1073741670;
    v12 = 0LL;
    goto LABEL_51;
  }
  v17 = DWORD1(v62);
  if ( DWORD1(v62) && (v55 = operator new[](DWORD1(v62), 0x4B677844u, POOL_FLAG_PAGED)) == 0LL
    || (v18 = DWORD2(v62)) != 0 && (v56 = operator new[](DWORD2(v62), 0x4B677844u, POOL_FLAG_PAGED)) == 0LL
    || (v19 = v62) != 0 && (v57 = operator new[]((unsigned int)v62, 0x4B677844u, POOL_FLAG_PAGED)) == 0LL )
  {
    WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed memory allocation",
      *((_QWORD *)this + 2),
      0LL,
      0LL,
      0LL,
      0LL);
    v12 = v50;
    LODWORD(v11) = -1073741670;
    goto LABEL_51;
  }
  v20 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
  LODWORD(v69[0]) = *((_DWORD *)v20 + 117);
  v69[7] = v55;
  v69[5] = v56;
  HIDWORD(v69[0]) = v8;
  v12 = v50;
  v69[3] = v57;
  LODWORD(v69[1]) = v13;
  v69[2] = v50;
  LODWORD(v69[8]) = v17;
  LODWORD(v69[6]) = v18;
  LODWORD(v69[4]) = v19;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v16, v15);
  v22 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
          v20,
          (__int64)v69,
          HIDWORD(v69[0]),
          0LL,
          0,
          (struct COREDEVICEACCESS *)v54,
          0,
          CurrentProcess,
          0LL,
          0LL);
  LODWORD(v11) = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(3LL, v22);
    goto LABEL_51;
  }
  Current = DXGPROCESS::GetCurrent(v24, v23);
  v26 = *((_QWORD *)this + 2);
  v27 = Current;
  v67 = Current;
  LODWORD(v11) = -1073741275;
  v28 = *(_QWORD *)(v26 + 16);
  v29 = 0;
  v51 = 0;
  v58 = v28;
  if ( !v13 )
  {
    goto LABEL_51;
  }
  v30 = (char *)Current + 248;
  v66 = (char *)Current + 248;
  while ( 1 )
  {
    v31 = 10LL * v29;
    v32 = v12[20 * v29];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v30);
    v33 = (v32 >> 6) & 0xFFFFFF;
    if ( v33 < *((_DWORD *)v27 + 74)
      && (v34 = *((_QWORD *)v27 + 35), ((v32 >> 25) & 0x60) == (*(_BYTE *)(v34 + 16LL * v33 + 8) & 0x60))
      && (*(_DWORD *)(v34 + 16LL * v33 + 8) & 0x2000) == 0
      && (v35 = *(_DWORD *)(v34 + 16LL * v33 + 8) & 0x1F) != 0 )
    {
      if ( v35 == 5 )
      {
        v37 = *(_EX_RUNDOWN_REF **)(v34 + 16LL * v33);
        v36 = 0;
        goto LABEL_28;
      }
      WdLogSingleEntry1(2LL, 316LL);
      v36 = 0;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v36 = 0;
    }
    v37 = 0LL;
LABEL_28:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v52, v37);
    _InterlockedDecrement((volatile signed __int32 *)v30 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v30, 0);
    KeLeaveCriticalRegion();
    v38 = v52;
    if ( !v52 )
    {
      WdLogSingleEntry1(1LL, 6722LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"AllocRef.m_pAllocation != NULL",
        6722LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v38 = v52;
    }
    v39 = (LODWORD(v38[9].Count) >> 12) & 0x3F;
    v53 = 0;
    if ( v39 == *((_DWORD *)this + 100) )
    {
      v53 = 1;
    }
    else
    {
      v36 = 0;
      if ( !a5 )
      {
        goto LABEL_47;
      }
      while ( 1 )
      {
        v43 = (unsigned int)(v36 + 1);
        if ( v39 == *((_DWORD *)a6[v43] + 100) )
        {
          break;
        }
        ++v36;
        if ( (unsigned int)v43 >= a5 )
        {
          goto LABEL_47;
        }
      }
    }
    LODWORD(v11) = 0;
    if ( *((_BYTE *)this + 440) )
    {
      memset(v70, 0, 0x68uLL);
      v70[7] = 1LL;
      Count = v38[3].Count;
      v41 = v58;
      LOBYTE(v49) = 0;
      v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, _QWORD *, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v58 + 760) + 8LL)
                                                                                              + 792LL))(
              *(_QWORD *)(v58 + 768),
              0LL,
              Count,
              v70,
              v49,
              v39);
      v11 = v42;
      if ( v42 < 0 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      v41 = v58;
    }
    if ( DXGDEVICE::UmdManagesResidency(*((DXGDEVICE **)this + 2)) )
    {
      v59 = 0LL;
      v54 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v41 + 760) + 8LL) + 976LL))(
        *(_QWORD *)(v44 + 792),
        v39,
        &v59,
        &v54);
      v45 = *(_QWORD *)(v41 + 760);
      v60 = 0LL;
      v63 = 0LL;
      v46 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(v45 + 8) + 768LL))(
              *(_QWORD *)(v41 + 768),
              v59,
              v52 + 3,
              1LL,
              3,
              &v60,
              &v63);
      v11 = v46;
      if ( v46 < 0 )
      {
LABEL_34:
        WdLogSingleEntry1(3LL, v11);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
        goto LABEL_51;
      }
      if ( v46 == 259 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v41 + 760) + 8LL) + 984LL))(
          *(_QWORD *)(v41 + 768),
          &v54,
          &v60,
          1LL);
        LODWORD(v11) = 0;
      }
    }
    v47 = v12[2 * v31];
    if ( v53 )
    {
      *v64 = v47;
    }
    else
    {
      v65[v36] = v47;
    }
LABEL_47:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
    v29 = v51 + 1;
    v51 = v29;
    if ( v29 >= HIDWORD(v62) )
    {
      break;
    }
    v30 = v66;
    v27 = v67;
  }
  if ( (int)v11 >= 0 )
  {
    *v68 = HIDWORD(v62);
  }
LABEL_51:
  operator delete(v12);
  operator delete(v55);
  operator delete(v56);
  operator delete(v57);
  return (unsigned int)v11;
}
