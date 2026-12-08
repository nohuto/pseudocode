/*
 * XREFs of PopFxRegisterDeviceWorker
 * Callers:
 *     PoFxRegisterCoreDevice
 *     PopFxRegisterDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateIrp
 *     IoInitializeRemoveLockEx
 *     KeInitializeEvent
 *     PopFxActivateComponent
 *     PopFxBugCheck
 *     PopFxCreateDeviceCommon
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxRegisterDeviceWithPep
 *     PopFxReleaseAcpiRefDevice
 *     PopFxVerifyDependencies
 *     PopPlRegisterComponent
 *     PopPlRegisterDevice
 */

__int64 __fastcall PopFxRegisterDeviceWorker(
        ULONG_PTR a1,
        UNICODE_STRING *a2,
        __int128 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        ULONG_PTR *a9)
{
  __int64 v9; // r14
  __int64 *v12; // rsi
  unsigned int v13; // r10d
  unsigned int v14; // edi
  unsigned int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi
  SIZE_T v24; // r12
  int AcpiDeviceByUniqueId; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  ULONG_PTR v29; // rdi
  int v30; // ebx
  char *Pool2; // r15
  _DWORD *v32; // r12
  __int128 v33; // xmm0
  unsigned int v34; // edx
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int64 v39; // r13
  __int64 v40; // r13
  _OWORD *v41; // r9
  char *v42; // rax
  __int64 v43; // rbx
  char *v44; // rcx
  char *v45; // rcx
  __int64 v46; // rcx
  SIZE_T v47; // r11
  __int64 v48; // r8
  __int64 v49; // r10
  __int128 v50; // xmm0
  __int64 v51; // r8
  int v52; // eax
  int v53; // eax
  unsigned int *v54; // r10
  char *v55; // rdx
  __int64 v56; // rcx
  __int128 v57; // xmm0
  unsigned int v58; // ecx
  SIZE_T v59; // r9
  __int64 v60; // r10
  __int64 v61; // rax
  char *v62; // rcx
  _QWORD *v63; // rcx
  unsigned int v64; // ebx
  __int64 v65; // rsi
  unsigned int v66; // r9d
  __int64 v67; // r10
  PIRP Irp; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rdi
  _DWORD *v72; // rbx
  unsigned int v74; // ecx
  unsigned int v75; // r8d
  __int64 v76; // r11
  __int64 v77; // rax
  char *v78; // r9
  unsigned int v79; // edx
  __int64 v80; // rcx
  char *v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-B9h] BYREF
  __int64 v85; // [rsp+40h] [rbp-B1h]
  unsigned int *v86; // [rsp+48h] [rbp-A9h]
  __int64 v87; // [rsp+50h] [rbp-A1h]
  char *v88; // [rsp+58h] [rbp-99h]
  __int64 v89; // [rsp+60h] [rbp-91h]
  volatile signed __int32 *v90; // [rsp+68h] [rbp-89h] BYREF
  char *v91; // [rsp+70h] [rbp-81h]
  _QWORD *v92; // [rsp+78h] [rbp-79h]
  PVOID P; // [rsp+80h] [rbp-71h]
  __int64 v94; // [rsp+88h] [rbp-69h]
  __int64 v95; // [rsp+90h] [rbp-61h]
  __int64 v96; // [rsp+98h] [rbp-59h]
  int v97; // [rsp+A0h] [rbp-51h]
  SIZE_T NumberOfBytes; // [rsp+A8h] [rbp-49h]
  char *v99; // [rsp+B0h] [rbp-41h]
  char *v100; // [rsp+B8h] [rbp-39h]
  __int64 v101; // [rsp+C0h] [rbp-31h]
  __int64 v102; // [rsp+C8h] [rbp-29h]
  SIZE_T v103; // [rsp+D0h] [rbp-21h]
  __int64 v104; // [rsp+D8h] [rbp-19h]
  char *v105; // [rsp+E0h] [rbp-11h]
  unsigned int v109; // [rsp+158h] [rbp+67h]

  v9 = a5;
  v90 = 0LL;
  BugCheckParameter2 = 0LL;
  v12 = 0LL;
  if ( !a5 || (a8 & 0x18) == 0x18 )
  {
    return (unsigned int)-1073741811;
  }
  P = ExAllocatePool2(POOL_FLAG_PAGED, 12LL * a5, 'MXFP');
  if ( !P )
  {
    return (unsigned int)-1073741670;
  }
  v109 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( (_DWORD)v9 )
  {
    while ( 1 )
    {
      v16 = a4 + 56LL * v15;
      v17 = *(_DWORD *)(v16 + 28);
      if ( !v17
        || v17 > 1 && (!*(_QWORD *)a3 || !*((_QWORD *)a3 + 1) || !*((_QWORD *)a3 + 2) || *(_DWORD *)(v16 + 24) >= v17) )
      {
        break;
      }
      v18 = v17 + v13;
      if ( v17 + v13 < v13 )
      {
        break;
      }
      v19 = *(_DWORD *)(v16 + 40);
      v13 = v18;
      if ( v19 )
      {
        if ( v19 < (unsigned int)v9 )
        {
          v74 = v19 + v14;
          if ( v19 + v14 >= v14 )
          {
            v14 += v19;
            v109 = v74;
            v75 = 0;
            while ( 1 )
            {
              v76 = *(unsigned int *)(*(_QWORD *)(v16 + 48) + 4LL * v75);
              if ( (unsigned int)v76 >= (unsigned int)v9 )
              {
                break;
              }
              ++v75;
              ++*((_DWORD *)P + 3 * v76 + 2);
              if ( v75 >= *(_DWORD *)(v16 + 40) )
              {
                goto LABEL_9;
              }
            }
          }
        }
        break;
      }
LABEL_9:
      if ( ++v15 >= (unsigned int)v9 )
      {
        goto LABEL_10;
      }
    }
    v30 = -1073741811;
    goto LABEL_63;
  }
LABEL_10:
  v85 = 0LL;
  v96 = 8 * v9;
  v20 = 472LL * (unsigned int)v9 + 8 * v9;
  v87 = v20;
  v86 = 0LL;
  v21 = 24LL * v13;
  v22 = v21 + v20;
  v23 = v21 + v20 + 312;
  if ( a7 <= 0 )
  {
    v23 = v21 + v20;
    v22 = 0LL;
  }
  v104 = v22;
  if ( v14 )
  {
    v85 = v23;
    v77 = 8LL * v14;
    v86 = (unsigned int *)(v77 + v23);
    v23 += v77 + v77;
  }
  v97 = PopFxRuntimeLogNumberEntries * v9;
  NumberOfBytes = v23 + 24LL * (unsigned int)(PopFxRuntimeLogNumberEntries * v9);
  v95 = 8 * (int)v9 + 16LL;
  v94 = v95 + 40 * v9;
  v24 = v21 + v94;
  v101 = v21 + v94;
  AcpiDeviceByUniqueId = PopFxFindAcpiDeviceByUniqueId(a2, (__int64 **)&v90);
  if ( AcpiDeviceByUniqueId >= 0 )
  {
    BugCheckParameter2 = (ULONG_PTR)v90;
    _InterlockedOr(v90 + 58, 1u);
    v29 = BugCheckParameter2;
    goto LABEL_18;
  }
  if ( AcpiDeviceByUniqueId == -1073741738 )
  {
    v30 = -1073741661;
  }
  else
  {
    v28 = PopFxCreateDeviceCommon((const void **)a2, v26, v27, 0, &BugCheckParameter2);
    v29 = BugCheckParameter2;
    v30 = v28;
    if ( BugCheckParameter2 )
    {
      v20 = v87;
LABEL_18:
      IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v29 + 240), 0x4D584650u, 0, 0, 0x20u);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'MXFP');
      if ( !Pool2 || (v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'MXFP')) == 0LL )
      {
        v30 = -1073741670;
LABEL_60:
        v12 = (__int64 *)v90;
        if ( v29 && !v90 )
        {
          ExFreePoolWithTag((PVOID)v29, 'MXFP');
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 'MXFP');
        }
        goto LABEL_63;
      }
      v33 = *a3;
      v34 = 0;
      v35 = a3[1];
      *(_DWORD *)(v29 + 828) = v9;
      *(_QWORD *)(v29 + 832) = Pool2;
      *(_OWORD *)(v29 + 112) = v33;
      LODWORD(v89) = 0;
      v36 = a3[2];
      *(_OWORD *)(v29 + 128) = v35;
      v37 = a3[3];
      *(_OWORD *)(v29 + 144) = v36;
      v38 = a3[4];
      v39 = v96;
      *(_OWORD *)(v29 + 160) = v37;
      v40 = (__int64)&Pool2[v39];
      *(_OWORD *)(v29 + 176) = v38;
      *(_QWORD *)(v29 + 192) = a6;
      v41 = (_OWORD *)v40;
      *(_QWORD *)(v29 + 600) = 0LL;
      *(_QWORD *)(v29 + 612) = 5LL;
      *(_QWORD *)(v29 + 1272) = v29 + 1264;
      *(_QWORD *)(v29 + 1264) = v29 + 1264;
      *(_QWORD *)v32 = a8;
      v91 = &Pool2[v20];
      v42 = (char *)v32 + v95;
      v32[2] = v9;
      v105 = v42;
      v88 = v42;
      v96 = v40;
      v92 = (_QWORD *)((char *)v32 + v94);
      if ( (_DWORD)v9 )
      {
        v43 = v40 + 48;
        v44 = (char *)v86 + (_QWORD)Pool2;
        if ( !v109 )
        {
          v44 = 0LL;
        }
        v100 = v44;
        v45 = &Pool2[v85];
        if ( !v109 )
        {
          v45 = 0LL;
        }
        v99 = v45;
        v46 = 0LL;
        v86 = (unsigned int *)((char *)P + 8);
        v47 = NumberOfBytes - 472;
        v85 = 0LL;
        v48 = a4 + 32;
        v103 = NumberOfBytes - 472;
        v87 = a4 + 32;
        v49 = -48LL - (_QWORD)Pool2;
        v102 = -48LL - (_QWORD)Pool2;
        v95 = -16LL - (_QWORD)v32;
        v94 = -16LL - (_QWORD)v32;
        while ( 1 )
        {
          *(_QWORD *)(v46 + *(_QWORD *)(v29 + 832)) = v41;
          if ( v49 + v43 > v47 )
          {
            break;
          }
          v50 = *(_OWORD *)(v48 - 32);
          *(_DWORD *)(v43 - 32) = v34;
          *(_QWORD *)(v43 + 32) = v29;
          *v41 = v50;
          *(_QWORD *)(v43 - 8) = PopFxComponentWork;
          *(_QWORD *)v43 = v41;
          *(_QWORD *)(v43 - 24) = 0LL;
          KeInitializeEvent((PRKEVENT)(v43 + 56), NotificationEvent, 1u);
          v51 = v87;
          *(_QWORD *)(v43 + 80) = 0LL;
          *(_DWORD *)(v43 + 108) = *(_DWORD *)(v51 - 4);
          *(_QWORD *)(v43 + 112) = v91;
          v52 = *(_DWORD *)(v51 - 8);
          *(_DWORD *)(v43 + 164) = -1;
          *(_DWORD *)(v43 + 120) = v52;
          *(_QWORD *)(v43 + 152) = 0LL;
          *(_QWORD *)(v43 + 416) = v43 + 408;
          *(_QWORD *)(v43 + 408) = v43 + 408;
          *(_QWORD *)(v43 + 400) = v43 + 392;
          *(_QWORD *)(v43 + 392) = v43 + 392;
          *(_DWORD *)(v43 + 168) = 0;
          v53 = *(_DWORD *)(v51 + 8);
          if ( v53 )
          {
            v78 = v99;
            v79 = 0;
            *(_QWORD *)(v43 + 128) = v99;
            *(_DWORD *)(v43 + 124) = v53;
            do
            {
              v80 = v79++;
              *(_DWORD *)v78 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 4 * v80);
              v78 += 8;
            }
            while ( v79 < *(_DWORD *)(v43 + 124) );
            v99 = v78;
          }
          v54 = v86;
          if ( *v86 )
          {
            v81 = v100;
            *(_QWORD *)(v43 + 144) = v100;
            v100 = &v81[8 * *v54];
          }
          v55 = v88;
          v56 = v95 + 16;
          *(_QWORD *)((char *)v32 + v85 + 16) = v88;
          if ( (unsigned __int64)&v55[v56] > v101 - 40 )
          {
            break;
          }
          v57 = *(_OWORD *)(v51 - 32);
          v58 = 0;
          LODWORD(v88) = 0;
          *(_OWORD *)v55 = v57;
          *((_QWORD *)v55 + 2) = *(_QWORD *)(v51 - 16);
          *((_DWORD *)v55 + 7) = *(_DWORD *)(v51 - 4);
          *((_QWORD *)v55 + 4) = v92;
          *((_DWORD *)v55 + 6) = *(_DWORD *)(v51 - 8);
          if ( *(_DWORD *)(v43 + 108) )
          {
            v59 = NumberOfBytes - 24;
            v87 = NumberOfBytes - 24;
            while ( v91 - Pool2 <= v59 )
            {
              v60 = *(_QWORD *)v51;
              v61 = v58;
              v62 = v91;
              *((_DWORD *)v91 + 4) = *(_DWORD *)(*(_QWORD *)v51 + 24 * v61 + 16);
              *(_QWORD *)v62 = *(_QWORD *)(v60 + 24 * v61);
              *((_QWORD *)v62 + 1) = *(_QWORD *)(v60 + 24 * v61 + 8);
              v91 = v62 + 24;
              if ( (unsigned __int64)v92 + v94 + 16 > v101 - 24 )
              {
                break;
              }
              v63 = v92;
              *((_DWORD *)v92 + 4) = *(_DWORD *)(v60 + 24 * v61 + 16);
              *v63 = *(_QWORD *)(v60 + 24 * v61);
              v59 = v87;
              v63[1] = *(_QWORD *)(v60 + 24 * v61 + 8);
              v92 = v63 + 3;
              v58 = (_DWORD)v88 + 1;
              v95 = v94;
              LODWORD(v88) = v58;
              if ( v58 >= *(_DWORD *)(v43 + 108) )
              {
                v54 = v86;
                goto LABEL_37;
              }
            }
            break;
          }
LABEL_37:
          v88 = v55 + 40;
          v41 = (_OWORD *)(v96 + 472);
          v46 = v85 + 8;
          v34 = v89 + 1;
          v96 += 472LL;
          v48 = v51 + 56;
          LODWORD(v89) = v34;
          v85 += 8LL;
          v43 += 472LL;
          v87 = v48;
          v86 = v54 + 3;
          if ( v34 >= (unsigned int)v9 )
          {
            goto LABEL_39;
          }
          v49 = v102;
          v47 = v103;
        }
      }
      else
      {
LABEL_39:
        *(_DWORD *)(v29 + 840) = v97;
        *(_QWORD *)(v29 + 848) = &Pool2[v23];
        if ( v109 )
        {
          v30 = PopFxVerifyDependencies(P, v29, v9);
          if ( v30 < 0 )
          {
            goto LABEL_59;
          }
        }
        v64 = 0;
        if ( (_DWORD)v9 )
        {
          v65 = 0LL;
          do
          {
            v66 = 0;
            v67 = *(_QWORD *)(v65 + *(_QWORD *)(v29 + 832));
            if ( *(_DWORD *)(v67 + 172) )
            {
              do
              {
                v82 = *(_QWORD *)(*(_QWORD *)(v29 + 832) + 8LL * *(unsigned int *)(*(_QWORD *)(v67 + 176) + 8LL * v66));
                v83 = *(unsigned int *)(v82 + 188);
                *(_DWORD *)(*(_QWORD *)(v82 + 192) + 8 * v83) = v64;
                *(_DWORD *)(*(_QWORD *)(v82 + 192) + 8 * v83 + 4) = v66++;
                ++*(_DWORD *)(v82 + 188);
              }
              while ( v66 < *(_DWORD *)(v67 + 172) );
            }
            PopFxActivateComponent(v29, v67, 0, 1);
            ++v64;
            v65 += 8LL;
          }
          while ( v64 < (unsigned int)v9 );
        }
        if ( a7 <= 0
          || (*(_QWORD *)(v29 + 24) = &Pool2[v104], Irp = IoAllocateIrp(a7 + 2, 0), (*(_QWORD *)(v29 + 16) = Irp) != 0LL) )
        {
          if ( !PopFxRegisterDeviceWithPep(a1, (__int64)a2, (_QWORD *)v29, (__int64)v32) )
          {
            PopFxBugCheck(0x601uLL, v29, (ULONG_PTR)v32, 0LL);
          }
          PopPlRegisterDevice(v29, v69, v70);
          if ( (*(_QWORD *)v32 & 0x10) == 0
            && ((*(_QWORD *)v32 & 8) != 0 || PopPoFxSystemIrpWaitForReportDevicePoweredReg) )
          {
            _InterlockedOr((volatile signed __int32 *)(v29 + 824), 0x80u);
            v29 = BugCheckParameter2;
          }
          if ( (*(_BYTE *)v32 & 0x20) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v29 + 824), 0x1000u);
            v29 = BugCheckParameter2;
          }
          if ( (_DWORD)v9 )
          {
            v71 = v9;
            v72 = v105 + 28;
            do
            {
              if ( (*(_BYTE *)(v72 - 3) & 2) != 0 )
              {
                *(_DWORD *)(v40 + 92) |= 2u;
              }
              *(_DWORD *)(v40 + 156) = *v72;
              PopPlRegisterComponent(v40);
              v40 += 472LL;
              v72 += 10;
              --v71;
            }
            while ( v71 );
            v29 = BugCheckParameter2;
          }
          Pool2 = 0LL;
          v30 = 0;
          *a9 = v29;
          v29 = 0LL;
          goto LABEL_59;
        }
      }
      v30 = -1073741670;
LABEL_59:
      ExFreePoolWithTag(v32, 'MXFP');
      goto LABEL_60;
    }
  }
  v12 = (__int64 *)v90;
LABEL_63:
  ExFreePoolWithTag(P, 'MXFP');
  if ( v12 )
  {
    PopFxReleaseAcpiRefDevice((__int64)v12);
  }
  return (unsigned int)v30;
}
