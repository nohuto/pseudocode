/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180225F78
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180217920 (Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180217A50 (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180226340 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1802176EC (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A824 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180228360 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU?$_Task_impl@J@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1802284E4 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU-$_Task_impl@J@details@.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  char *v6; // rax
  __int128 v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdi
  pplx::details::_CancellationTokenState *v10; // r14
  volatile __int32 *v11; // rax
  struct pplx::details::_CancellationTokenRegistration *v12; // rbx
  std::_Ref_count_base *v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  __int64 v18; // [rsp+98h] [rbp+40h] BYREF
  __int64 *v19; // [rsp+A0h] [rbp+48h]
  volatile __int32 *v20; // [rsp+A8h] [rbp+50h]

  v19 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v15, a3);
  v17 = a3[2];
  v20 = (volatile __int32 *)&v15;
  v18 = a2;
  v6 = (char *)operator new(0xB8uLL);
  *(_QWORD *)&v14 = v6;
  if ( v6 )
    v6 = (char *)std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
                   (__int64)v6,
                   &v18,
                   (__int64)&v15);
  v14 = 0LL;
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(&v14, v6 + 16, v6);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v7 = v14;
  v14 = 0uLL;
  v8 = (std::_Ref_count_base *)a1[1];
  *(_OWORD *)a1 = v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( a2 != 2 )
  {
    v9 = *a1;
    v10 = *(pplx::details::_CancellationTokenState **)(v9 + 112);
    v11 = (volatile __int32 *)operator new(0x38uLL);
    v12 = (struct pplx::details::_CancellationTokenRegistration *)v11;
    v20 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v11 + 2, 1);
      *(_QWORD *)v11 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v11 + 4, 3);
      *((_QWORD *)v11 + 4) = 0LL;
      *(_QWORD *)v11 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v11 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v11 + 6) = v9;
    }
    else
    {
      v12 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v10, v12);
    *(_QWORD *)(v9 + 120) = v12;
  }
  v13 = (std::_Ref_count_base *)a3[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
