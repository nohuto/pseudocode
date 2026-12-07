/*
 * XREFs of ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAutoPlayDirect::ProcessFolder(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  HRESULT started; // ebx
  HANDLE FirstFileW; // rsi
  BOOL NextFileW; // edx
  CAutoPlayDirect *v6; // rcx
  HRESULT v7; // eax
  PWSTR v8; // rcx
  PWSTR v9; // rcx
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  PWSTR v12; // [rsp+30h] [rbp-D8h] BYREF
  PWSTR ppszPathOut; // [rsp+38h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v15; // [rsp+298h] [rbp+190h] BYREF

  ppszPathOut = 0LL;
  started = PathAllocCombine(a2, L"*", 0, &ppszPathOut);
  if ( started >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      while ( (unsigned int)PathIsDotOrDotDotW(FindFileData.cFileName) )
      {
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
        {
          goto LABEL_19;
        }
      }
      memset_0(&v15, 0, sizeof(v15));
      do
      {
        NextFileW = FindNextFileW(FirstFileW, &v15);
      }
      while ( NextFileW && (unsigned int)PathIsDotOrDotDotW(v15.cFileName) );
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 || NextFileW )
      {
        started = _StartDirectAutoPlay(a2);
      }
      else
      {
        v12 = 0LL;
        started = PathAllocCombine(a2, FindFileData.cFileName, 0, &v12);
        if ( started >= 0 )
        {
          v11[0] = 0;
          started = _IsAutoPlayType(a2, FindFileData.cFileName, v11);
          if ( started >= 0 )
          {
            if ( v11[0] )
            {
              v7 = _StartDirectAutoPlay(a2);
            }
            else
            {
              v7 = CAutoPlayDirect::_ExecutePathWithSite(v6, v12);
            }
            started = v7;
          }
        }
        v8 = v12;
        v12 = 0LL;
        CTContainer_PolicyLocalMem::DestroyMem(v8);
      }
LABEL_19:
      FindClose(FirstFileW);
    }
  }
  v9 = ppszPathOut;
  ppszPathOut = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v9);
  return (unsigned int)started;
}
