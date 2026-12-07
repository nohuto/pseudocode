/*
 * XREFs of ?OnVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@M_NPEBU_GUID@@@Z
 * Callers:
 *     ?Invoke@CAudioSessionVolumeChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAudioSessionControlNotificationProcess::OnVolumeChanged(
        CAudioSessionControlNotificationProcess *this,
        struct CAudioSession *a2,
        float a3,
        char a4,
        const struct _GUID *a5)
{
  unsigned int v8; // edi
  int v9; // r8d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  char *v12; // rbx
  const struct _GUID *v13; // rcx
  GUID *v14; // rax
  bool v15; // zf
  GUID v16; // xmm0
  int MediaEvent; // eax
  void *v19; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0;
  v9 = *(_DWORD *)(*((_QWORD *)a2 + 90) - 16LL);
  v10 = 2 * v9 + 2;
  v11 = 2 * v9 + 74;
  wil::make_unique_nothrow<unsigned char [0]>(&v19, v11);
  v12 = (char *)v19;
  if ( v19 )
  {
    v13 = a5;
    v14 = &GUID_00000000_0000_0000_0000_000000000000;
    v15 = a5 == 0LL;
    *(_DWORD *)v19 = v11;
    if ( !v15 )
    {
      v14 = (GUID *)v13;
    }
    v16 = *v14;
    *((_DWORD *)v12 + 1) = 1;
    *((float *)v12 + 12) = a3;
    *(GUID *)(v12 + 28) = v16;
    *((_DWORD *)v12 + 6) = v10;
    v12[52] = a4;
    StringCbCopyW(v12 + 72, v10, *((char **)a2 + 90));
    MediaEvent = GenerateMediaEvent((__int64)v12, *(unsigned int *)this);
    v8 = MediaEvent;
    if ( MediaEvent < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionControlNotificationProcess::OnVolumeChanged", 173, MediaEvent);
    }
    if ( v12 )
    {
      operator delete(v12);
    }
  }
  return v8;
}
