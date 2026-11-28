/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B53F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run @ 0x180167180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___--Run.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1806B41EC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B555C (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x1806B57E4 (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // r8
  int v9; // eax
  PVOID v10; // rdx
  unsigned int *v11; // r8
  int updated; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  PVOID v17; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 + 34;
  AcquireSRWLockExclusive(a1 + 34);
  v7 = a1 + 35;
  Ptr = (char *)a1[36].Ptr;
  if ( a2 )
  {
    v9 = 0;
    if ( Ptr != a1[38].Ptr
      || (v9 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
                 &a1[35],
                 Ptr + 1),
          v9 >= 0) )
    {
      v10 = a1[36].Ptr;
      a1[36].Ptr = (char *)v10 + 1;
      v11 = (unsigned int *)((char *)v7->Ptr + 4 * (_QWORD)v10);
      if ( v11 )
        *v11 = a3;
    }
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26D,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v9);
    updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
    v13 = retaddr;
    if ( updated < 0 )
    {
      v14 = (unsigned int)updated;
      v15 = 622LL;
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        v13,
        (void *)v15,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v14);
    }
  }
  else
  {
    v16 = 0LL;
    if ( Ptr )
    {
      while ( *((_DWORD *)v7->Ptr + v16) != a3 )
      {
        if ( ++v16 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v16 < (unsigned __int64)Ptr )
      {
        if ( (char *)v16 != Ptr - 1 )
          memmove_0((char *)v7->Ptr + 4 * v16, (char *)v7->Ptr + 4 * v16 + 4, 4LL * (_QWORD)&Ptr[-v16] - 4);
        --a1[36].Ptr;
        v14 = 0LL;
      }
      else
      {
        v14 = 2147650721LL;
      }
    }
    else
    {
LABEL_13:
      v14 = 2147647531LL;
    }
    v13 = retaddr;
    if ( (int)v14 < 0 )
    {
      v15 = 626LL;
      goto LABEL_16;
    }
  }
  v17 = a1[36].Ptr;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return v17;
}
