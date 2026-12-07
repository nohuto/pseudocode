/*
 * XREFs of ?GenerateMediaManagerNotification@@YAJAEAV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@AEAV?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@2@@Z
 * Callers:
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 * Callees:
 *     ??1?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetNotificationDataSize@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNotificationData@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEAE_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GenerateMediaManagerNotification(__int64 **a1, void **a2, __int64 a3, const char *a4)
{
  unsigned int NotificationDataSize; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  char *v9; // rbx
  char *v10; // rax
  _DWORD *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v18; // [rsp+50h] [rbp+18h] BYREF

  v18 = 0LL;
  NotificationDataSize = GetNotificationDataSize(a1, (unsigned __int64 *)&v18, a3, a4);
  if ( (NotificationDataSize & 0x80000000) != 0 )
  {
    v7 = 421LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)NotificationDataSize);
    return NotificationDataSize;
  }
  v8 = (unsigned __int64)v18;
  v9 = v18 + 42;
  if ( (unsigned __int64)v18 >= 0xFFFFFFFFFFFFFFD6uLL )
  {
    NotificationDataSize = -2147024362;
    v7 = 425LL;
    goto LABEL_19;
  }
  v10 = (char *)operator new[]((SIZE_T)(v18 + 42), (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v18 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, (size_t)v9);
    *v11 = (_DWORD)v9;
    v11[1] = 0x10000;
    *((_QWORD *)v11 + 1) = 0LL;
    v11[6] = 0;
    if ( v8 )
    {
      v14 = SetNotificationData(a1, (__int64)(v11 + 8), v8);
      NotificationDataSize = v14;
      if ( v14 < 0 )
      {
        v12 = (unsigned int)v14;
        v13 = 441LL;
        goto LABEL_9;
      }
      if ( v8 > 0xFFFFFFFF )
      {
        NotificationDataSize = -2147024362;
        v11[7] = -1;
        v12 = 2147942934LL;
        v13 = 443LL;
        goto LABEL_9;
      }
      v11[7] = v8;
    }
    if ( a2 != (void **)&v18 )
    {
      v18 = 0LL;
      v15 = *a2;
      *a2 = v11;
      if ( v15 )
      {
        operator delete(v15);
      }
    }
    NotificationDataSize = 0;
    goto LABEL_16;
  }
  NotificationDataSize = -2147024882;
  v12 = 2147942414LL;
  v13 = 428LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)v12);
LABEL_16:
  std::unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>::~unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>((void **)&v18);
  return NotificationDataSize;
}
