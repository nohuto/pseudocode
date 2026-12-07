/*
 * XREFs of ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$make_shared@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXXZ@std@@@0@AEAV?$function@$$A6AXXZ@0@@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_ptr@U_WorkTask@@U?$default_delete@U_WorkTask@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSerialWorkQueue::QueueWorkItem(__int64 a1, __int64 a2)
{
  signed int v4; // edi
  _WorkTask *v5; // rax
  _WorkTask *v6; // rsi
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  _TP_WORK *ThreadpoolWork; // rbx
  signed __int32 LastError; // eax
  __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-70h]
  char v16[104]; // [rsp+30h] [rbp-68h] BYREF
  _WorkTask *v17; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v4 = CSerialWorkQueue::Initialize((PTP_POOL *)a1);
    if ( v4 >= 0 )
    {
      v5 = (_WorkTask *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v6 = v5;
      if ( v5 )
      {
        *(_QWORD *)v5 = 0LL;
        *((_QWORD *)v5 + 1) = 0LL;
        *((_QWORD *)v5 + 2) = 0LL;
      }
      else
      {
        v6 = 0LL;
      }
      v17 = v6;
      if ( v6 )
      {
        v7 = std::function<void (void)>::function<void (void)>((__int64)v16, a2);
        *((_QWORD *)v6 + 2) = a1;
        v8 = std::make_shared<std::function<void (void)>,std::function<void (void)> &>(&v14, v7);
        std::shared_ptr<std::function<void (void)>>::operator=(v6, v8);
        if ( v15 )
        {
          std::_Ref_count_base::_Decref(v15);
        }
        v10 = *(_QWORD *)v6;
        std::_Func_class<void,>::_Tidy(v7, v9);
        v4 = v10 == 0 ? 0x8007000E : 0;
        if ( !v10 )
        {
          goto LABEL_18;
        }
        ThreadpoolWork = CreateThreadpoolWork(CSerialWorkQueue::WorkCallback, v6, (PTP_CALLBACK_ENVIRON)(a1 + 8));
        if ( ThreadpoolWork )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v4 < 0 )
          {
            goto LABEL_18;
          }
        }
        v17 = 0LL;
        SubmitThreadpoolWork(ThreadpoolWork);
      }
      else
      {
        v4 = -2147024882;
      }
LABEL_18:
      std::unique_ptr<_WorkTask>::~unique_ptr<_WorkTask>(&v17);
    }
  }
  std::_Func_class<void,>::_Tidy(a2, a2);
  return (unsigned int)v4;
}
