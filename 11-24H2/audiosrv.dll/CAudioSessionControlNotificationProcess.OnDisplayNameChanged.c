/*
 * XREFs of ?OnDisplayNameChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 * Callers:
 *     ?Invoke@CAudioSessionDisplayNameChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAudioSessionControlNotificationProcess::OnDisplayNameChanged(
        CAudioSessionControlNotificationProcess *this,
        struct CAudioSession *a2,
        char *a3,
        struct _GUID *a4)
{
  unsigned int v7; // edi
  int v8; // r10d
  __int64 v9; // rax
  unsigned int v10; // ebp
  unsigned __int64 v11; // rsi
  unsigned int v12; // r14d
  char *v13; // rbx
  GUID *v14; // rax
  GUID v15; // xmm0
  int MediaEvent; // eax
  void *v19; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  v8 = *(_DWORD *)(*((_QWORD *)a2 + 90) - 16LL);
  v9 = -1LL;
  v10 = 2 * v8 + 2;
  do
  {
    ++v9;
  }
  while ( *(_WORD *)&a3[2 * v9] );
  v11 = 2 * v9 + 2;
  v12 = v11 + 2 * v8 + 74;
  wil::make_unique_nothrow<unsigned char [0]>(&v19, v12);
  v13 = (char *)v19;
  if ( v19 )
  {
    *(_DWORD *)v19 = v12;
    v14 = &GUID_00000000_0000_0000_0000_000000000000;
    if ( a4 )
    {
      v14 = a4;
    }
    v15 = *v14;
    *((_DWORD *)v13 + 1) = 16;
    *((_DWORD *)v13 + 6) = v10;
    *(GUID *)(v13 + 28) = v15;
    *((_DWORD *)v13 + 12) = v11;
    *((_DWORD *)v13 + 13) = v10 + 72;
    StringCbCopyW(v13 + 72, v10, *((char **)a2 + 90));
    StringCbCopyW(&v13[*((unsigned int *)v13 + 13)], v11, a3);
    MediaEvent = GenerateMediaEvent((__int64)v13, *(unsigned int *)this);
    v7 = MediaEvent;
    if ( MediaEvent < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionControlNotificationProcess::OnDisplayNameChanged", 65, MediaEvent);
    }
    if ( v13 )
    {
      operator delete(v13);
    }
  }
  return v7;
}
