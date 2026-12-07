/*
 * XREFs of NtDCompositionConfirmFrame
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?DiscardFrame@CConnection@DirectComposition@@AEAAJ_K@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?NotifyBatchProcessed@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 *     ?ReleaseHandle@CLinearObjectTableBase@DirectComposition@@QEAAXI@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?SetCurrentStats@CFrameStats@CConnection@DirectComposition@@QEAA_NPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DirectComposition::Memory::Allocate
 *     memmove
 */

__int64 __fastcall NtDCompositionConfirmFrame(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 *v3; // rbx
  _BYTE *v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // r13d
  int v8; // ebx
  int v9; // eax
  size_t v10; // r8
  const void *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v17; // rbx
  volatile signed __int32 *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r9
  unsigned __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rbx
  int v25; // eax
  bool v26; // zf
  int v27; // ecx
  unsigned int v28; // edi
  __int64 v29; // rbx
  bool v30; // al
  __int64 v31; // rdx
  __int64 v32; // rcx
  _ERESOURCE *v33; // rbx
  __int64 *v34; // r12
  _ERESOURCE *v35; // rbx
  unsigned __int64 v36; // rdi
  _QWORD *v37; // rbx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  _QWORD *i; // rbx
  __int64 v43; // rdx
  char v45; // r9
  unsigned int v46; // esi
  unsigned int v47; // edx
  char v48; // al
  DirectComposition::CConnection *v49; // rcx
  __int64 *v50; // r15
  __int64 v51; // rdx
  unsigned int v52; // r9d
  char v53; // r12
  unsigned int v54; // r11d
  char *v55; // r8
  int v56; // eax
  __int64 v58; // r12
  __int64 *v59; // rdx
  __int64 v60; // r9
  int v61; // eax
  unsigned int v62; // r8d
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 *v65; // rbx
  int v66; // edx
  __int64 v67; // r13
  void *v68; // rcx
  __int64 v69; // rcx
  int v70; // edi
  __int64 v71; // rsi
  _ERESOURCE *v72; // rbx
  __int64 v73; // rcx
  char v74; // [rsp+20h] [rbp-2D8h]
  int v75; // [rsp+28h] [rbp-2D0h]
  _BYTE *v76; // [rsp+30h] [rbp-2C8h]
  __int64 v77; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v78; // [rsp+48h] [rbp-2B0h] BYREF
  __int64 v79; // [rsp+50h] [rbp-2A8h]
  __int64 *v80; // [rsp+58h] [rbp-2A0h]
  __int128 v81; // [rsp+60h] [rbp-298h] BYREF
  __int128 v82; // [rsp+70h] [rbp-288h]
  void *Src[2]; // [rsp+80h] [rbp-278h]
  unsigned __int64 v84; // [rsp+90h] [rbp-268h]
  __int128 v85; // [rsp+98h] [rbp-260h]
  DirectComposition::CConnection *v86; // [rsp+A8h] [rbp-250h]
  __int128 v87; // [rsp+B0h] [rbp-248h]
  __int128 v88; // [rsp+C0h] [rbp-238h]
  __int128 v89; // [rsp+D0h] [rbp-228h]
  int v90; // [rsp+E0h] [rbp-218h] BYREF
  int v91; // [rsp+E4h] [rbp-214h]
  int v92; // [rsp+E8h] [rbp-210h]
  __int128 v93; // [rsp+ECh] [rbp-20Ch]
  int v94; // [rsp+FCh] [rbp-1FCh]
  int v95; // [rsp+100h] [rbp-1F8h] BYREF
  int v96; // [rsp+104h] [rbp-1F4h]
  int v97; // [rsp+108h] [rbp-1F0h]
  __int128 v98; // [rsp+10Ch] [rbp-1ECh]
  int v99; // [rsp+11Ch] [rbp-1DCh]
  _BYTE v100[416]; // [rsp+120h] [rbp-1D8h] BYREF

  v3 = a2;
  v81 = 0LL;
  v82 = 0LL;
  *(_OWORD *)Src = 0LL;
  v5 = 0LL;
  v76 = 0LL;
  v6 = 0LL;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) != g_pepDwm )
  {
    return 3221225506LL;
  }
  if ( v3 )
  {
    if ( v3 + 3 < v3 || (unsigned __int64)(v3 + 3) > MmUserProbeAddress )
    {
      v3 = (__int128 *)MmUserProbeAddress;
    }
    v87 = *v3;
    v88 = v3[1];
    v89 = v3[2];
    v81 = v87;
    v82 = v88;
    *(_OWORD *)Src = v89;
    if ( !(_QWORD)v87 )
    {
      v8 = -1073741811;
      v7 = (unsigned int)Src[0];
      goto LABEL_21;
    }
    v7 = 256;
    if ( (unsigned int)v89 > 0x100 )
    {
      LODWORD(Src[0]) = 256;
    }
    else
    {
      if ( (unsigned int)v89 <= 4 )
      {
        v5 = v100;
        v76 = v100;
        v8 = 0;
        v9 = 0;
        v7 = (unsigned int)Src[0];
        goto LABEL_9;
      }
      v7 = (unsigned int)Src[0];
    }
    v5 = DirectComposition::Memory::Allocate((NSInstrumentation::CLeakTrackingAllocator *)(104LL * v7), 0x61644344u, 0);
    v76 = v5;
    if ( v5 )
    {
      v8 = 0;
      v9 = 0;
    }
    else
    {
      v8 = -1073741801;
      v9 = -1073741801;
    }
LABEL_9:
    if ( v9 >= 0 )
    {
      v10 = 104LL * v7;
      v11 = Src[1];
      if ( (char *)Src[1] + v10 < Src[1] || (char *)Src[1] + v10 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v5, v11, v10);
      Src[1] = v5;
    }
LABEL_21:
    if ( v8 >= 0 )
    {
      KeEnterCriticalRegion();
      v12 = 0LL;
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14, v13, v15);
      if ( CurrentProcessWin32Process )
      {
        if ( !*CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process = 0LL;
        }
        if ( CurrentProcessWin32Process )
        {
          v12 = CurrentProcessWin32Process[32];
        }
      }
      if ( v12 )
      {
        v17 = *(_ERESOURCE **)(v12 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v17, 1u);
        v18 = *(volatile signed __int32 **)(v12 + 24);
        if ( v18 && a1 == *(_QWORD *)(v12 + 16) )
        {
          _InterlockedIncrement(v18);
          v6 = *(_QWORD *)(v12 + 24);
          v8 = 0;
          v7 = (unsigned int)Src[0];
          v5 = v76;
        }
        else
        {
          v8 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 32));
        KeLeaveCriticalRegion();
      }
      else
      {
        v8 = -1073741823;
      }
      if ( v8 >= 0 )
      {
        v19 = 0LL;
        v77 = 0LL;
        v20 = -1073741275;
        v75 = -1073741275;
        v21 = *(_QWORD *)(v6 + 184);
        v22 = v81;
        v84 = v81;
        if ( v21 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, v81, &v77);
          v75 = v20;
          v19 = v77;
        }
        if ( v20 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 8LL))(v77);
        }
        v23 = 0LL;
        v79 = 0LL;
        v24 = v6 + 344;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 344), 0);
        *(_BYTE *)(v6 + 352) = 1;
        *(_QWORD *)(v6 + 376) = v22;
        v25 = 300 * (v22 / 0x12C);
        v26 = (_DWORD)v81 == v25;
        v27 = v81 - v25;
        *(_DWORD *)(v6 + 360) = v81 - v25;
        if ( v26 )
        {
          v28 = 299;
        }
        else
        {
          v28 = v27 - 1;
        }
        if ( v28 != v27 )
        {
          while ( 1 )
          {
            v29 = v6 + 464LL * v28;
            if ( *(_BYTE *)(v29 + 392) )
            {
              goto LABEL_41;
            }
            v45 = 0;
            v74 = 0;
            v46 = 0;
            v47 = *(_DWORD *)(v29 + 396);
            v48 = 0;
            v49 = (DirectComposition::CConnection *)(v29 + 432);
            if ( !v47 )
            {
              goto LABEL_103;
            }
            v50 = (__int64 *)(v29 + 432);
            do
            {
              v51 = *v50 + 104LL * v46;
              if ( !*(_QWORD *)(v51 + 40) )
              {
                goto LABEL_101;
              }
              v52 = *(_DWORD *)(v51 + 56);
              if ( !v52 || *(_DWORD *)(v51 + 80) )
              {
                goto LABEL_100;
              }
              v53 = 0;
              v54 = 0;
              if ( !v7 )
              {
                goto LABEL_130;
              }
              while ( 1 )
              {
                v55 = (char *)Src[1] + 104 * v54;
                if ( *(_DWORD *)v51 == *(_DWORD *)v55
                  && *(_DWORD *)(v51 + 4) == *((_DWORD *)v55 + 1)
                  && *(_DWORD *)(v51 + 8) == *((_DWORD *)v55 + 2)
                  && *(_DWORD *)(v51 + 12) == *((_DWORD *)v55 + 3)
                  && *(_DWORD *)(v51 + 16) == *((_DWORD *)v55 + 4)
                  && *(_DWORD *)(v51 + 20) == *((_DWORD *)v55 + 5) )
                {
                  v56 = *(_DWORD *)(v51 + 24);
                  v49 = (DirectComposition::CConnection *)*((unsigned int *)v55 + 6);
                  if ( v56 == (_DWORD)v49 || !v56 || !(_DWORD)v49 )
                  {
                    break;
                  }
                }
                if ( ++v54 >= v7 )
                {
                  goto LABEL_130;
                }
              }
              v53 = 1;
              if ( v52 <= *((_DWORD *)v55 + 20) )
              {
                *(_OWORD *)(v51 + 80) = *((_OWORD *)v55 + 5);
                *(_QWORD *)(v51 + 96) = *((_QWORD *)v55 + 12);
                v45 = 1;
                v74 = 1;
              }
              else
              {
LABEL_130:
                v45 = v74;
              }
              if ( !v46 && !*(_BYTE *)(v29 + 393) )
              {
                if ( v45 )
                {
                  v58 = *v50;
                  v59 = *(__int64 **)(v29 + 400);
                  v80 = v59;
                  v86 = DirectComposition::CConnection::s_pSessionConnection;
                  v60 = 0LL;
                  v78 = 0LL;
                  v61 = -1073741275;
                  v49 = (DirectComposition::CConnection *)*((_QWORD *)DirectComposition::CConnection::s_pSessionConnection
                                                          + 23);
                  if ( v49 )
                  {
                    v61 = (*(__int64 (__fastcall **)(DirectComposition::CConnection *, __int64 *, __int64 *))(*(_QWORD *)v49 + 32LL))(
                            v49,
                            v59,
                            &v78);
                    v60 = v78;
                  }
                  if ( v61 >= 0 )
                  {
                    v95 = *(_DWORD *)(v58 + 80);
                    v96 = *(_DWORD *)(v58 + 88);
                    v97 = v96;
                    v98 = 0LL;
                    v99 = 0;
                    *(_QWORD *)((char *)&v98 + 4) = *(_QWORD *)(v58 + 96);
                    v90 = v95;
                    v91 = *(_DWORD *)(v58 + 84);
                    v92 = v91;
                    v93 = 0LL;
                    v94 = 0;
                    *(_QWORD *)((char *)&v93 + 4) = *(_QWORD *)((char *)&v98 + 4);
                    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v60 + 24LL))(v60, &v95, &v90);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
                    (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v86 + 23) + 24LL))(
                      *((_QWORD *)v86 + 23),
                      v80);
                  }
                  goto LABEL_99;
                }
                if ( !v53 )
                {
                  DirectComposition::CConnection::DiscardFrame(v49, *(_QWORD *)(v29 + 400));
LABEL_99:
                  *(_BYTE *)(v29 + 393) = 1;
LABEL_100:
                  v45 = v74;
                }
              }
LABEL_101:
              ++v46;
              v47 = *(_DWORD *)(v29 + 396);
            }
            while ( v46 < v47 );
            v22 = v84;
            v48 = *(_BYTE *)(v29 + 392);
            v49 = (DirectComposition::CConnection *)(v29 + 432);
LABEL_103:
            if ( v45 )
            {
              v62 = 0;
              if ( v47 )
              {
                v63 = *(_QWORD *)v49;
                while ( 1 )
                {
                  v64 = 104LL * v62;
                  if ( *(_QWORD *)(v64 + v63 + 40) )
                  {
                    if ( *(_DWORD *)(v64 + v63 + 56) && !*(_DWORD *)(v64 + v63 + 80) )
                    {
                      break;
                    }
                  }
                  if ( ++v62 >= v47 )
                  {
                    goto LABEL_110;
                  }
                }
                v48 = 0;
              }
              else
              {
LABEL_110:
                v48 = 1;
              }
              *(_BYTE *)(v29 + 392) = v48;
            }
            v23 = v79;
            if ( !v48 )
            {
              v23 = *(_QWORD *)(v29 + 400);
              v79 = v23;
            }
LABEL_41:
            if ( *(_QWORD *)(v29 + 400) > *(_QWORD *)(v6 + 384) )
            {
              if ( v28 )
              {
                --v28;
              }
              else
              {
                v28 = 299;
              }
              if ( v28 != *(_DWORD *)(v6 + 360) )
              {
                continue;
              }
            }
            v24 = v6 + 344;
            break;
          }
        }
        v30 = DirectComposition::CConnection::CFrameStats::SetCurrentStats(
                (DirectComposition::CConnection::CFrameStats *)(v6 + 464LL * *(unsigned int *)(v6 + 360) + 392),
                (struct tagCOMPOSITION_CONFIRM_FRAME_INFO *)&v81);
        if ( v23 )
        {
          v31 = v23 - 1;
        }
        else
        {
          v31 = *(_QWORD *)(v6 + 376);
          if ( !v30 )
          {
            --v31;
          }
        }
        *(_QWORD *)(v6 + 384) = v31;
        v32 = *(_QWORD *)(v6 + 184);
        if ( v32 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 40LL))(v32);
        }
        if ( *(_BYTE *)(v24 + 8) )
        {
          ExReleasePushLockExclusiveEx((PULONG_PTR)v24, 0);
        }
        else
        {
          ExReleasePushLockSharedEx((PULONG_PTR)v24, 0);
        }
        v33 = *(_ERESOURCE **)(v6 + 8);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v33, 1u);
        v34 = *(__int64 **)(v6 + 120);
        *(_QWORD *)(v6 + 120) = 0LL;
        *(_QWORD *)(v6 + 128) = 0LL;
        if ( v34 )
        {
          do
          {
            v65 = (__int64 *)*v34;
            v80 = (__int64 *)*v34;
            *((_BYTE *)v34 + 32) &= ~2u;
            v66 = *((_DWORD *)v34 + 28);
            if ( v66 )
            {
              DirectComposition::CConnection::ReleaseShellResourceAccess(
                *(DirectComposition::CConnection **)(v34[1] + 40),
                v66);
              *((_DWORD *)v34 + 28) = 0;
            }
            if ( (v34[4] & 4) == 0 )
            {
              DirectComposition::CApplicationChannel::NotifyBatchProcessed(
                (DirectComposition::CApplicationChannel *)v34[1],
                (struct DirectComposition::CBatch *)v34);
            }
            v67 = v34[1];
            v68 = (void *)v34[12];
            if ( v68 )
            {
              ObfDereferenceObject(v68);
            }
            v34[12] = 0LL;
            *((_BYTE *)v34 + 32) &= ~0x20u;
            if ( *((_DWORD *)v34 + 5) == 6 )
            {
              v70 = *(_DWORD *)(v67 + 28);
              v71 = *(_QWORD *)(v67 + 40);
              v72 = *(_ERESOURCE **)(v71 + 72);
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(v72, 1u);
              DirectComposition::CLinearObjectTableBase::ReleaseHandle(
                (DirectComposition::CLinearObjectTableBase *)(v71 + 16),
                v70);
              ExReleaseResourceLite(*(PERESOURCE *)(v71 + 72));
              KeLeaveCriticalRegion();
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v34);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v67 + 32LL))(v67, 1LL);
              v65 = v80;
            }
            else
            {
              *(_DWORD *)(v67 + 388) = *((_DWORD *)v34 + 4);
              *(_QWORD *)&v85 = *((unsigned int *)v34 + 4);
              *((_QWORD *)&v85 + 1) = v34[7];
              *(_OWORD *)(v67 + 16 * (v85 & 0x7F) + 536) = v85;
              v69 = *(_QWORD *)(v67 + 360);
              if ( v69 && !*(_QWORD *)(v67 + 368) )
              {
                KeSetEvent(*(PRKEVENT *)(v69 + 8), 1, 0);
              }
              if ( (v34[4] & 8) != 0 )
              {
                *(_BYTE *)(v67 + 242) = 0;
              }
              ExpInterlockedPushEntrySList((PSLIST_HEADER)(v67 + 192), (PSLIST_ENTRY)v34);
              KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v67 + 216) + 8LL), 1, 0);
            }
            v34 = v65;
          }
          while ( v65 );
        }
        v35 = *(_ERESOURCE **)(v6 + 72);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v35, 1u);
        v36 = 0LL;
        v37 = (_QWORD *)(v6 + 48);
        while ( 1 )
        {
          v38 = v36;
          v39 = *(_QWORD *)(v6 + 40);
          if ( v36 < v39 )
          {
            v40 = (_QWORD *)(*(_QWORD *)(v6 + 16) + v36 * *v37);
            do
            {
              if ( *v40 )
              {
                break;
              }
              ++v38;
              v40 = (_QWORD *)((char *)v40 + *v37);
            }
            while ( v38 < v39 );
          }
          if ( v38 >= v39 )
          {
            v41 = 0LL;
            v37 = (_QWORD *)(v6 + 48);
          }
          else
          {
            _mm_lfence();
            v36 = v38 + 1;
            v41 = *(_QWORD *)(*v37 * v38 + *(_QWORD *)(v6 + 16));
            v22 = v81;
          }
          if ( !v41 )
          {
            break;
          }
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v41 + 16LL))(v41, v22);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 72));
        KeLeaveCriticalRegion();
        for ( i = *(_QWORD **)(v6 + 192); i != (_QWORD *)(v6 + 192); i = (_QWORD *)*i )
        {
          v43 = i[6];
          if ( v43 )
          {
            v73 = *(_QWORD *)(i[2] + 16LL);
            if ( v73 )
            {
              MmUnmapViewOfSection(v73, v43);
            }
            i[6] = 0LL;
          }
          i[4] = 0LL;
          i[5] = 0LL;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 8));
        KeLeaveCriticalRegion();
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'((DirectComposition::CConnection *)v6);
        }
        v5 = 0LL;
        v8 = v75;
      }
      KeLeaveCriticalRegion();
    }
    goto LABEL_68;
  }
  v8 = -1073741811;
LABEL_68:
  if ( v5 )
  {
    if ( v5 != v100 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
  }
  return (unsigned int)v8;
}
