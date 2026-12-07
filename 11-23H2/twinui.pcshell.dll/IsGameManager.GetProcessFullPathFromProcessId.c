/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall IsGameManager::GetProcessFullPathFromProcessId(IsGameManager *this, DWORD a2, HSTRING *a3)
{
  HANDLE v5; // rax
  wil::details *v6; // rcx
  void *v7; // rbx
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  unsigned int LastErrorFailHr; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-848h] BYREF
  WCHAR ExeName[1040]; // [rsp+30h] [rbp-838h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize[0] = 1040;
  v5 = OpenProcess(0x1000u, 0, a2);
  v7 = v5;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
LABEL_12:
    v10 = LastErrorFailHr;
    goto LABEL_8;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, ExeName, dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xA04,
                        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v8);
    goto LABEL_12;
  }
  v9 = Windows::Internal::String::Initialize(a3, ExeName, dwSize[0]);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2566LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_8:
    if ( !v7 )
    {
      return v10;
    }
    goto LABEL_5;
  }
  v10 = 0;
LABEL_5:
  if ( v7 != (void *)-1LL )
  {
    CloseHandle(v7);
  }
  return v10;
}
