/*
 * XREFs of ?OnChannelVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@KPEBMKPEBU_GUID@@@Z
 * Callers:
 *     ?Invoke@CAudioChannelVolumeChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAudioSessionControlNotificationProcess::OnChannelVolumeChanged(
        CAudioSessionControlNotificationProcess *this,
        struct CAudioSession *a2,
        unsigned int a3,
        const float *a4,
        unsigned int a5,
        const struct _GUID *a6)
{
  unsigned int v10; // edi
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  char *v13; // rbx
  const struct _GUID *v14; // rcx
  GUID *v15; // rax
  bool v16; // zf
  __int64 v17; // rcx
  GUID v18; // xmm0
  unsigned int v19; // eax
  char *v20; // rcx
  signed __int64 v21; // rsi
  __int64 v22; // rdx
  int MediaEvent; // eax
  void *v25; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v11 = 2 * *(_DWORD *)(*((_QWORD *)a2 + 90) - 16LL) + 2;
  v12 = (v11 + 4 * a3 + 75) & 0xFFFFFFFC;
  wil::make_unique_nothrow<unsigned char [0]>(&v25, v12);
  v13 = (char *)v25;
  if ( v25 )
  {
    v14 = a6;
    v15 = &GUID_00000000_0000_0000_0000_000000000000;
    v16 = a6 == 0LL;
    *(_DWORD *)v25 = v12;
    if ( !v16 )
    {
      v15 = (GUID *)v14;
    }
    v17 = (v11 + 75) & 0xFFFFFFFC;
    v18 = *v15;
    v19 = a5;
    *((_DWORD *)v13 + 12) = v17;
    v20 = &v13[v17];
    *((_DWORD *)v13 + 1) = 2;
    *((_DWORD *)v13 + 6) = v11;
    *((_DWORD *)v13 + 13) = v19;
    *((_DWORD *)v13 + 14) = a3;
    *(GUID *)(v13 + 28) = v18;
    if ( a3 )
    {
      v21 = (char *)a4 - v20;
      v22 = a3;
      do
      {
        *(_DWORD *)v20 = *(_DWORD *)&v20[v21];
        v20 += 4;
        --v22;
      }
      while ( v22 );
    }
    StringCbCopyW(v13 + 72, v11, *((char **)a2 + 90));
    MediaEvent = GenerateMediaEvent((__int64)v13, *(unsigned int *)this);
    v10 = MediaEvent;
    if ( MediaEvent < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionControlNotificationProcess::OnChannelVolumeChanged", 213, MediaEvent);
    }
    if ( v13 )
    {
      operator delete(v13);
    }
  }
  return v10;
}
