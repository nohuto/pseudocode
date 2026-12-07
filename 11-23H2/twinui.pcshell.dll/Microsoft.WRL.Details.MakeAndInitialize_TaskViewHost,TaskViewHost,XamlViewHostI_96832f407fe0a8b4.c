/*
 * XREFs of ??$MakeAndInitialize@VTaskViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@wil@@YA?AV?$ComPtr@VTaskViewHost@@@WRL@Microsoft@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??0TaskViewHost@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TaskViewHost,TaskViewHost,XamlViewHostInitializeArgs const &>(
        TaskViewHost **a1,
        const struct XamlViewHostInitializeArgs *a2)
{
  TaskViewHost *v4; // rax
  TaskViewHost *v5; // rdi
  int v6; // esi
  TaskViewHost *v8; // [rsp+50h] [rbp+18h] BYREF
  TaskViewHost *v9; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (TaskViewHost *)operator new(752LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v9 = v4;
    v5 = TaskViewHost::TaskViewHost(v4);
    v8 = v5;
    v6 = TaskViewHost::RuntimeClassInitialize(v5, a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
      {
        (*(void (__fastcall **)(TaskViewHost *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      *a1 = v5;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
