/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180061AA0
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x18005C840 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005E724 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061BA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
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
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rax
  __int64 v13; // r8
  bool v14; // zf
  const WCHAR *v15; // rax
  wil::details *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE phNewWaitObject; // [rsp+50h] [rbp+8h] BYREF
  UINT32 length; // [rsp+58h] [rbp+10h] BYREF

  phNewWaitObject = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 5, -1LL);
  phNewWaitObject = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 4, -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  *((_DWORD *)a2 + 7) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a2 + 7), 0LL);
  v6 = (HSTRING *)((char *)a2 + 64);
  v7 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v8 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), (HSTRING *)a2 + 7);
  if ( v8 < 0 )
  {
    v11 = 2134LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v8);
    return v8;
  }
  if ( v7 != (HANDLE)-1LL )
    goto LABEL_7;
  v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*v6, &length);
  if ( !length || (v13 = length - 1, length == 1) )
  {
LABEL_14:
    v8 = -2147418113;
    v11 = 2150LL;
    goto LABEL_15;
  }
  while ( v12[v13] != 92 )
  {
    v14 = (_DWORD)v13 == 1;
    v13 = (unsigned int)(v13 - 1);
    if ( v14 )
      goto LABEL_14;
  }
  v8 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), v12, v13);
  if ( v8 < 0 )
  {
    v11 = 2152LL;
    goto LABEL_15;
  }
  *((_DWORD *)a2 + 7) = 1;
  v15 = WindowsGetStringRawBuffer(*v6, 0LL);
  v7 = FindFirstChangeNotificationW(v15, 0, 0x117u);
  if ( v7 == (HANDLE)-1LL )
    return wil::details::GetLastErrorFailHr(v16);
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v7, -1LL) != -1 )
    FindCloseChangeNotification(v7);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x87D,
             (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v9);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0;
}
