/*
 * XREFs of ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ForEachEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     WPP_SF_S
 */

void __fastcall CAudioSessionManager::NotifyActiveSession(CAudioSessionManager *this, struct CAudioSession *a2)
{
  int v4; // eax
  unsigned int v5; // ebp
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  char *v8; // rax
  char *v9; // rbx
  char *v10; // r8
  void (__fastcall **v11[7])(_QWORD, LPCRITICAL_SECTION *); // [rsp+20h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids, 0LL);
  }
  v4 = *((_DWORD *)this + 64);
  v5 = 2 * *(_DWORD *)(*((_QWORD *)a2 + 82) - 16LL) + 2;
  v6 = 2 * v4 + 2;
  v7 = v5 + 2 * v4 + 74;
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = v7;
    *((_DWORD *)v8 + 13) = v5 + 72;
    *((_DWORD *)v8 + 1) = 64;
    *((_DWORD *)v8 + 6) = v5;
    *((_DWORD *)v8 + 12) = v6;
    StringCbCopyW(v8 + 72, v5, *((char **)a2 + 82));
    v10 = (char *)this + 240;
    if ( *((_QWORD *)this + 33) >= 8uLL )
    {
      v10 = *(char **)v10;
    }
    StringCbCopyW(&v9[*((unsigned int *)v9 + 13)], v6, v10);
    v11[1] = (void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))v9;
    v11[0] = (void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))&CAudioSessionManagerNotification::`vftable';
    v11[2] = (void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))a2;
    CLockedList<CAudioSessionNotificationProcess,1,0>::ForEachEntry((LPCRITICAL_SECTION)((char *)this + 176), v11);
  }
  operator delete(v9);
}
