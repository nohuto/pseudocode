/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

int __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        struct KGLUpdateLocationInfo *a2)
{
  void *v3; // rcx
  void *v4; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v6; // r14
  HANDLE v7; // rsi
  int v8; // ebx
  const char *v9; // r9
  const unsigned __int16 *v11; // rax
  __int64 v12; // r8
  bool v13; // zf
  const WCHAR *v14; // rax
  wil::details *v15; // rcx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE phNewWaitObject; // [rsp+50h] [rbp+8h] BYREF
  UINT32 length; // [rsp+58h] [rbp+10h] BYREF

  phNewWaitObject = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 5, -1LL);
  phNewWaitObject = v3;
  if ( v3 != (void *)-1LL )
  {
    UnregisterWait(v3);
  }
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 4, -1LL);
  if ( v4 != (void *)-1LL )
  {
    FindCloseChangeNotification(v4);
  }
  *((_DWORD *)a2 + 7) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a2 + 7), 0LL);
  v6 = (HSTRING *)((char *)a2 + 64);
  v7 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v8 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, (HSTRING *)a2 + 7);
  if ( v8 < 0 )
  {
    v16 = 2214LL;
    goto LABEL_23;
  }
  if ( v7 == (HANDLE)-1LL )
  {
    v11 = WindowsGetStringRawBuffer(*v6, &length);
    if ( !length || (v12 = length - 1, length == 1) )
    {
LABEL_22:
      v8 = -2147418113;
      v16 = 2230LL;
    }
    else
    {
      while ( v11[v12] != 92 )
      {
        v13 = (_DWORD)v12 == 1;
        v12 = (unsigned int)(v12 - 1);
        if ( v13 )
        {
          goto LABEL_22;
        }
      }
      v8 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, v11, v12);
      if ( v8 >= 0 )
      {
        *((_DWORD *)a2 + 7) = 1;
        v14 = WindowsGetStringRawBuffer(*v6, 0LL);
        v7 = FindFirstChangeNotificationW(v14, 0, 0x117u);
        if ( v7 == (HANDLE)-1LL )
        {
          return wil::details::GetLastErrorFailHr(v15);
        }
        goto LABEL_7;
      }
      v16 = 2232LL;
    }
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v8);
    return v8;
  }
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v7, -1LL) != -1 )
  {
    FindCloseChangeNotification(v7);
  }
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8CD,
             (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v9);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
  {
    UnregisterWait(phNewWaitObject);
  }
  return 0;
}
