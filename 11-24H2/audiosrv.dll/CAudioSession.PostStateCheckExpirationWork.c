/*
 * XREFs of ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 * Callers:
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?OnProcessTerminated@CAudioSession@@UEAAXPEAUIAudioProcess@@@Z
 *     ?RemoveClientReference@CAudioSession@@UEAAJ_N@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     _lambda_e84261e39c6833060792dde3988d9fd4_::operator()
 * Callees:
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@0@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall CAudioSession::PostStateCheckExpirationWork(CAudioSession *this)
{
  __int64 v2; // r13
  signed int v3; // edi
  _WorkTask *v4; // rax
  _WorkTask *v5; // rsi
  _WorkTask *v6; // rbx
  _QWORD *v7; // rdx
  HANDLE ProcessHeap; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // r15
  volatile signed __int32 *v11; // rdi
  __int64 v12; // r15
  _BYTE *v13; // rdx
  _TP_WORK *ThreadpoolWork; // rsi
  signed int LastError; // eax
  _QWORD v16[7]; // [rsp+28h] [rbp-61h] BYREF
  _QWORD *v17; // [rsp+60h] [rbp-29h]
  _BYTE v18[56]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE *v19; // [rsp+A0h] [rbp+17h]
  _DWORD *v20; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
  }
  v2 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 120LL))(g_AudioService);
  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
  }
  v16[0] = off_180170A98;
  v16[1] = this;
  v17 = v16;
  v3 = 0;
  if ( !std::_Atomic_storage<bool,1>::load(v2 + 80) )
  {
    v3 = CSerialWorkQueue::Initialize((PTP_POOL *)v2);
    if ( v3 >= 0 )
    {
      v4 = (_WorkTask *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v5 = v4;
      if ( v4 )
      {
        *(_QWORD *)v4 = 0LL;
        *((_QWORD *)v4 + 1) = 0LL;
        *((_QWORD *)v4 + 2) = 0LL;
      }
      else
      {
        v5 = 0LL;
      }
      v6 = v5;
      if ( v5 )
      {
        v19 = 0LL;
        if ( v17 )
        {
          v19 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))*v17)(v17, v18);
        }
        *((_QWORD *)v5 + 2) = v2;
        ProcessHeap = GetProcessHeap();
        v9 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
        v10 = v9;
        v20 = v9;
        if ( v9 )
        {
          *(_OWORD *)v9 = 0LL;
          v9[2] = 1;
          v9[3] = 1;
          *(_QWORD *)v9 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
          std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> &>(
            (__int64)(v9 + 4),
            (__int64)v18);
        }
        else
        {
          v10 = 0LL;
        }
        *(_QWORD *)v5 = v10 + 4;
        v11 = (volatile signed __int32 *)*((_QWORD *)v5 + 1);
        *((_QWORD *)v5 + 1) = v10;
        if ( v11 )
        {
          if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
            if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          v6 = v5;
        }
        v12 = *(_QWORD *)v5;
        v3 = *(_QWORD *)v5 == 0LL ? 0x8007000E : 0;
        if ( v19 )
        {
          v13 = v18;
          LOBYTE(v13) = v19 != v18;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v13);
          v19 = 0LL;
        }
        if ( !v12 )
        {
          goto LABEL_11;
        }
        ThreadpoolWork = CreateThreadpoolWork(CSerialWorkQueue::WorkCallback, v5, (PTP_CALLBACK_ENVIRON)(v2 + 8));
        if ( ThreadpoolWork )
        {
          v3 = 0;
        }
        else
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v3 < 0 )
          {
            goto LABEL_11;
          }
        }
        v6 = 0LL;
        SubmitThreadpoolWork(ThreadpoolWork);
      }
      else
      {
        v3 = -2147024882;
      }
LABEL_11:
      if ( v6 )
      {
        _WorkTask::`scalar deleting destructor'(v6);
      }
    }
  }
  if ( v17 )
  {
    v7 = v16;
    LOBYTE(v7) = v17 != v16;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v7);
    v17 = 0LL;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3750LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( this )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
  }
}
