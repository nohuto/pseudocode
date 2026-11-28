/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9144
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1803A8020 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1803AA1E4 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x1803AA3D0 (-s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int v3; // ebx
  __int64 i; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  void *v8; // r14

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 && *v1 )
  {
    v3 = 1;
    for ( i = 1LL; ; ++i )
    {
      v5 = *(_QWORD *)(lParam + 160);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v3 >= v6 )
        break;
      v7 = *(_QWORD *)(v5 + 8);
      v8 = *(void **)(v7 + 8 * i);
      if ( !CSuggestFilterWorker::s_CompareFilter(*(void **)(v7 + 8 * i - 8), v8, lParam) )
      {
        DPA_DeletePtr(*(HDPA *)(lParam + 160), v3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        --v3;
        --i;
      }
      ++v3;
    }
  }
  return 0LL;
}
