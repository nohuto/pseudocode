/*
 * XREFs of ?v_PublishServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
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

__int64 __fastcall WindowEventDispatcher::v_PublishServices(
        WindowEventDispatcher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  CCriticalFailureHandler *v6; // rcx
  LSTATUS DWORD; // eax
  int SiHostProcessHandle; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = *((_QWORD *)this + 23);
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    v13 = v5;
    v6 = (CCriticalFailureHandler *)v5;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
      goto LABEL_14;
    }
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v14);
    v6 = (CCriticalFailureHandler *)v5;
    if ( DWORD >= 0 )
    {
      switch ( v14 )
      {
        case 2u:
          v5 = -2023406815;
          goto LABEL_12;
        case 3u:
          v5 = -2023406814;
          goto LABEL_12;
        case 4u:
          v5 = -2147418094;
          goto LABEL_12;
        case 5u:
          v5 = -2147022986;
LABEL_12:
          v6 = (CCriticalFailureHandler *)v5;
          v13 = v5;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_14:
    if ( (int)v6 < 0 && (_DWORD)v6 != -2147024882 && v5 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v6,
        &v13,
        L"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        233);
      v5 = v13;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        234LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)v5,
        v11);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 44,
      0LL);
    SiHostProcessHandle = GetSiHostProcessHandle(0x200u, (void **)this + 44);
    if ( SiHostProcessHandle < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        238LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)SiHostProcessHandle,
        v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF1,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                           v9);
  }
  return result;
}
