/*
 * XREFs of ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 * Callers:
 *     NtDCompositionBeginFrame
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_J_NPEAVCEvent@2@PEAW4DeferReason@12@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qpqxxq_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CConnection::BeginFrame(
        DirectComposition::CConnection *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        unsigned __int64 *a3)
{
  _ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  PVOID CurrentProcess; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 *v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // rdx
  __int64 **v18; // r13
  __int64 *v19; // rcx
  __int64 *v20; // rbx
  __int64 **v21; // r14
  __int64 v22; // rbp
  unsigned __int64 *v23; // rcx
  __int64 *v25; // rdi
  __int64 v26; // rbp
  __int64 v27; // rax
  __int64 v28; // rbp
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  char v33; // di
  __int64 v34; // rax
  __int64 *v35; // r9
  __int64 **v36; // rax
  __int64 v37; // rax
  void *v38; // rcx
  DirectComposition::CEvent *v39; // rcx
  __int64 v40; // rdi
  _ERESOURCE *v41; // rbx
  int v42; // eax
  __int64 v43; // rdi
  DirectComposition::CConnection **v44; // r14
  _ERESOURCE *v45; // rbx
  _ERESOURCE *v46; // rbx
  _ERESOURCE *v47; // rbx
  _ERESOURCE *v48; // rbx
  bool v49; // zf
  char v50; // cl
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-58h] BYREF
  int v52; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v53; // [rsp+B8h] [rbp+10h] BYREF
  unsigned __int64 *v54; // [rsp+C0h] [rbp+18h]
  __int64 *v55; // [rsp+C8h] [rbp+20h] BYREF

  v54 = a3;
  *a3 = 0LL;
  v5 = (_ERESOURCE *)*((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v5, 1u);
  if ( !*((_DWORD *)a2 + 12) || *((_DWORD *)this + 84) )
  {
    *((_OWORD *)this + 20) = *((_OWORD *)a2 + 2);
    *((_DWORD *)this + 84) = *((_DWORD *)a2 + 12);
  }
  else
  {
    *((_OWORD *)this + 20) = *((_OWORD *)a2 + 2);
    *((_DWORD *)this + 84) = *((_DWORD *)a2 + 12);
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 28, 0);
    *((_BYTE *)this + 232) = 0;
    if ( !*((_BYTE *)this + 248) && *((_DWORD *)this + 61) )
    {
      v41 = *(_ERESOURCE **)(*((_QWORD *)this + 19) + 32LL);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v41, 1u);
      v42 = DirectComposition::CSystemChannel::BoostCompositorClock(
              *((DirectComposition::CBatchSharedMemoryPool ****)this + 19),
              1);
      v43 = *((_QWORD *)this + 19);
      *((_BYTE *)this + 248) = v42 >= 0;
      ExReleaseResourceLite(*(PERESOURCE *)(v43 + 32));
      KeLeaveCriticalRegion();
      v44 = (DirectComposition::CConnection **)(v43 + 40);
      do
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 24), 2, 1) == 1 )
        {
          v45 = *(_ERESOURCE **)(v43 + 32);
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v45, 1u);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 48LL))(v43, 0LL);
          v46 = (_ERESOURCE *)*((_QWORD *)*v44 + 1);
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(v46, 1u);
          if ( DirectComposition::CConnection::IsConnected(*v44) )
          {
            *(_DWORD *)(v43 + 24) = 4;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v43 + 32));
          KeLeaveCriticalRegion();
          ExReleaseResourceLite(*((PERESOURCE *)*v44 + 1));
          KeLeaveCriticalRegion();
        }
        else
        {
          v44 = (DirectComposition::CConnection **)(v43 + 40);
        }
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 24), 5, 4) == 4 )
        {
          v47 = *(_ERESOURCE **)(v43 + 32);
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v47, 1u);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 56LL))(v43);
          v48 = (_ERESOURCE *)*((_QWORD *)*v44 + 1);
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(v48, 1u);
          if ( !DirectComposition::CConnection::IsConnected(*v44) )
          {
            *(_DWORD *)(v43 + 24) = 1;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v43 + 32));
          KeLeaveCriticalRegion();
          ExReleaseResourceLite(*((PERESOURCE *)*v44 + 1));
          KeLeaveCriticalRegion();
        }
        else
        {
          v44 = (DirectComposition::CConnection **)(v43 + 40);
        }
      }
      while ( *(_DWORD *)(v43 + 24) == 1 );
    }
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 224));
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v7, v6, v8);
  if ( !DirectComposition::CConnection::s_pDwmRenderThread && CurrentProcess == g_pepDwm )
  {
    DirectComposition::CConnection::s_pDwmRenderThread = KeGetCurrentThread();
  }
  if ( !*((_DWORD *)this + 37) )
  {
    v12 = -1073741300;
    goto LABEL_18;
  }
  v10 = (_QWORD *)((char *)this + 184);
  if ( *((_QWORD *)this + 23)
    || (v12 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 33) + 168LL))(
                *((_QWORD *)this + 33),
                (char *)this + 184),
        v12 >= 0) )
  {
    v11 = *((_QWORD *)this + 33);
    v53 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, const struct COMPOSITION_FRAME_INFO *, __int64 *))(*(_QWORD *)v11 + 176LL))(
            v11,
            a2,
            &v53);
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 16LL))(*((_QWORD *)this + 33));
      v13 = v53;
      *((_QWORD *)this + 20) = *(_QWORD *)a2;
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 2, 0) )
      {
        v12 = -1073740024;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 24LL))(*((_QWORD *)this + 33));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 32LL))(v53);
        goto LABEL_17;
      }
      v15 = (__int64 *)ExpInterlockedFlushSList((PSLIST_HEADER)this + 6);
      v17 = 0LL;
      if ( v15 )
      {
        do
        {
          v34 = v15[3];
          v16 = *v15;
          if ( v34 )
          {
            v35 = *(__int64 **)(v34 + 24);
            *(_QWORD *)(v34 + 24) = 0LL;
            *v15 = v15[3];
            v15[3] = 0LL;
          }
          else
          {
            v35 = v15;
          }
          *v35 = (__int64)v17;
          v17 = v15;
          v15 = (__int64 *)v16;
        }
        while ( v16 );
      }
      v18 = (__int64 **)((char *)this + 136);
      v55 = v17;
      v19 = (__int64 *)*((_QWORD *)this + 17);
      if ( v19 )
      {
        do
        {
          *(_BYTE *)(v19[1] + 49) = 0;
          v36 = (__int64 **)v19;
          v19 = (__int64 *)*v19;
        }
        while ( v19 );
        v20 = *v18;
        *v18 = 0LL;
        *v36 = v17;
        v17 = v20;
        v55 = v20;
      }
      else
      {
        v20 = v17;
      }
      v21 = &v55;
      if ( !v20 )
      {
        goto LABEL_12;
      }
      v25 = v20;
      do
      {
        v26 = v25[12];
        if ( v26 )
        {
          if ( *(_BYTE *)(v26 + 33) )
          {
            v49 = (v25[4] & 0x20) == 0;
            v52 = 0;
            if ( !v49
              && (!DirectComposition::CBatch::ShouldDefer(
                     (DirectComposition::CBatch *)v25,
                     *((_QWORD *)this + 20),
                     0,
                     0LL,
                     (enum DirectComposition::CBatch::DeferReason *)&v52)
               || v52 == 6) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 36));
              *((_BYTE *)v25 + 32) &= ~0x20u;
            }
          }
        }
        v25 = (__int64 *)*v25;
      }
      while ( v25 );
      while ( 1 )
      {
        v27 = v20[1];
        v20[7] = v14;
        v28 = *((_QWORD *)this + 10);
        v29 = *((_QWORD *)this + 20);
        if ( *(_BYTE *)(v27 + 49) )
        {
          v33 = 1;
          goto LABEL_46;
        }
        if ( *(_BYTE *)(v20[1] + 242) )
        {
          break;
        }
        v30 = v20[8];
        if ( v30 && v29 && v30 - v29 > 0 )
        {
          v33 = 3;
          if ( v28 )
          {
            goto LABEL_35;
          }
          goto LABEL_46;
        }
        if ( v20[5] && *((int *)v20 + 12) > 0 )
        {
          v33 = 4;
          goto LABEL_46;
        }
        v31 = v20[13];
        if ( v31 )
        {
          while ( 1 )
          {
            v38 = *(void **)(v31 + 8);
            Timeout.QuadPart = 0LL;
            if ( KeWaitForSingleObject(v38, UserRequest, 0, 0, &Timeout) )
            {
              break;
            }
            v39 = (DirectComposition::CEvent *)v20[13];
            v31 = *(_QWORD *)v39;
            if ( v39 )
            {
              DirectComposition::CEvent::`scalar deleting destructor'(v39);
            }
            v20[13] = v31;
            if ( !v31 )
            {
              goto LABEL_27;
            }
          }
          v33 = 5;
          if ( !v28 )
          {
            goto LABEL_46;
          }
          goto LABEL_35;
        }
LABEL_27:
        v32 = v20[12];
        if ( v32 )
        {
          v50 = *(_BYTE *)(v32 + 33);
          if ( !v50 || *(int *)(v32 + 36) > 0 )
          {
            v33 = 6;
            if ( !v28 || v50 )
            {
              goto LABEL_46;
            }
            goto LABEL_35;
          }
        }
        if ( (v20[4] & 8) != 0 )
        {
          *(_BYTE *)(v20[1] + 242) = 1;
          if ( (v20[4] & 0x10) != 0 )
          {
            v40 = *v20;
            *v20 = 0LL;
            if ( v40 )
            {
              *v18 = (__int64 *)v40;
              do
              {
                if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
                {
                  McTemplateK0qpqxxq_EtwWriteTransfer(
                    *(_QWORD *)(v40 + 8),
                    v29,
                    v16,
                    *(_DWORD *)(*(_QWORD *)(v40 + 8) + 28LL),
                    v40,
                    *(_DWORD *)(v40 + 16),
                    *(_QWORD *)(v40 + 64),
                    *((_QWORD *)this + 20),
                    7);
                }
                *(_QWORD *)(v40 + 56) = 0LL;
                v40 = *(_QWORD *)v40;
              }
              while ( v40 );
              KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 10) + 8LL), 1, 0);
            }
LABEL_31:
            v17 = v55;
            v10 = (_QWORD *)((char *)this + 184);
LABEL_12:
            v12 = 0;
            *((_QWORD *)this + 21) = *((_QWORD *)a2 + 1);
            *((_QWORD *)this + 22) = *((_QWORD *)a2 + 3);
            if ( v17 )
            {
              (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v53 + 56LL))(v53, v17 + 15);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 33) + 72LL))(*((_QWORD *)this + 33), v53);
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 16LL))(*v10, v53);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 24LL))(*((_QWORD *)this + 33));
            v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 72LL))(v53);
            ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 43, 0);
            *((_BYTE *)this + 352) = 1;
            v23 = (unsigned __int64 *)((char *)this + 344);
            *((_QWORD *)this + 46) = v22;
            if ( *((_BYTE *)this + 352) )
            {
              ExReleasePushLockExclusiveEx(v23, 0);
            }
            else
            {
              ExReleasePushLockSharedEx(v23, 0);
            }
            *v54 = v22;
LABEL_17:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
            goto LABEL_18;
          }
        }
        v21 = (__int64 **)v20;
LABEL_30:
        v20 = *v21;
        if ( !*v21 )
        {
          goto LABEL_31;
        }
      }
      v33 = 2;
      if ( !v28 )
      {
        goto LABEL_46;
      }
LABEL_35:
      KeSetEvent(*(PRKEVENT *)(v28 + 8), 1, 0);
LABEL_46:
      *(_BYTE *)(v20[1] + 49) = 1;
      if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
      {
        McTemplateK0qpqxxq_EtwWriteTransfer(
          v20[1],
          v29,
          v16,
          *(_DWORD *)(v20[1] + 28),
          (char)v20,
          *((_DWORD *)v20 + 4),
          v20[8],
          *((_QWORD *)this + 20),
          v33);
      }
      v37 = *v20;
      v20[7] = 0LL;
      *v21 = (__int64 *)v37;
      *v18 = v20;
      v18 = (__int64 **)v20;
      *v20 = 0LL;
      goto LABEL_30;
    }
  }
LABEL_18:
  ExReleaseResourceLite(*((PERESOURCE *)this + 1));
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
