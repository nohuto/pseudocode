/*
 * XREFs of ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTUnlockCurrentThread@@YAJXZ
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?RemoveFromMMCSS@CAudioPump@@AEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?TrackCPUUsage@CAudioPump@@AEAAXPEA_K@Z
 *     ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pi_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::InputPumpWorkRoutine(CAudioPump *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64, HANDLE, char *); // rbx
  HANDLE CurrentThread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  BOOL v9; // r15d
  __int64 v10; // rcx
  bool v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  volatile __int32 *v19; // rbx
  bool v20; // cl
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-31h] BYREF
  BOOL v29; // [rsp+30h] [rbp-29h]
  __int64 v30; // [rsp+38h] [rbp-21h] BYREF
  char v31[8]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v32; // [rsp+48h] [rbp-11h]
  __int64 v33; // [rsp+50h] [rbp-9h]
  GUID v34; // [rsp+68h] [rbp+Fh]
  GUID ActivityId; // [rsp+78h] [rbp+1Fh] BYREF

  v34 = *(GUID *)((char *)this + 4680);
  ActivityId = v34;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( (byte_1400D09C1 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v2, &AudioCore_Pump_Process_Start, (__int64)this, 0);
  }
  CAudioPump::AttachToMMCSS(this);
  v4 = *((_QWORD *)this + 583);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(__int64, HANDLE, char *))(*(_QWORD *)v4 + 40LL);
    CurrentThread = GetCurrentThread();
    v5(v4, CurrentThread, (char *)this + 4672);
  }
  wil::details::SetEvent(*((wil::details **)this + 30), v3);
  v9 = (int)AERTLockCurrentThread() >= 0;
  v29 = v9;
  v28 = *((_QWORD *)this + 581);
  if ( (byte_1400D09C1 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v8, v7, (__int64)this);
  }
  CAudioPump::Yield((__int64)this, (__int64)&v28);
  if ( (byte_1400D09C1 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v10, &AudioCore_Pump_Process_Start, (__int64)this, 1);
  }
  if ( !*((_BYTE *)this + 76) )
  {
    do
    {
      v11 = *((_BYTE *)this + 4656) == 0;
      CAudioPump::CheckForPause(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
      if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 78, 0, 0) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 25) + 24LL))(
          *((_QWORD *)this + 25),
          &v27,
          v31);
        v14 = v27;
        if ( v27 > 0 )
        {
          goto LABEL_15;
        }
        if ( (byte_1400D09C1 & 4) != 0 )
        {
          McTemplateU0pi_EtwEventWriteTransfer(v13, v12, this, v27);
          v14 = v27;
        }
        if ( v14 > 0 )
        {
LABEL_15:
          v15 = (__int64 *)((char *)this + 96);
          do
          {
            if ( *((_BYTE *)this + 76) )
            {
              break;
            }
            v11 = 1;
            v16 = v27;
            while ( v16 > 0 )
            {
              v15 = (__int64 *)((char *)this + 96);
              if ( *((_BYTE *)this + 76) )
              {
                v16 = v27;
                break;
              }
              v15 = (__int64 *)((char *)this + 96);
              v17 = v27;
              if ( v27 > *((_QWORD *)this + 12) )
              {
                v17 = *v15;
              }
              v30 = v17;
              (*(void (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 10) + 32LL))(
                *((_QWORD *)this + 10),
                &v30,
                v31);
              v18 = (unsigned int)(int)(*((float *)this + 26) * (double)(int)v30 / 10000000.0 + 0.5);
              v32 += v18;
              v33 -= v18;
              v16 = v27 - v30;
              v27 = v16;
              if ( v16 < *v15 / 2 )
              {
                v16 = 0LL;
                v27 = 0LL;
                break;
              }
            }
            if ( *((_QWORD *)this + 36) )
            {
              v15 = (__int64 *)((char *)this + 96);
            }
            else
            {
              (*(void (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 25) + 24LL))(
                *((_QWORD *)this + 25),
                &v27,
                v31);
              v16 = v27;
              if ( v27 < *v15 / 2 )
              {
                v16 = 0LL;
                v27 = 0LL;
              }
            }
          }
          while ( v16 > 0 );
        }
      }
      CAudioPump::TrackCPUUsage(this, &v28);
      if ( *((_BYTE *)this + 4656) )
      {
        v19 = (volatile __int32 *)((char *)this + 4732);
        if ( *((_BYTE *)this + 4736) )
        {
          _InterlockedExchange(v19, 2);
          WakeByAddressAll((char *)this + 4732);
          *((_BYTE *)this + 4736) = 0;
        }
        v20 = 0;
        if ( *v19 == 1 )
        {
          v20 = v11;
        }
        *((_BYTE *)this + 4657) = v20;
      }
      (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), v11);
      if ( (byte_1400D09C1 & 8) != 0 )
      {
        McTemplateU0p_EtwEventWriteTransfer(v22, v21, (__int64)this);
      }
      CAudioPump::Yield((__int64)this, (__int64)&v28);
      v28 = *((_QWORD *)this + 581);
      if ( (byte_1400D09C1 & 8) != 0 )
      {
        McTemplateU0pq_EtwEventWriteTransfer(v23, &AudioCore_Pump_Process_Start, (__int64)this, 2);
      }
    }
    while ( !*((_BYTE *)this + 76) );
    LOBYTE(v9) = v29;
  }
  CAudioPump::CancelDeadline(this);
  CAudioPump::RemoveFromMMCSS(this);
  if ( v9 )
  {
    AERTUnlockCurrentThread();
  }
  if ( (byte_1400D09C1 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v25, v24, (__int64)this);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
