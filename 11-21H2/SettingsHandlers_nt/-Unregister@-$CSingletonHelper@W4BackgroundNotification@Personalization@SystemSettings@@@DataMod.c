/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180103CC8
 * Callers:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8450 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8628 (--1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F87A4 (--1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8844 (--1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8968 (--1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8A08 (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F8AA8 (--1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x1801054F4 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180106E28 (--1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180106EC8 (--1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180106F68 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18012AC38 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180183174 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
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
  if ( !byte_18033504A && qword_180335030 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180335030, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180335080);
  v10 = &stru_180335080;
  for ( i = (__int64 *)qword_180335038; i != &qword_180335038; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180335080);
  v10 = 0LL;
  EnterCriticalSection(&stru_180335050);
  if ( !dword_180335078 && (__int64 *)qword_180335038 == &qword_180335038 && !byte_1803350B0 && dword_1803350C0 >= 0 )
  {
    v3 = 1;
    byte_1803350B0 = 1;
    EventW = qword_1803350A8;
    if ( qword_1803350A8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803350A8;
    qword_1803350A8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803350A8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180335050);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_BackgroundSingleton[2])(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_18033504A = 0;
    dword_1803350C0 = -2147418113;
    if ( qword_1803350B8 )
    {
      CoDecrementMTAUsage(qword_1803350B8);
      qword_1803350B8 = 0LL;
    }
    byte_1803350B0 = 0;
    if ( qword_1803350A8 )
      SetEvent(qword_1803350A8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
