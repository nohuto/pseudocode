/*
 * XREFs of ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdRemoveActiveMediaApp(int a1, struct CApplication *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct TSSession *v8; // rdi
  struct CApplication **v9; // r8
  struct CApplication **v10; // rcx
  struct CApplication **v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  EnterCriticalSection(&stru_180061648);
  v5 = *(_QWORD *)(qword_1800616F8
                 + 16
                 * (qword_180061710 & (0x100000001B3LL
                                     * (HIBYTE(a1) ^ (0x100000001B3LL
                                                    * (BYTE2(a1) ^ (0x100000001B3LL
                                                                  * (BYTE1(a1) ^ (0x100000001B3LL
                                                                                * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))
                 + 8);
  if ( v5 == qword_1800616E8 )
  {
LABEL_5:
    v5 = 0LL;
  }
  else
  {
    while ( a1 != *(_DWORD *)(v5 + 16) )
    {
      if ( v5 == *(_QWORD *)(qword_1800616F8
                           + 16
                           * (qword_180061710 & (0x100000001B3LL
                                               * (HIBYTE(a1) ^ (0x100000001B3LL
                                                              * (BYTE2(a1) ^ (0x100000001B3LL
                                                                            * (BYTE1(a1) ^ (0x100000001B3LL
                                                                                          * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        goto LABEL_5;
      }
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  v6 = qword_1800616E8;
  if ( v5 )
  {
    v6 = v5;
  }
  if ( v6 == qword_1800616E8 )
  {
    LeaveCriticalSection(&stru_180061648);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1322LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070490LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2147943568LL;
  }
  else
  {
    v8 = *(struct TSSession **)(v6 + 24);
    LeaveCriticalSection(&stru_180061648);
    v9 = (struct CApplication **)*((_QWORD *)v8 + 7);
    v10 = (struct CApplication **)*((_QWORD *)v8 + 6);
    if ( v10 != v9 )
    {
      while ( 1 )
      {
        v11 = v10 + 1;
        if ( *v10 == a2 )
        {
          break;
        }
        ++v10;
        if ( v11 == v9 )
        {
          goto LABEL_17;
        }
      }
      memmove_0(v10, v11, (char *)v9 - (char *)v11);
      *((_QWORD *)v8 + 7) -= 8LL;
      TsSessionSendAppManagerNotification(v8);
    }
LABEL_17:
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
}
