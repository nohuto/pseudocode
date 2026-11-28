/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011F46C
 * Callers:
 *     ??1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ @ 0x180119CF8 (--1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x18011FC7C (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x1801218EC (--1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180123BEC (--1CSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180123C8C (--1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ @ 0x180123D2C (--1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180123DCC (--1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_18033559A && qword_180335580 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180335580, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803355D0);
  v10 = &stru_1803355D0;
  for ( i = (__int64 *)qword_180335588; i != &qword_180335588; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_1803355D0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803355A0);
  if ( !dword_1803355C8 && (__int64 *)qword_180335588 == &qword_180335588 && !byte_180335600 && dword_180335610 >= 0 )
  {
    v3 = 1;
    byte_180335600 = 1;
    EventW = qword_1803355F8;
    if ( qword_1803355F8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803355F8;
    qword_1803355F8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803355F8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803355A0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_SlideshowSingleton[2])(&SystemSettings::Personalization::g_SlideshowSingleton);
    byte_18033559A = 0;
    dword_180335610 = -2147418113;
    if ( qword_180335608 )
    {
      CoDecrementMTAUsage(qword_180335608);
      qword_180335608 = 0LL;
    }
    byte_180335600 = 0;
    if ( qword_1803355F8 )
      SetEvent(qword_1803355F8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
