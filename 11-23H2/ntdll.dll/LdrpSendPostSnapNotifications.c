/*
 * XREFs of LdrpSendPostSnapNotifications
 * Callers:
 *     LdrpNotifyLoadOfGraph
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AVrfDllLoadNotification
 *     CompatCachepLookupCdb
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpSendDllNotifications
 *     memmove
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     SbUpdateSwitchContextBasedOnDll
 */

__int64 __fastcall LdrpSendPostSnapNotifications(__int64 a1)
{
  __int64 v1; // r13
  void (__fastcall *v2)(__int64); // rdi
  _BOOL8 v3; // rbp
  unsigned int NtGlobalFlag; // esi
  __int64 Cookie; // rdx
  __int64 v6; // r14
  int Notification; // r12d
  int v8; // esi
  __int64 v9; // rbx
  _WORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // r15
  char *Heap; // rbp
  __int64 v16; // r13
  __int64 v17; // r8
  __int64 v18; // r8
  int v20; // [rsp+78h] [rbp+10h]
  _BOOL8 v21; // [rsp+80h] [rbp+18h]

  v1 = a1;
  v2 = 0LL;
  v3 = g_pShimmedModuleList != 0LL;
  v21 = v3;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    Cookie = SharedUserData.Cookie;
    v2 = (void (__fastcall *)(__int64))(SharedUserData.Cookie ^ __ROR8__(
                                                                  g_pfnSE_DllLoaded,
                                                                  64 - (SharedUserData.Cookie & 0x3F)));
  }
  v6 = *(_QWORD *)(v1 + 8);
  Notification = 0;
  if ( v6 != v1 )
  {
    v8 = NtGlobalFlag & 0x100;
    v20 = v8;
    do
    {
      v9 = v6 - 160;
      if ( v8 )
      {
        Notification = AVrfDllLoadNotification(v6 - 160);
        if ( Notification < 0 )
        {
          break;
        }
      }
      SbUpdateSwitchContextBasedOnDll(v6 - 160, Cookie, 0);
      if ( v2 && !g_ShimsLoading )
      {
        v2(v6 - 160);
        *(_BYTE *)(v9 + 105) |= 8u;
      }
      if ( !v3 )
      {
        v10 = *(_WORD **)(v9 + 80);
        if ( (unsigned int)CompatCachepLookupCdb(v10, 16) )
        {
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v10[v13] );
          if ( g_pShimmedModuleList )
          {
            v14 = v13 + g_pShimmedModuleListLength + 1;
          }
          else
          {
            v14 = v13 + 2;
          }
          Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v14);
          if ( Heap )
          {
            if ( g_pShimmedModuleList )
            {
              v16 = 2 * g_pShimmedModuleListLength;
              memmove(Heap, g_pShimmedModuleList, 2 * g_pShimmedModuleListLength);
              v17 = -1LL;
              do
              {
                ++v17;
              }
              while ( v10[v17] );
              memmove(&Heap[v16 + 2], v10, 2 * v17);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, g_pShimmedModuleList);
              v1 = a1;
            }
            else
            {
              v18 = -1LL;
              do
              {
                ++v18;
              }
              while ( v10[v18] );
              memmove(Heap, v10, 2 * v18);
            }
            g_pShimmedModuleList = Heap;
            g_pShimmedModuleListLength = v14;
          }
          else
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ntdll\\ldrinit.c",
              3466LL,
              "LdrpCheckModule",
              0,
              "Failed to allocated memory for shimmed module list\n");
          }
          v3 = v21;
        }
        v8 = v20;
      }
      LdrpSendDllNotifications(v6 - 160, 1u);
      v11 = *(_QWORD *)(v9 + 48);
      *(_DWORD *)(v9 + 104) |= 8u;
      LdrpLogDllState(v11, (unsigned __int16 *)(v9 + 72), 5293);
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( v6 != v1 );
  }
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  return (unsigned int)Notification;
}
