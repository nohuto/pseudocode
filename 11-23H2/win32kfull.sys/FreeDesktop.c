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

__int64 __fastcall FreeDesktop(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int32 v2; // esi
  _KPROCESS *v3; // rax
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+40h] [rbp-18h]
  char v16; // [rsp+60h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v16);
  if ( *(_QWORD *)(v1 + 224) )
  {
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v15 = 3;
    SetMagnificationInputTransform((__int64)&v12);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1);
  *(_DWORD *)(v1 + 48) |= 4u;
  FreeView(gpepCSRSS, (struct tagDESKTOP *)v1);
  v3 = (_KPROCESS *)ReferenceDwmProcess();
  v4 = (__int64)v3;
  if ( v3 )
  {
    FreeView(v3, (struct tagDESKTOP *)v1);
    DereferenceDwmProcess(v4);
  }
  v5 = *(void **)(v1 + 136);
  if ( v5 )
  {
    RtlDestroyHeap(*(PVOID *)(v1 + 136));
    v2 = MmUnmapViewInSessionSpace(v5);
    ObfDereferenceObject(*(PVOID *)(v1 + 128));
  }
  v6 = *(void **)(v1 + 8);
  if ( v6 )
  {
    Win32FreePool(v6);
  }
  UnlockObjectAssignment(v1 + 40);
  if ( !v16 )
  {
    UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  }
  return v2;
}
