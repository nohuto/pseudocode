/*
 * XREFs of ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HKInsertHashElement(struct tagHOTKEY *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v4 = *((_BYTE *)a1 + 36) & 0x7F;
  v5 = *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8 * v4 + 12744);
  *((_QWORD *)a1 + 6) = v5;
  *(_QWORD *)(SGDGetUserSessionState(v6, v5, v7) + 8 * v4 + 12744) = a1;
}
