/*
 * XREFs of FreeDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     _SetMagnificationInputTransform
 *     CleanupIAMAccess
 */

__int64 __fastcall FreeDesktop(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int32 v3; // esi
  _KPROCESS *v4; // rax
  __int64 v5; // rdi
  void *v6; // rdi
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+40h] [rbp-18h]
  char v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v17, a2);
  if ( *(_QWORD *)(v2 + 224) )
  {
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v16 = 3;
    SetMagnificationInputTransform((__int64)&v13);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v2);
  *(_DWORD *)(v2 + 48) |= 4u;
  FreeView(gpepCSRSS, (struct tagDESKTOP *)v2);
  v4 = (_KPROCESS *)ReferenceDwmProcess();
  v5 = (__int64)v4;
  if ( v4 )
  {
    FreeView(v4, (struct tagDESKTOP *)v2);
    DereferenceDwmProcess(v5);
  }
  v6 = *(void **)(v2 + 136);
  if ( v6 )
  {
    RtlDestroyHeap(*(PVOID *)(v2 + 136));
    v3 = MmUnmapViewInSessionSpace(v6);
    ObfDereferenceObject(*(PVOID *)(v2 + 128));
  }
  v7 = *(void **)(v2 + 8);
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  UnlockObjectAssignment(v2 + 40);
  if ( !v17 )
  {
    UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  }
  return v3;
}
