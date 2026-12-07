/*
 * XREFs of ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 * Callers:
 *     ?DestroyStream@CAudioResourceManager@@UEAAJPEAUISubmixProxy@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamGroupDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEAUIStreamGroupProxy@@@Z
 *     ?OnStreamStateChanged@CBtLeAudioResourceManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?SetMuteValue@CMuteSoftware@@UEAAJH@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     ?StartSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJXZ
 *     _lambda_887eec80cbd262f34f149ad6d6f79b4e_::operator()
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Initialize@_RecurringTask@@QEAAJV?$function@$$A6AXXZ@std@@PEAVCSerialWorkQueue@@@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSerialWorkQueue::QueueRecurringItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PTP_TIMER **a5)
{
  __int64 v6; // r15
  int v8; // edi
  PTP_TIMER *v9; // rax
  PTP_TIMER *v10; // rsi
  PTP_TIMER *v11; // rbx
  __int64 v12; // rax
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // rbp
  PTP_TIMER *v15; // rbp
  signed int LastError; // eax
  PTP_TIMER *v18; // [rsp+20h] [rbp-88h] BYREF
  char v19[120]; // [rsp+30h] [rbp-78h] BYREF
  _FILETIME pftDueTime; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+20h]

  v21 = a4;
  v6 = (unsigned int)a2;
  v8 = 0;
  if ( *(_BYTE *)(a1 + 80) )
  {
    goto LABEL_14;
  }
  v8 = CSerialWorkQueue::Initialize((PTP_POOL *)a1);
  if ( v8 < 0 )
  {
    goto LABEL_14;
  }
  v9 = (PTP_TIMER *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v18 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  v18 = v10;
  if ( v10 )
  {
    v12 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v19, a4);
    v8 = _RecurringTask::Initialize((__int64)v10, v12, a1);
    if ( v8 >= 0 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(CSerialWorkQueue::TimerCallback, v10, (PTP_CALLBACK_ENVIRON)(a1 + 8));
      v14 = ThreadpoolTimer;
      if ( ThreadpoolTimer )
      {
        v8 = 0;
        *v10 = ThreadpoolTimer;
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
        }
        *v10 = 0LL;
        if ( v8 < 0 )
        {
          goto LABEL_12;
        }
      }
      pftDueTime = (_FILETIME)(-10000 * v6);
      SetThreadpoolTimer(v14, &pftDueTime, 0, 0);
      if ( a5 != &v18 )
      {
        v11 = 0LL;
        v15 = *a5;
        *a5 = v10;
        if ( v15 )
        {
          _RecurringTask::~_RecurringTask(v15);
          operator delete(v15);
        }
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
LABEL_12:
  if ( v11 )
  {
    _RecurringTask::~_RecurringTask(v11);
    operator delete(v11);
  }
LABEL_14:
  std::_Func_class<void,>::_Tidy(a4, a2);
  return (unsigned int)v8;
}
