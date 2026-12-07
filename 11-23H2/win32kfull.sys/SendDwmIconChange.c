/*
 * XREFs of SendDwmIconChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     xxxRecreateSmallIcons
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _HasCaptionIcon
 *     DwmAsyncIconChange
 *     xxxGetWindowSmIcon
 */

__int64 __fastcall SendDwmIconChange(struct tagWND *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  void *v7; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v9);
  v2 = 0LL;
  if ( (unsigned int)HasCaptionIcon((__int64)a1)
    && (v3 = (_QWORD *)((char *)a1 + 40), (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0) )
  {
    if ( xxxGetWindowSmIcon(a1, 1) )
    {
      v2 = *(_QWORD *)xxxGetWindowSmIcon(a1, 1);
    }
  }
  else
  {
    v3 = (_QWORD *)((char *)a1 + 40);
  }
  v4 = *(_QWORD *)(*v3 + 272LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v9);
  v5 = *(_QWORD *)a1;
  v7 = (void *)ReferenceDwmApiPort(v6);
  return DwmAsyncIconChange(v7, v5, v2, v4);
}
