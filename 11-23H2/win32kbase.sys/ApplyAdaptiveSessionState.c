/*
 * XREFs of ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall ApplyAdaptiveSessionState(struct _PO_ADAPTIVE_SESSION_STATE *a1)
{
  int v1; // ebx
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx

  v1 = 1000 * *(_DWORD *)a1;
  *(_DWORD *)(SGDGetUserSessionState(a1) + 2864) = v1;
  v3 = 1000 * *((_DWORD *)a1 + 1);
  *(_DWORD *)(SGDGetUserSessionState(v4) + 2872) = v3;
  v5 = 1000 * *((_DWORD *)a1 + 2);
  *(_DWORD *)(SGDGetUserSessionState(v6) + 2868) = v5;
  v7 = *((unsigned __int8 *)a1 + 12);
  *(_DWORD *)(SGDGetUserSessionState(v8) + 2944) = v7;
  if ( qword_1C028DA60 && (int)qword_1C028DA60() >= 0 )
  {
    if ( qword_1C028DA68 )
    {
      qword_1C028DA68();
    }
  }
}
