/*
 * XREFs of ?GenerateMediaManagerNotification@@YAJAEAV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@AEAV?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@2@@Z
 * Callers:
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 * Callees:
 *     ??$?4U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@$0A@@?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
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
  char *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  NotificationDataSize = GetNotificationDataSize(a1, (unsigned __int64 *)&v17, a3, a4);
  if ( (NotificationDataSize & 0x80000000) != 0 )
  {
    v7 = 425LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)NotificationDataSize);
    return NotificationDataSize;
  }
  v8 = (unsigned __int64)v17;
  v9 = v17 + 42;
  if ( (unsigned __int64)v17 >= 0xFFFFFFFFFFFFFFD6uLL )
  {
    NotificationDataSize = -2147024362;
    v7 = 429LL;
    goto LABEL_16;
  }
  v10 = (char *)operator new[]((SIZE_T)(v17 + 42), (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v17 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, (size_t)v9);
    *(_DWORD *)v11 = (_DWORD)v9;
    *((_DWORD *)v11 + 1) = 0x10000;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    if ( v8 )
    {
      v14 = SetNotificationData(a1, (__int64)(v11 + 32), v8);
      NotificationDataSize = v14;
      if ( v14 < 0 )
      {
        v12 = (unsigned int)v14;
        v13 = 445LL;
        goto LABEL_9;
      }
      if ( v8 > 0xFFFFFFFF )
      {
        NotificationDataSize = -2147024362;
        *((_DWORD *)v11 + 7) = -1;
        v12 = 2147942934LL;
        v13 = 447LL;
        goto LABEL_9;
      }
      *((_DWORD *)v11 + 7) = v8;
    }
    std::unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>::operator=<std::default_delete<MEDIAMANAGER_NOTIFICATION_BLOCK>,0>(
      a2,
      (void **)&v17);
    NotificationDataSize = 0;
    goto LABEL_13;
  }
  NotificationDataSize = -2147024882;
  v12 = 2147942414LL;
  v13 = 432LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)v12);
LABEL_13:
  std::unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>::~unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>((void **)&v17);
  return NotificationDataSize;
}
