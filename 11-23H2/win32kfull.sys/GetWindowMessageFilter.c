/*
 * XREFs of ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 * Callers:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _ChangeWindowMessageFilterEx
 *     _PostMessageCheckIL
 *     _PostTransformableMessageIL
 *     NtUserPostMessage
 *     xxxRealDefWindowProc
 * Callees:
 *     VWPLGetData
 */

void **__fastcall GetWindowMessageFilter(struct tagWND *a1)
{
  __int64 v1; // rax
  int v2; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  v2 = VWPLGetData(*(_DWORD **)(*(_QWORD *)(v1 + 432) + 880LL), (__int64)a1, &v4);
  return (void **)(v4 & -(__int64)(v2 != 0));
}
