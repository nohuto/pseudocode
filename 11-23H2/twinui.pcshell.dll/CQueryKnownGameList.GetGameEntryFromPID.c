/*
 * XREFs of ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        struct KnownGameList::IGameEntry **a3)
{
  unsigned int ProcessNameByPID; // ebx
  void *v7; // rdi
  int GameEntryByIdentifier; // eax
  unsigned int v9; // esi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  Block = 0LL;
  if ( !a3 )
  {
    ProcessNameByPID = -2147467261;
    v11 = 313LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)ProcessNameByPID);
    return ProcessNameByPID;
  }
  *a3 = 0LL;
  ProcessNameByPID = CQueryKnownGameList::GetProcessNameByPID(this, a2, (wchar_t **)&Block);
  if ( (ProcessNameByPID & 0x80000000) != 0 )
  {
    v11 = 317LL;
    goto LABEL_9;
  }
  v7 = Block;
  GameEntryByIdentifier = CQueryKnownGameList::GetGameEntryByIdentifier(
                            (CQueryKnownGameList *)this,
                            (const unsigned __int16 *)Block,
                            a2,
                            a3);
  v9 = GameEntryByIdentifier;
  ProcessNameByPID = -2147023728;
  if ( GameEntryByIdentifier != -2147023728 )
  {
    if ( GameEntryByIdentifier >= 0 )
    {
      ProcessNameByPID = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        322LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)GameEntryByIdentifier);
      ProcessNameByPID = v9;
    }
  }
  if ( v7 )
  {
    operator delete[](v7);
  }
  return ProcessNameByPID;
}
