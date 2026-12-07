/*
 * XREFs of ?v_PublishServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSiHostProcessHandle@@YAJKPEAPEAX@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowEventDispatcher::v_PublishServices(
        UwpWindowEventDispatcher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  unsigned int v4; // ebx
  CCriticalFailureHandler *v5; // rcx
  int SiHostProcessHandle; // eax
  LSTATUS DWORD; // eax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *, struct IProfferService *))(**((_QWORD **)this + 24)
                                                                                              + 24LL))(
         *((_QWORD *)this + 24),
         a2,
         a3);
  v11 = v4;
  v5 = (CCriticalFailureHandler *)v4;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v12);
    v5 = (CCriticalFailureHandler *)v4;
    if ( DWORD < 0 )
    {
LABEL_7:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_2;
    }
    switch ( v12 )
    {
      case 2u:
        v4 = -2023406815;
        break;
      case 3u:
        v4 = -2023406814;
        break;
      case 4u:
        v4 = -2147418094;
        break;
      case 5u:
        v4 = -2147022986;
        break;
      default:
        goto LABEL_7;
    }
    v5 = (CCriticalFailureHandler *)v4;
    v11 = v4;
    goto LABEL_7;
  }
LABEL_2:
  if ( (int)v5 < 0 && (_DWORD)v5 != -2147024882 && v4 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v5,
      &v11,
      L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      214);
    v4 = v11;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      215LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)v4,
      v9);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 46,
    0LL);
  SiHostProcessHandle = GetSiHostProcessHandle(0x200u, (void **)this + 46);
  if ( SiHostProcessHandle < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      219LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)SiHostProcessHandle,
      v9);
  }
  return 0LL;
}
