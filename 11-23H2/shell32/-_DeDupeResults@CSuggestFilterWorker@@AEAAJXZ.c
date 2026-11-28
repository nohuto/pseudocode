/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042A5B8
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180429540 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042B618 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x18042B810 (-s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z.c)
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
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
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
