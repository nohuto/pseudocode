/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(IsGameManager *this, DWORD a2, HSTRING *a3)
{
  int ProcessFullPathFromProcessId; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t *v6; // rax
  const unsigned __int16 *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  string = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, a2, &string);
  if ( ProcessFullPathFromProcessId >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v6 )
    {
      v7 = v6 + 1;
    }
    else
    {
      v7 = WindowsGetStringRawBuffer(string, 0LL);
    }
    if ( v7 )
    {
      ProcessFullPathFromProcessId = Windows::Internal::String::_InitializeHelper(a3, v7);
      if ( ProcessFullPathFromProcessId >= 0 )
      {
        ProcessFullPathFromProcessId = 0;
        goto LABEL_7;
      }
    }
    else
    {
      ProcessFullPathFromProcessId = -2147467261;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2096LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ProcessFullPathFromProcessId);
  }
LABEL_7:
  if ( string )
  {
    WindowsDeleteString(string);
  }
  return (unsigned int)ProcessFullPathFromProcessId;
}
