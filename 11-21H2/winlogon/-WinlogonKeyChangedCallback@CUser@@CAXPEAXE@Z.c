/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140086AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013EB0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rbx
  int v3; // esi
  CUser *v4; // rcx
  __int64 v5; // rdx
  int IsGoodbyeAllowed; // eax
  unsigned __int32 v7; // eax
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)(a1 + 528);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 66);
  v8 = v1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 231LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)a1 + 75) )
  {
    if ( v4 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 2u )
      goto LABEL_16;
    v5 = 232LL;
LABEL_15:
    WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
    return;
  }
  if ( !*((_DWORD *)a1 + 157) )
  {
    if ( v4 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 5u )
      goto LABEL_16;
    v5 = 233LL;
    goto LABEL_15;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)a1);
  if ( *((_DWORD *)a1 + 156) != IsGoodbyeAllowed )
  {
    *((_DWORD *)a1 + 156) = IsGoodbyeAllowed;
    v3 = 2 - (IsGoodbyeAllowed != 0);
  }
  v7 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 75), 0, 4u, *((HANDLE *)a1 + 76), 1);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  if ( v3 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 235LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    CUser::StartUserPresencePolling((RTL_SRWLOCK *)a1, 1);
  }
  else if ( v3 == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 236LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    CUser::StopUserPresencePolling((CUser *)a1, 1);
  }
}
