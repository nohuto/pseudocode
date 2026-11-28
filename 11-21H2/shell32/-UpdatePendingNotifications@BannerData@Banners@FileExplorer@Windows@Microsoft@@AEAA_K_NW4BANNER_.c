/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180602D58
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180601C98 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_edd4640e04250c0926c75fb411337990___::Run @ 0x1806028D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_edd4640e04250c0926c75fb411337990___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180602EAC (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x180603120 (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rdi
  char *Ptr; // rdx
  int v8; // eax
  unsigned int *v9; // r8
  int updated; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  PVOID v15; // rbx
  RTL_SRWLOCK *v17[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::AcquireSRWLockExclusive(v17, a1 + 33);
  v6 = a1 + 34;
  Ptr = (char *)a1[35].Ptr;
  if ( a2 )
  {
    v8 = 0;
    if ( Ptr != a1[37].Ptr
      || (v8 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
                 &a1[34],
                 Ptr + 1),
          v8 >= 0) )
    {
      v9 = (unsigned int *)((char *)a1[34].Ptr + 4 * (__int64)a1[35].Ptr++);
      if ( v9 )
        *v9 = a3;
    }
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24F,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v8);
    updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
    v11 = retaddr;
    if ( updated < 0 )
    {
      v12 = (unsigned int)updated;
      v13 = 592LL;
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        v11,
        (void *)v13,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v12);
    }
  }
  else
  {
    v14 = 0LL;
    if ( Ptr )
    {
      while ( *((_DWORD *)v6->Ptr + v14) != a3 )
      {
        if ( ++v14 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v14 < (unsigned __int64)Ptr )
      {
        if ( (char *)v14 != Ptr - 1 )
        {
          memmove_0((char *)v6->Ptr + 4 * v14, (char *)v6->Ptr + 4 * v14 + 4, 4LL * (_QWORD)&Ptr[-v14] - 4);
          Ptr = (char *)a1[35].Ptr;
        }
        a1[35].Ptr = Ptr - 1;
        v12 = 0LL;
      }
      else
      {
        v12 = 2147650721LL;
      }
    }
    else
    {
LABEL_13:
      v12 = 2147647531LL;
    }
    v11 = retaddr;
    if ( (int)v12 < 0 )
    {
      v13 = 596LL;
      goto LABEL_16;
    }
  }
  v15 = a1[35].Ptr;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v17);
  return v15;
}
