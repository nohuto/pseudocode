/*
 * XREFs of ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 * Callees:
 *     _SetSystemTimer
 *     FindTimer
 */

void __fastcall RefreshMiPIdleNotificationTimer(struct tagWND *a1)
{
  __int64 v1; // rdi
  ULONG64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 1360) + 8LL);
  if ( *(_QWORD *)a1 != v4 )
  {
    v5 = ValidateHwnd(v4);
    if ( v5 )
    {
      FindTimer(v5, 65523LL, 2u, 1, 0LL);
    }
    *(_QWORD *)(*(_QWORD *)(v1 + 1360) + 8LL) = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)(v1 + 1360) + 16LL) = v3 - 101;
  }
  v6 = *(_QWORD *)(v1 + 1360);
  if ( (unsigned int)(v3 - *(_DWORD *)(v6 + 16)) > 0x64 )
  {
    *(_DWORD *)(v6 + 16) = v3;
    SetSystemTimer((unsigned __int64)a1, 65523LL, 0x47Eu, (__int64)MiPIdleTimerFunc, 1);
  }
}
