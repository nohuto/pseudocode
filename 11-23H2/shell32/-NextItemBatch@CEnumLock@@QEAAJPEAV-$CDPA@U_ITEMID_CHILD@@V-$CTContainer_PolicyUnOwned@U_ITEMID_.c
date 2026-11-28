/*
 * XREFs of ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x18057CD5C
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18057FE00 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumLock::NextItemBatch(__int64 a1, int **a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int *v7; // rax
  int v8; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v6 = 0;
  *a3 = *(_DWORD *)(a1 + 24) != 0;
  v7 = *(int **)(a1 + 16);
  if ( v7 && *v7 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *a2 = v7;
    *a3 = 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  if ( *a2 )
    v8 = **a2;
  else
    v8 = 0;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
